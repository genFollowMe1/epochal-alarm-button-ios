# Epochal Alarm Button — Native Objective-C iOS Safety App (2016–2019)

**WRITTEN ENTIRELY WITHOUT AI — 100% HAND-CRAFTED OBJECTIVE-C & PHP ENGINEERED IN 2016–2019, YEARS BEFORE LLMs.**

<table>
  <tr>
    <td valign="top" width="240">
      <img src="assets/IMG_5025.jpeg" width="220" alt="Epochal Alarm Button iOS Screen — October 20, 2017" />
      <br />
      <sub><i>Original iPhone screenshot (<code>IMG_5025.jpeg</code>, EXIF <code>2017-10-20 18:48:31</code>)</i></sub>
    </td>
    <td valign="top">
      <img src="assets/app-icon.png" width="72" height="72" alt="Epochal Alarm Button Icon" />
      <p>For example, a woman knows she has a 20-minute walk through a park after getting off the bus. She opens the app in advance and taps <b>Danger Mode</b>, switching the phone into an active audio scanner. Walking home, she holds the phone to her ear pretending to be on a call so she does not stand out as an easy target.</p>
      <p>If someone dangerous approaches anyway, she does not have to wake the screen, unlock the phone, or stab at tiny buttons on adrenaline — she simply says <b><i>"Hi, Mom"</i></b> into the receiver, and the entire system kicks in on its own. What it does:</p>
      <ul>
        <li><b>Sweeps and logs the attacker's Bluetooth devices to a PHP server:</b> Right after trigger, the phone scans nearby Bluetooth phones and iBeacons, grabs their names and IDs (such as an attacker's iPhone in the dark), and writes them straight to the PHP backend as evidence.</li>
        <li><b>Alerts her circle by SMS, voice robot, and push:</b> Texts her street address to friends, calls key family members with an automated voice robot to wake them up, and opens a live map on responders' phones.</li>
        <li><b>Catches a struggle or drop and opens a live mic:</b> Knock the phone out of her hand or push her down — the app detects the fall and turns on live audio listen-in so friends driving over hear everything happening around her.</li>
        <li><b>Warns if she is forced into a car:</b> Draws her full route, measures walking vs. running speed, flags the moment she starts moving inside a vehicle, and saves every GPS point and audio clip on the PHP server before anyone can smash the phone.</li>
      </ul>
    </td>
  </tr>
</table>

> **Repository Notice:** Core `.m` implementation files, PHP server endpoints, SMS/voice gateway credentials, and duress-cancellation internals remain private (see [`SECURITY.md`](SECURITY.md)). This repository archives the original **2017 Objective-C interface headers (`Headers/`)**, **sensor & Bluetooth logging architecture**, and **dispatch protocol**.

---

## Core Objective-C Subsystems

- **Spoken Safe-Word Pipeline (`Speech.framework` + `AVAudioEngine`):** Taps `AVAudioInputNode` into `SFSpeechAudioBufferRecognitionRequest` ([`MainViewController.h`](Headers/Controllers/MainViewController.h)) to catch the user's spoken safe phrase during a fake phone call.
- **Nearby Bluetooth / BLE Sweeper & Hardware Trigger (`CoreBluetooth`):** Runs `CBCentralManager` on dedicated `blueToothQ` ([`AlarmSentViewController.h`](Headers/Controllers/AlarmSentViewController.h)) both to accept an external BLE panic button and to sweep surrounding Bluetooth devices/iBeacons and upload discovered peripheral names and identifiers to the PHP backend.
- **Barometric + Accelerometer Fall & Drop Detector (`CoreMotion` + `CMAltimeter`):** Cross-checks inertial impact spikes (`CMMotionManager`) against barometric altitude drop (`CMAltimeter`, multi-frame `fallTrigger`) to separate an actual struggle or fall from routine phone movement.
- **Scream Trigger & Live Audio Stream (`AVFoundation`):** Analyses background audio cycles (`wasScreamInCycle`) for distress screams and uploads chunked voice recordings so approaching friends listen in live.
- **Speed & In-Vehicle Classifier (`CMMotionActivityManager` + `CMPedometer`):** Reports stationary, walking, running, or in-car movement (`isInCar`, `actualSpeed`, `runMetersCount`), plus optional Apple Watch heart-rate spikes.
- **Live Responder Map & Chat (`EventDashboardViewController`):** Renders victim and responder positions (`GoogleMaps`), polls state over weak cellular signal using HTTP ETags (`lastEtag`), plays incoming ambient audio chunks, and runs live responder chat ([`Message.h`](Headers/Models/Message.h), [`Savior.h`](Headers/Models/Savior.h)).

