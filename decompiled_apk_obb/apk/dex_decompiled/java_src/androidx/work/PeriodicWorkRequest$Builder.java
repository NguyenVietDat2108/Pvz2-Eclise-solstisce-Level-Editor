package androidx.work;
// SourceFile: PeriodicWorkRequest.java from classes.dex
public final class PeriodicWorkRequest$Builder extends androidx.work.WorkRequest$Builder {
    public <init>(java.lang.Class, long, java.util.concurrent.TimeUnit):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.WorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.impl.model.WorkSpec.setPeriodic(long):void
    }
    public <init>(java.lang.Class, long, java.util.concurrent.TimeUnit, long, java.util.concurrent.TimeUnit):void {
        // registers=8, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.WorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.impl.model.WorkSpec.setPeriodic(long, long):void
    }
    public <init>(java.lang.Class, java.time.Duration):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.WorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: java.time.Duration.toMillis():long
        // invoke: androidx.work.impl.model.WorkSpec.setPeriodic(long):void
    }
    public <init>(java.lang.Class, java.time.Duration, java.time.Duration):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.WorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: java.time.Duration.toMillis():long
        // invoke: java.time.Duration.toMillis():long
        // invoke: androidx.work.impl.model.WorkSpec.setPeriodic(long, long):void
    }
    buildInternal():androidx.work.PeriodicWorkRequest {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // const-string: "Cannot set backoff criteria on an idle mode job"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.work.PeriodicWorkRequest
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mBackoffCriteriaSet:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.PeriodicWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.work.PeriodicWorkRequest.<init>(androidx.work.PeriodicWorkRequest$Builder):void
    }
    buildInternal():androidx.work.WorkRequest {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.PeriodicWorkRequest$Builder.buildInternal():androidx.work.PeriodicWorkRequest
    }
    getThis():androidx.work.PeriodicWorkRequest$Builder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    getThis():androidx.work.WorkRequest$Builder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.PeriodicWorkRequest$Builder.getThis():androidx.work.PeriodicWorkRequest$Builder
    }
}
