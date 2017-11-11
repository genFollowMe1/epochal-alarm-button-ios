# Dual-Channel Emergency Dispatch & Delivery Verification

## 1. Push + SMS Failover Architecture
Relying solely on mobile data (`APNs` / `OneSignalNotificationServiceExtension`) fails when either the victim or a relative enters poor LTE coverage. `Epochal Alarm Button` implements a two-tier delivery pipeline:

```
[iOS Client Trigger]
   ├──► Tier 1: High-Priority Push (UNNotificationServiceExtension)
   │       └──► Wakes nearby responders ("Saviors") & opens live map + incident chat
   └──► Tier 2: Carrier SMS SOS Fallback (HTTP POST -> SMS Gateway + Delivery Receipt Webhook)
           └──► Dispatches geocoded street address + GPS coordinates to trusted family contacts
                and tracks carrier-level SMS delivery receipts
```

## 2. Live Incident Dashboard (`EventDashboardViewController`)
Once an `eventId` becomes active, authorized family contacts and verified nearby community responders (`Savior` entities) receive:
- Real-time GPS coordinates + reverse-geocoded street address (`CLGeocoder`);
- ETag-optimized low-bandwidth state polling (`lastEtag`, `fastUpdateQueue`) for weak 2G/EDGE links;
- Chunked ambient audio playback (`soundsPlaying` queue) directly overlaid on the live `GMSMapView`;
- Real-time incident coordination chat (`Message` model) between responders moving toward the victim.
