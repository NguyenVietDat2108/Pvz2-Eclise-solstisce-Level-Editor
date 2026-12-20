package androidx.work;
// SourceFile: PeriodicWorkRequest.java from classes.dex
public final class PeriodicWorkRequest extends androidx.work.WorkRequest {
    public static final long MIN_PERIODIC_FLEX_MILLIS;
    public static final long MIN_PERIODIC_INTERVAL_MILLIS;

    <init>(androidx.work.PeriodicWorkRequest$Builder):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mId:java.util.UUID
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mTags:java.util.Set
        // invoke: androidx.work.WorkRequest.<init>(java.util.UUID, androidx.work.impl.model.WorkSpec, java.util.Set):void
    }
}
