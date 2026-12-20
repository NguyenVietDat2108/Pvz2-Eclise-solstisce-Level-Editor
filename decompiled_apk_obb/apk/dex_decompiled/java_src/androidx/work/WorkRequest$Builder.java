package androidx.work;
// SourceFile: WorkRequest.java from classes.dex
public abstract class WorkRequest$Builder {
    boolean mBackoffCriteriaSet;
    java.util.UUID mId;
    java.util.Set mTags;
    androidx.work.impl.model.WorkSpec mWorkSpec;
    java.lang.Class mWorkerClass;

    <init>(java.lang.Class):void {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // type-ref: java.util.HashSet
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.WorkRequest$Builder->mBackoffCriteriaSet:boolean
        // field-ref: androidx.work.WorkRequest$Builder->mTags:java.util.Set
        // field-ref: androidx.work.WorkRequest$Builder->mId:java.util.UUID
        // field-ref: androidx.work.WorkRequest$Builder->mWorkerClass:java.lang.Class
        // field-ref: androidx.work.WorkRequest$Builder->mId:java.util.UUID
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.work.WorkRequest$Builder.addTag(java.lang.String):androidx.work.WorkRequest$Builder
    }
    public final addTag(java.lang.String):androidx.work.WorkRequest$Builder {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mTags:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final build():androidx.work.WorkRequest {
        // registers=5, insnsUnits=89, instructions=47, tries=0
        // const-string: "Expedited jobs only support network and storage constraints"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.WorkRequest$Builder->mId:java.util.UUID
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.WorkRequest$Builder->mId:java.util.UUID
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // invoke: androidx.work.WorkRequest$Builder.buildInternal():androidx.work.WorkRequest
        // invoke: androidx.work.Constraints.hasContentUriTriggers():boolean
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
        // invoke: androidx.work.Constraints.requiresCharging():boolean
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: androidx.work.impl.model.WorkSpec.<init>(androidx.work.impl.model.WorkSpec):void
        // invoke: java.util.UUID.toString():java.lang.String
    }
    abstract buildInternal():androidx.work.WorkRequest {
    }
    abstract getThis():androidx.work.WorkRequest$Builder {
    }
    public final keepResultsForAtLeast(long, java.util.concurrent.TimeUnit):androidx.work.WorkRequest$Builder {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final keepResultsForAtLeast(java.time.Duration):androidx.work.WorkRequest$Builder {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // invoke: java.time.Duration.toMillis():long
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setBackoffCriteria(androidx.work.BackoffPolicy, long, java.util.concurrent.TimeUnit):androidx.work.WorkRequest$Builder {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mBackoffCriteriaSet:boolean
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.impl.model.WorkSpec.setBackoffDelayDuration(long):void
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setBackoffCriteria(androidx.work.BackoffPolicy, java.time.Duration):androidx.work.WorkRequest$Builder {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mBackoffCriteriaSet:boolean
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: java.time.Duration.toMillis():long
        // invoke: androidx.work.impl.model.WorkSpec.setBackoffDelayDuration(long):void
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setConstraints(androidx.work.Constraints):androidx.work.WorkRequest$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public setExpedited(androidx.work.OutOfQuotaPolicy):androidx.work.WorkRequest$Builder {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public setInitialDelay(long, java.util.concurrent.TimeUnit):androidx.work.WorkRequest$Builder {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // const-string: "The given initial delay is too large and will cause an overflow!"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setInitialDelay(java.time.Duration):androidx.work.WorkRequest$Builder {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // const-string: "The given initial delay is too large and will cause an overflow!"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // invoke: java.time.Duration.toMillis():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final setInitialRunAttemptCount(int):androidx.work.WorkRequest$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setInitialState(androidx.work.WorkInfo$State):androidx.work.WorkRequest$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setInputData(androidx.work.Data):androidx.work.WorkRequest$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setPeriodStartTime(long, java.util.concurrent.TimeUnit):androidx.work.WorkRequest$Builder {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
    public final setScheduleRequestedAt(long, java.util.concurrent.TimeUnit):androidx.work.WorkRequest$Builder {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.work.WorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.WorkRequest$Builder.getThis():androidx.work.WorkRequest$Builder
    }
}
