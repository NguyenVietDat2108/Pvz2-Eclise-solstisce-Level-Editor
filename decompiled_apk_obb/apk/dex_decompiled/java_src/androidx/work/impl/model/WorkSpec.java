package androidx.work.impl.model;
// SourceFile: WorkSpec.java from classes.dex
public final class WorkSpec {
    public static final long SCHEDULE_NOT_REQUESTED_YET;
    private static final java.lang.String TAG;
    public static final androidx.arch.core.util.Function WORK_INFO_MAPPER;
    public long backoffDelayDuration;
    public androidx.work.BackoffPolicy backoffPolicy;
    public androidx.work.Constraints constraints;
    public boolean expedited;
    public long flexDuration;
    public java.lang.String id;
    public long initialDelay;
    public androidx.work.Data input;
    public java.lang.String inputMergerClassName;
    public long intervalDuration;
    public long minimumRetentionDuration;
    public androidx.work.OutOfQuotaPolicy outOfQuotaPolicy;
    public androidx.work.Data output;
    public long periodStartTime;
    public int runAttemptCount;
    public long scheduleRequestedAt;
    public androidx.work.WorkInfo$State state;
    public java.lang.String workerClassName;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "WorkSpec"
        // type-ref: androidx.work.impl.model.WorkSpec$1
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
        // invoke: androidx.work.impl.model.WorkSpec$1.<init>():void
    }
    public <init>(androidx.work.impl.model.WorkSpec):void {
        // registers=4, insnsUnits=123, instructions=60, tries=0
        // type-ref: androidx.work.Data
        // type-ref: androidx.work.Data
        // type-ref: androidx.work.Constraints
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.Constraints->NONE:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.BackoffPolicy->EXPONENTIAL:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.OutOfQuotaPolicy->RUN_AS_NON_EXPEDITED_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.Data.<init>(androidx.work.Data):void
        // invoke: androidx.work.Data.<init>(androidx.work.Data):void
        // invoke: androidx.work.Constraints.<init>(androidx.work.Constraints):void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.Data->EMPTY:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.Constraints->NONE:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.BackoffPolicy->EXPONENTIAL:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.OutOfQuotaPolicy->RUN_AS_NON_EXPEDITED_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public calculateNextRunTime():long {
        // registers=14, insnsUnits=114, instructions=68, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.BackoffPolicy->LINEAR:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // invoke: androidx.work.impl.model.WorkSpec.isBackedOff():boolean
        // invoke: java.lang.Math.scalb(float, int):float
        // invoke: java.lang.Math.min(long, long):long
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=195, instructions=110, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Data.equals(java.lang.Object):boolean
        // invoke: androidx.work.Data.equals(java.lang.Object):boolean
        // invoke: androidx.work.Constraints.equals(java.lang.Object):boolean
    }
    public hasConstraints():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.work.Constraints->NONE:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.work.Constraints.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=7, insnsUnits=158, instructions=96, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // invoke: java.lang.String.hashCode():int
        // invoke: androidx.work.WorkInfo$State.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: androidx.work.Data.hashCode():int
        // invoke: androidx.work.Data.hashCode():int
        // invoke: androidx.work.Constraints.hashCode():int
        // invoke: androidx.work.BackoffPolicy.hashCode():int
        // invoke: androidx.work.OutOfQuotaPolicy.hashCode():int
    }
    public isBackedOff():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
    }
    public isPeriodic():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
    }
    public setBackoffDelayDuration(long):void {
        // registers=8, insnsUnits=45, instructions=23, tries=0
        // const-string: "Backoff delay duration exceeds maximum value"
        // const-string: "Backoff delay duration less than minimum value"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public setPeriodic(long):void {
        // registers=8, insnsUnits=39, instructions=20, tries=0
        // const-string: "Interval duration lesser than minimum allowed value; Changed to %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.model.WorkSpec.setPeriodic(long, long):void
    }
    public setPeriodic(long, long):void {
        // registers=11, insnsUnits=103, instructions=52, tries=0
        // const-string: "Interval duration lesser than minimum allowed value; Changed to %s"
        // const-string: "Flex duration lesser than minimum allowed value; Changed to %s"
        // const-string: "Flex duration greater than interval duration; Changed to %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "{WorkSpec: "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
