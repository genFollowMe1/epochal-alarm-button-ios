# Epochal Alarm Button — iOS Emergency Telemetry & SOS Dispatch (2017–2019)

<p align="left">
  <img src="assets/app-icon.png" width="96" height="96" alt="Epochal Alarm Button Icon" />
</p>

Native **Objective-C** iOS personal physical-safety system engineered between **2017 and 2019**. Designed to dispatch verifiable SOS alerts, live movement telemetry, and ambient audio evidence to trusted relatives and nearby community responders (`Saviors`) even when the user cannot keep the phone unlocked in hand.

> **Repository Notice:** Core `.m` implementation files, backend SMS gateway credentials, and duress-cancellation internals remain private (see [`SECURITY.md`](SECURITY.md)). This repository archives the original **Objective-C interface headers (`Headers/`)**, **multi-sensor detection architecture**, and **dual-channel dispatch protocol**.

---

## Core Engineering Capabilities

- **One-Tap & BLE Hardware Trigger (`CoreBluetooth`):** Immediate SOS activation from the app or an external Bluetooth Low Energy / iBeacon hardware button (`CBCentralManager` on dedicated `blueToothQ`).
- **Barometric + Accelerometer Fall Detection (`CoreMotion` + `CMAltimeter`):** Cross-checks inertial impact vectors (`CMMotionManager`) against relative barometric altitude drop (`CMAltimeter`, multi-frame `fallTrigger`) to cut false positives while reliably catching sudden collapses.
- **Acoustic Distress Trigger & Ambient Audio Stream (`AVFoundation`):** Background audio cycle analyzer (`wasScreamInCycle`) capable of triggering push escalation on distress screams and streaming short ambient voice clips to the responder dashboard.
- **Movement & Vehicle Transport Classification (`CMMotionActivityManager` + `CMPedometer`):** Tracks whether the person is stationary, walking, running, or being transported in a vehicle (`isInCar`, `actualSpeed`, `runMetersCount`), plus optional Apple Watch heart-rate telemetry.
- **Dual-Channel Delivery (Push + Verified Carrier SMS):** Combines `UNNotificationServiceExtension` rich alerts for app-equipped nearby responders with carrier SMS SOS fallback (including geocoded street address and carrier delivery-receipt tracking) for relatives without data connectivity.
- **Live Responder Map & Incident Chat (`EventDashboardViewController`):** Real-time victim & responder markers (`GoogleMaps`), ETag-minimized polling for degraded cellular networks (`lastEtag`), inline ambient audio player, and live text coordination (`Message`, `Savior`).

---

## Repository Structure

```text
epochal-alarm-button-ios/
├── Headers/
│   ├── Controllers/
│   │   ├── AlarmSentViewController.h       # Active SOS session: GPS, CoreMotion, CMAltimeter, BLE & audio queues
│   │   └── EventDashboardViewController.h  # Live responder map, ETag state sync, audio evidence player & chat
│   ├── Models/
│   │   ├── Savior.h                        # Trusted relative / nearby responder CoreData-backed entity
│   │   └── Message.h                       # Real-time incident coordination chat message model
│   ├── Categories/
│   │   ├── UILabel+Boldify.h               # Attributed typography helpers for emergency status alerts
│   │   └── UITextField+PaddingText.h       # Input geometry helpers for phone verification & incident chat
│   └── Extensions/
│       └── NotificationService.h           # UNNotificationServiceExtension for high-priority SOS payloads
├── docs/
│   ├── SENSOR-PIPELINE.md                  # CoreMotion, CMAltimeter, BLE & acoustic distress fusion spec
│   └── DISPATCH-PROTOCOL.md                # Push + carrier SMS failover & ETag low-signal sync architecture
├── assets/
│   └── app-icon.png                        # Original 2017 iOS application icon
├── SECURITY.md                             # Public disclosure boundaries
└── LICENSE
```

---

## Technical Stack (2017–2019)

- **Language & Runtime:** Objective-C, iOS SDK (`UIKit`, `Foundation`, `CoreData`)
- **Hardware & Sensors:** `CoreMotion` (`CMMotionManager`, `CMMotionActivityManager`, `CMPedometer`, `CMAltimeter`), `CoreLocation` (`CLLocationManager`, `CLGeocoder`), `CoreBluetooth` (`CBCentralManager`), `AVFoundation` (`AVAudioSession`, `AVAudioRecorder`, `AVAudioPlayer`)
- **Messaging & Maps:** `UserNotifications` (`UNNotificationServiceExtension` / OneSignal), Carrier SMS HTTP POST gateway with delivery-receipt callbacks, `GoogleMaps` iOS SDK

---

## Author

**Igor Sokurenko** — Systems & Mobile Security Engineer ([@genFollowMe1](https://github.com/genFollowMe1))
