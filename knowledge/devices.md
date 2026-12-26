# Device profiles

Select the closest profile. Record actual limits in the target brief. Each row gives a starting test, not a complete qualification plan.

| Platform | Firmware boundary and key decision | Evidence to collect |
|---|---|---|
| TV or set-top box | Isolate input selection, HDMI hotplug, CEC, audio mute and panel power sequences. Tag source changes with generation IDs. | Replay rapid input changes and delayed link events. Verify the UI and audio follow the latest accepted source. |
| Laptop embedded controller | Separate keyboard scanning, SMBus battery acquisition, thermal policy and host sleep coordination. Keep power-rail policy board-specific. | Replay unavailable battery, repeated lid events and interrupted suspend. Check stale values and wake reason logs. |
| LCD and HMI | Separate the GUI thread from the panel transport. Establish ownership for each LVGL, TouchGFX or Qt buffer and completion path. | Compare stride budget with actual RAM. Trace flush completion during rapid redraw and display sleep. |
| IoT node | Separate acquisition, offline queue, BLE/Wi-Fi connectivity and MQTT delivery. Bound retries and persistent writes. | Replay disconnect and duplicate delivery. Check idempotence, queue exhaustion and energy per successful report. |
| Medical device | Separate acquisition validity, control, alarm reporting and authorized recovery. Use approved risk controls and trace identifiers. | On a simulator replay stale data, lost power and reset. Trace each expected response to a requirement. Leave unresolved behavior open for review. |
| Industrial or automotive | Assign a single owner for Modbus/RS485, CAN or LIN scheduling. Keep signal age, units and validity explicit. | Replay overload, delayed response and bus-off. Verify bounded retries and diagnostics. |
| Aerospace or defense support electronics | Keep telemetry, health reporting and configuration isolated. Record build provenance, deterministic resource budgets and independent review evidence. | Repeat simulated clock discontinuities, corrupt configuration and missing telemetry. Check diagnostic completeness and reproducibility. |
| Embedded Linux | Split device tree, kernel driver and user process. Define process restart and compatibility boundaries. | Simulate device removal, interrupted reads and service restart. Check handle cleanup. |
| Battery monitor | Preserve acquisition timestamp, transport status, calibration version and units through every bridge. | Freeze the upstream source while the downstream interface still replies. Confirm the sample becomes invalid at the specified age. |
| Consumer appliance | Model user actions, modes, pause and power restoration as separate events. | Replay button bounce, repeated cancel and reboot during a saved setting update. |