---

## Repository Structure

```text
epochal-alarm-button-ios/
├── Headers/
│   ├── Controllers/
│   │   ├── MainViewController.h            # Danger mode UI, AVAudioEngine + SFSpeechRecognizer safe-word listener
│   │   ├── AlarmSentViewController.h       # Active SOS: GPS, CoreMotion, CMAltimeter, BLE sweep & audio queues
│   │   └── EventDashboardViewController.h  # Live responder map, ETag sync, live audio player & chat
│   ├── Models/
│   │   ├── Savior.h                        # Trusted relative / nearby responder CoreData entity
│   │   └── Message.h                       # Live incident coordination chat model
│   ├── Categories/
│   │   ├── UILabel+Boldify.h               # Attributed typography helpers for alarm counters
│   │   └── UITextField+PaddingText.h       # Input geometry helpers for phone verification & chat
│   └── Extensions/
│       └── NotificationService.h           # UNNotificationServiceExtension for high-priority SOS push
├── docs/
│   ├── SENSOR-PIPELINE.md                  # Safe-word speech, BLE attacker sweep, fall & vehicle detection
│   └── DISPATCH-PROTOCOL.md                # Push + carrier SMS + voice robocall & PHP server archival
├── assets/
│   ├── app-icon.png                        # Original 2017 iOS app icon
│   └── IMG_5025.jpeg                       # Original Retina iOS screenshot (EXIF 2017-10-20 18:48:31)
├── SECURITY.md                             # Public disclosure boundaries
└── LICENSE
```

---

## Technical Stack (2016–2019)

- **iOS Client:** Objective-C, `UIKit`, `Foundation`, `CoreData`
- **Voice & Audio:** `Speech` (`SFSpeechRecognizer`, `SFSpeechAudioBufferRecognitionRequest`), `AVFoundation` (`AVAudioEngine`, `AVAudioInputNode`, `AVAudioSession`, `AVAudioRecorder`, `AVAudioPlayer`)
- **Sensors & Bluetooth:** `CoreBluetooth` (`CBCentralManager` peripheral scanner & BLE trigger), `CoreMotion` (`CMMotionManager`, `CMMotionActivityManager`, `CMPedometer`, `CMAltimeter`), `CoreLocation` (`CLLocationManager`, `CLGeocoder`)
- **Backend & Dispatch:** PHP backend (HTTP POST telemetry, chunked audio upload, nearby Bluetooth device logger, ETag state feed, SMS delivery-receipt webhook), automated voice robocall trigger, `OneSignal` / `UNNotificationServiceExtension`, `GoogleMaps` iOS SDK

---

## Author & Background

**Igor Sokurenko** — Systems & Mobile Security Engineer ([@genFollowMe1](https://github.com/genFollowMe1))

Built independently (early voice-trigger prototype in 2016; full native Objective-C client and PHP backend across 2017–2019) while working professionally on enterprise digital banking software at **Banking Software Company (BSC)** in Czechia.

Engineered without VC pressure around a strict **engineer-first** threat model: assume physical duress, assume the attacker takes or smashes the phone, and log every trace off-device immediately. That same security mindset later carried directly into building non-custodial and hardware cryptocurrency wallets.
