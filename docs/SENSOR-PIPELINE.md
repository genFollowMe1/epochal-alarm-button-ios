# Sensor, Safe-Word & Bluetooth Evidence Pipeline (iOS / Objective-C + PHP)

## How the iOS Client & PHP Server Work Together
When trouble starts on the street, unlocking a phone is rarely possible. `Epochal Alarm Button` runs five background collectors (`NSOperationQueue`) and streams every record straight to the PHP server:

1. **Phone-Call Camouflage & Spoken Safe-Word (`AVAudioEngine` + `SFSpeechRecognizer`):**
   - Switch on **Danger Mode** (`MainViewController.h`) and hold the phone to your ear like an ordinary call. `AVAudioInputNode` feeds live microphone audio into `SFSpeechAudioBufferRecognitionRequest`. Saying a pre-set phrase (*"Hi, Mom"*) silently fires the alarm without touching the screen.
2. **Nearby Bluetooth / BLE Attacker Sweep (`CoreBluetooth` / `CBCentralManager`):**
   - On alarm activation, `blueToothQ` (`AlarmSentViewController.h`) scans surrounding Bluetooth phones and iBeacons, captures peripheral names, identifiers, and signal proximity, and posts them to the PHP backend — preserving a digital trace of devices standing next to the victim in the dark. Also supports instant hardware trigger via a pocket BLE panic button.
3. **Barometric + Inertial Fall & Drop Detection (`CoreMotion` + `CMAltimeter`):**
   - Cross-checks 3-axis accelerometer spikes (`CMMotionManager`) with relative barometric pressure change (`CMAltimeter *fallMeter`, `fallTrigger > 3` frames) to detect when the user falls or the phone is knocked out of their hand, automatically switching on live audio listen-in.
4. **Speed & In-Vehicle Detection (`CMMotionActivityManager` + `CMPedometer`):**
   - Sends walking vs. running state, distance (`runMetersCount`), average speed (`actualSpeed`), and an explicit **in-car flag (`isInCar`)** to the PHP server so approaching friends see immediately if the victim was forced into a vehicle.
5. **Scream Detection & Live Audio Chunks (`AVAudioSession` / `AVAudioRecorder`):**
   - Flags high-energy distress screams (`wasScreamInCycle`) and uploads continuous ambient audio segments to the PHP backend so responders hear the conflict while driving over — and the evidence survives even if the phone is destroyed seconds later.
