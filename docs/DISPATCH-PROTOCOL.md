# Multi-Channel Emergency Dispatch & Off-Device Evidence Persistence

## 1. Three-Tier Escalation Architecture (`Push` + `SMS` + `Voice Robocall`)
Relying solely on mobile data (`APNs` / `OneSignalNotificationServiceExtension`) fails when a contact is asleep, has notifications muted, or is temporarily offline. `Epochal Alarm Button` fans out across three independent channels simultaneously:

```
[iOS Client SOS Trigger: Spoken Safe-Word / Struggle Drop / BLE / Manual]
   ├──► Tier 1: High-Priority App Push (UNNotificationServiceExtension)
   │       └──► Opens live route map, kinematic status & real-time ambient audio listen-in
   ├──► Tier 2: Carrier SMS SOS Dispatch (HTTP POST -> SMS Gateway + Delivery Receipt Webhook)
   │       └──► Sends reverse-geocoded street address + GPS link to the entire trusted circle
   └──► Tier 3: Automated Voice Robocall (Priority Emergency Contacts)
           └──► Places an automated phone call to key family contacts to break through silent/sleep states
```

## 2. Live Incident Dashboard & Server Archival (`EventDashboardViewController`)
Once an `eventId` becomes active, authorized friends and family (`Savior` entities) receive:
- Complete live GPS route trail + reverse-geocoded street address (`CLGeocoder`);
- Live kinematic indicators: **walking vs. running**, **average movement speed**, **fall/drop alert**, and **in-vehicle transport warning (`isInCar`)**;
- Chunked **live ambient audio listen-in** (`soundsPlaying` queue) overlaid directly on the live map while responders drive toward the victim;
- ETag-optimized low-bandwidth state polling (`lastEtag`, `fastUpdateQueue`) for weak cellular coverage;
- Immediate server-side persistence of all GPS, motion, and audio records so seizing or smashing the phone cannot erase the incident trail.
