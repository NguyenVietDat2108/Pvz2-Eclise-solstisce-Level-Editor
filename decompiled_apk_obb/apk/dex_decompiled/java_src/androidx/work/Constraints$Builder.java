package androidx.work;
// SourceFile: Constraints.java from classes.dex
public final class Constraints$Builder {
    androidx.work.ContentUriTriggers mContentUriTriggers;
    androidx.work.NetworkType mRequiredNetworkType;
    boolean mRequiresBatteryNotLow;
    boolean mRequiresCharging;
    boolean mRequiresDeviceIdle;
    boolean mRequiresStorageNotLow;
    long mTriggerContentMaxDelay;
    long mTriggerContentUpdateDelay;

    public <init>():void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints$Builder->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints$Builder->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints$Builder->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentMaxDelay:long
        // field-ref: androidx.work.Constraints$Builder->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.ContentUriTriggers.<init>():void
    }
    public <init>(androidx.work.Constraints):void {
        // registers=5, insnsUnits=93, instructions=47, tries=0
        // type-ref: androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints$Builder->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints$Builder->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints$Builder->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentMaxDelay:long
        // field-ref: androidx.work.Constraints$Builder->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints$Builder->mRequiresCharging:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.Constraints$Builder->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints$Builder->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiresStorageNotLow:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentMaxDelay:long
        // field-ref: androidx.work.Constraints$Builder->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.ContentUriTriggers.<init>():void
        // invoke: androidx.work.Constraints.requiresCharging():boolean
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: androidx.work.Constraints.getRequiredNetworkType():androidx.work.NetworkType
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
        // invoke: androidx.work.Constraints.requiresStorageNotLow():boolean
        // invoke: androidx.work.Constraints.getTriggerContentUpdateDelay():long
        // invoke: androidx.work.Constraints.getTriggerMaxContentDelay():long
        // invoke: androidx.work.Constraints.getContentUriTriggers():androidx.work.ContentUriTriggers
    }
    public addContentUriTrigger(android.net.Uri, boolean):androidx.work.Constraints$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Constraints$Builder->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: androidx.work.ContentUriTriggers.add(android.net.Uri, boolean):void
    }
    public build():androidx.work.Constraints {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.Constraints
        // invoke: androidx.work.Constraints.<init>(androidx.work.Constraints$Builder):void
    }
    public setRequiredNetworkType(androidx.work.NetworkType):androidx.work.Constraints$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints$Builder->mRequiredNetworkType:androidx.work.NetworkType
    }
    public setRequiresBatteryNotLow(boolean):androidx.work.Constraints$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints$Builder->mRequiresBatteryNotLow:boolean
    }
    public setRequiresCharging(boolean):androidx.work.Constraints$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints$Builder->mRequiresCharging:boolean
    }
    public setRequiresDeviceIdle(boolean):androidx.work.Constraints$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints$Builder->mRequiresDeviceIdle:boolean
    }
    public setRequiresStorageNotLow(boolean):androidx.work.Constraints$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints$Builder->mRequiresStorageNotLow:boolean
    }
    public setTriggerContentMaxDelay(long, java.util.concurrent.TimeUnit):androidx.work.Constraints$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentMaxDelay:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public setTriggerContentMaxDelay(java.time.Duration):androidx.work.Constraints$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentMaxDelay:long
        // invoke: java.time.Duration.toMillis():long
    }
    public setTriggerContentUpdateDelay(long, java.util.concurrent.TimeUnit):androidx.work.Constraints$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentUpdateDelay:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public setTriggerContentUpdateDelay(java.time.Duration):androidx.work.Constraints$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentUpdateDelay:long
        // invoke: java.time.Duration.toMillis():long
    }
}
