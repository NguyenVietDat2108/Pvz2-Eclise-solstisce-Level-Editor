package androidx.work.impl.utils;
// SourceFile: EnqueueRunnable.java from classes.dex
public class EnqueueRunnable implements java.lang.Runnable {
    private static final java.lang.String TAG;
    private final androidx.work.impl.OperationImpl mOperation;
    private final androidx.work.impl.WorkContinuationImpl mWorkContinuation;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "EnqueueRunnable"
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(androidx.work.impl.WorkContinuationImpl):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.work.impl.OperationImpl
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mOperation:androidx.work.impl.OperationImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.OperationImpl.<init>():void
    }
    private static enqueueContinuation(androidx.work.impl.WorkContinuationImpl):boolean {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: androidx.work.impl.WorkContinuationImpl.prerequisitesFor(androidx.work.impl.WorkContinuationImpl):java.util.Set
        // invoke: androidx.work.impl.WorkContinuationImpl.getWorkManagerImpl():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.getWork():java.util.List
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.work.impl.WorkContinuationImpl.getName():java.lang.String
        // invoke: androidx.work.impl.WorkContinuationImpl.getExistingWorkPolicy():androidx.work.ExistingWorkPolicy
        // invoke: androidx.work.impl.utils.EnqueueRunnable.enqueueWorkWithPrerequisites(androidx.work.impl.WorkManagerImpl, java.util.List, java.lang.String[], java.lang.String, androidx.work.ExistingWorkPolicy):boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.markEnqueued():void
    }
    private static enqueueWorkWithPrerequisites(androidx.work.impl.WorkManagerImpl, java.util.List, java.lang.String[], java.lang.String, androidx.work.ExistingWorkPolicy):boolean {
        // registers=23, insnsUnits=539, instructions=297, tries=0
        // const-string: "Prerequisite %s doesn't exist; not enqueuing"
        // const-string: "androidx.work.impl.background.gcm.GcmScheduler"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.WorkRequest
        // type-ref: androidx.work.impl.model.Dependency
        // type-ref: java.lang.String
        // type-ref: androidx.work.impl.model.WorkTag
        // type-ref: androidx.work.impl.model.WorkName
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.ExistingWorkPolicy->APPEND:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->APPEND_OR_REPLACE:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->KEEP:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.ExistingWorkPolicy->APPEND_OR_REPLACE:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->BLOCKED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpecIdAndStatesForName(java.lang.String):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.forName(java.lang.String, androidx.work.impl.WorkManagerImpl, boolean):androidx.work.impl.utils.CancelWorkRunnable
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.run():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.delete(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.dependencyDao():androidx.work.impl.model.DependencyDao
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.DependencyDao.hasDependents(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpecIdAndStatesForName(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.delete(java.lang.String):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.WorkRequest.getWorkSpec():androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: androidx.work.impl.utils.EnqueueRunnable.tryDelegateConstrainedWorkSpec(androidx.work.impl.model.WorkSpec):void
        // invoke: androidx.work.impl.utils.EnqueueRunnable.usesScheduler(androidx.work.impl.WorkManagerImpl, java.lang.String):boolean
        // invoke: androidx.work.impl.utils.EnqueueRunnable.tryDelegateConstrainedWorkSpec(androidx.work.impl.model.WorkSpec):void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.insertWorkSpec(androidx.work.impl.model.WorkSpec):void
        // invoke: androidx.work.WorkRequest.getStringId():java.lang.String
        // invoke: androidx.work.impl.model.Dependency.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.dependencyDao():androidx.work.impl.model.DependencyDao
        // invoke: androidx.work.impl.model.DependencyDao.insertDependency(androidx.work.impl.model.Dependency):void
        // invoke: androidx.work.WorkRequest.getTags():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.WorkDatabase.workTagDao():androidx.work.impl.model.WorkTagDao
        // invoke: androidx.work.WorkRequest.getStringId():java.lang.String
        // invoke: androidx.work.impl.model.WorkTag.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.work.impl.model.WorkTagDao.insert(androidx.work.impl.model.WorkTag):void
        // invoke: androidx.work.impl.WorkDatabase.workNameDao():androidx.work.impl.model.WorkNameDao
        // invoke: androidx.work.WorkRequest.getStringId():java.lang.String
        // invoke: androidx.work.impl.model.WorkName.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.work.impl.model.WorkNameDao.insert(androidx.work.impl.model.WorkName):void
    }
    private static processContinuation(androidx.work.impl.WorkContinuationImpl):boolean {
        // registers=9, insnsUnits=76, instructions=42, tries=0
        // const-string: ", "
        // const-string: "Already enqueued work ids (%s)."
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->TAG:java.lang.String
        // invoke: androidx.work.impl.WorkContinuationImpl.getParents():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.WorkContinuationImpl.isEnqueued():boolean
        // invoke: androidx.work.impl.utils.EnqueueRunnable.processContinuation(androidx.work.impl.WorkContinuationImpl):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.impl.WorkContinuationImpl.getIds():java.util.List
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.EnqueueRunnable.enqueueContinuation(androidx.work.impl.WorkContinuationImpl):boolean
    }
    private static tryDelegateConstrainedWorkSpec(androidx.work.impl.model.WorkSpec):void {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // const-string: "androidx.work.impl.workers.ConstraintTrackingWorker.ARGUMENT_CLASS_NAME"
        // type-ref: androidx.work.impl.workers.ConstraintTrackingWorker
        // type-ref: androidx.work.Data$Builder
        // type-ref: androidx.work.impl.workers.ConstraintTrackingWorker
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
        // invoke: androidx.work.Constraints.requiresStorageNotLow():boolean
        // invoke: androidx.work.Data$Builder.<init>():void
        // invoke: androidx.work.Data$Builder.putAll(androidx.work.Data):androidx.work.Data$Builder
        // invoke: androidx.work.Data$Builder.putString(java.lang.String, java.lang.String):androidx.work.Data$Builder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.work.Data$Builder.build():androidx.work.Data
    }
    private static usesScheduler(androidx.work.impl.WorkManagerImpl, java.lang.String):boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=1
        // type-ref: androidx.work.impl.Scheduler
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: androidx.work.impl.WorkManagerImpl.getSchedulers():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
    public addToDatabase():boolean {
        // registers=3, insnsUnits=31, instructions=15, tries=1
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.getWorkManagerImpl():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.utils.EnqueueRunnable.processContinuation(androidx.work.impl.WorkContinuationImpl):boolean
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    public getOperation():androidx.work.Operation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mOperation:androidx.work.impl.OperationImpl
    }
    public run():void {
        // registers=6, insnsUnits=72, instructions=36, tries=1
        // const-string: "WorkContinuation has cycles (%s)"
        // type-ref: androidx.work.impl.background.systemalarm.RescheduleReceiver
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Object[]
        // type-ref: androidx.work.Operation$State$FAILURE
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mOperation:androidx.work.impl.OperationImpl
        // field-ref: androidx.work.Operation->SUCCESS:androidx.work.Operation$State$SUCCESS
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mOperation:androidx.work.impl.OperationImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.hasCycles():boolean
        // invoke: androidx.work.impl.utils.EnqueueRunnable.addToDatabase():boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.getWorkManagerImpl():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.impl.utils.EnqueueRunnable.scheduleWorkInBackground():void
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.Operation$State$FAILURE.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
    }
    public scheduleWorkInBackground():void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.work.impl.utils.EnqueueRunnable->mWorkContinuation:androidx.work.impl.WorkContinuationImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.getWorkManagerImpl():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkManagerImpl.getSchedulers():java.util.List
        // invoke: androidx.work.impl.Schedulers.schedule(androidx.work.Configuration, androidx.work.impl.WorkDatabase, java.util.List):void
    }
}
