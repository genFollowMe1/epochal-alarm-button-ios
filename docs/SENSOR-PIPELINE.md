# Multi-Sensor Emergency Detection Pipeline (iOS / Objective-C)

## 1. Design Goal
During an assault, sudden medical collapse, or abduction, a user often cannot unlock their iPhone screen and tap a software button. `Epochal Alarm Button` combines four independent hardware triggers running in low-power background operation queues (`NSOperationQueue`):

1. **Manual & BLE Hardware Trigger (`CoreBluetooth` / `CBCentralManager`):**
   - One-tap on-screen SOS dispatch or external Bluetooth Low Energy (BLE / iBeacon) panic button press from a pocket or keychain (`blueToothQ`).
2. **Barometric + Inertial Fall Detector (`CoreMotion` + `CMAltimeter`):**
   - Combines 3-axis accelerometer/gyroscope free-fall spike analysis (`CMMotionManager`) with relative barometric pressure drop (`CMAltimeter *fallMeter`, `fallTrigger > 3` consecutive pressure/impact frames) to distinguish an actual human fall to the ground from dropping the phone onto a couch.
3. **Motion State & Vehicle Transport Classifier (`CMMotionActivityManager` + `CMPedometer`):**
   - Streams live movement transitions (`walking`, `running`, `stationary`, `automotive` / `isInCar`) along with distance covered (`runMetersCount`) and speed (`actualSpeed`) to responders on the live incident dashboard.
4. **Acoustic Scream & Ambient Evidence Capture (`AVAudioSession` / `AVAudioRecorder`):**
   - Continuously evaluates short ambient audio cycles (`microQueue`) for high-energy human distress vocalizations (`wasScreamInCycle`) to auto-escalate an alert and uploads chunked encrypted ambient voice recordings so relatives and nearby responders hear what is happening around the victim.
   - Optional **Apple Watch** companion heart-rate spike correlation when paired.
