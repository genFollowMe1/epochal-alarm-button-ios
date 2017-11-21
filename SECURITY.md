# Security & Disclosure Policy

## Scope of Public Release

**Epochal Alarm Button (iOS)** is a personal physical-safety and emergency dispatch client built in Objective-C (`2017–2019`).

Because physical-safety tools operate under adversarial conditions (phone seizure, forced unlock, cellular jamming, or false-cancellation coercion), **only the public Objective-C header interfaces (`.h`), sensor fusion pipeline specification, and alert state-machine documentation are published in this repository**.

The following components are intentionally excluded from public distribution:
- Proprietary `.m` implementation sources and duress cancellation PIN verification logic;
- Backend SMS fallback gateway endpoints, webhook signing keys, and delivery receipt validators;
- Acoustic scream-detection threshold weights and barometric/accelerometer anti-spoofing filters.
