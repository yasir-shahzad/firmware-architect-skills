# Reliability and recovery decision guide

A healthy timer interrupt can coexist with a deadlocked application. Require evidence of meaningful progress within each worker's expected window. Distinguish planned idle from missing progress. Preserve reset reason and bounded diagnostic records without secrets.

On boot, validate image authenticity through the platform trust chain, compatibility, version policy and persistent data schema. Stage into an inactive slot when supported. Confirm only after defined health checks. Verify recovery remains compatible with rollback protection and data migrations. Test interruption before, during and after each commit on disposable fixtures.

Keep communication health separate from last known value. A repeated cached measurement with a new reception timestamp must not be promoted to a fresh acquisition. Define behavior for missing timestamps and sensor restart.

## Practice case

A battery bridge continues returning 88 percent when its upstream bus stops. What must change?

Track acquisition freshness separately from downstream replies, expose invalidity explicitly, test bus loss and restore, and request the required response threshold.
