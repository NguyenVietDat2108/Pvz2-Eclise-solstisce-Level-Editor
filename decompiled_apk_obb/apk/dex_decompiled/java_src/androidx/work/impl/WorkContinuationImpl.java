package androidx.work.impl;
// SourceFile: WorkContinuationImpl.java from classes.dex
public class WorkContinuationImpl extends androidx.work.WorkContinuation {
    private static final java.lang.String TAG;
    private final java.util.List mAllIds;
    private boolean mEnqueued;
    private final androidx.work.ExistingWorkPolicy mExistingWorkPolicy;
    private final java.util.List mIds;
    private final java.lang.String mName;
    private androidx.work.Operation mOperation;
    private final java.util.List mParents;
    private final java.util.List mWork;
    private final androidx.work.impl.WorkManagerImpl mWorkManagerImpl;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkContinuationImpl"
        // field-ref: androidx.work.impl.WorkContinuationImpl->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List, java.util.List):void
    }
    public <init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List, java.util.List):void {
        // registers=6, insnsUnits=88, instructions=43, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // type-ref: androidx.work.WorkRequest
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mName:java.lang.String
        // field-ref: androidx.work.impl.WorkContinuationImpl->mExistingWorkPolicy:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWork:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mParents:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
        // invoke: androidx.work.WorkContinuation.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.work.WorkRequest.getStringId():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public <init>(androidx.work.impl.WorkManagerImpl, java.util.List):void {
        // registers=9, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.work.ExistingWorkPolicy->KEEP:androidx.work.ExistingWorkPolicy
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List, java.util.List):void
    }
    private static hasCycles(androidx.work.impl.WorkContinuationImpl, java.util.Set):boolean {
        // registers=6, insnsUnits=79, instructions=41, tries=0
        // type-ref: java.lang.String
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.getIds():java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.prerequisitesFor(androidx.work.impl.WorkContinuationImpl):java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.getParents():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.WorkContinuationImpl.hasCycles(androidx.work.impl.WorkContinuationImpl, java.util.Set):boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.getIds():java.util.List
        // invoke: java.util.Set.removeAll(java.util.Collection):boolean
    }
    public static prerequisitesFor(androidx.work.impl.WorkContinuationImpl):java.util.Set {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.HashSet
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.work.impl.WorkContinuationImpl.getParents():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.WorkContinuationImpl.getIds():java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    protected combineInternal(java.util.List):androidx.work.WorkContinuation {
        // registers=9, insnsUnits=66, instructions=33, tries=0
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.impl.workers.CombineContinuationsWorker
        // type-ref: androidx.work.ArrayCreatingInputMerger
        // type-ref: androidx.work.OneTimeWorkRequest
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.WorkContinuation
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.ExistingWorkPolicy->KEEP:androidx.work.ExistingWorkPolicy
        // invoke: androidx.work.OneTimeWorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: androidx.work.OneTimeWorkRequest$Builder.setInputMerger(java.lang.Class):androidx.work.OneTimeWorkRequest$Builder
        // invoke: androidx.work.OneTimeWorkRequest$Builder.build():androidx.work.WorkRequest
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List, java.util.List):void
    }
    public enqueue():androidx.work.Operation {
        // registers=6, insnsUnits=59, instructions=30, tries=0
        // const-string: ", "
        // const-string: "Already enqueued work ids (%s)"
        // type-ref: androidx.work.impl.utils.EnqueueRunnable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkContinuationImpl->mEnqueued:boolean
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mOperation:androidx.work.Operation
        // field-ref: androidx.work.impl.WorkContinuationImpl->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkContinuationImpl->mIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mOperation:androidx.work.Operation
        // invoke: androidx.work.impl.utils.EnqueueRunnable.<init>(androidx.work.impl.WorkContinuationImpl):void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.EnqueueRunnable.getOperation():androidx.work.Operation
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public getAllIds():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
    }
    public getExistingWorkPolicy():androidx.work.ExistingWorkPolicy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mExistingWorkPolicy:androidx.work.ExistingWorkPolicy
    }
    public getIds():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mIds:java.util.List
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mName:java.lang.String
    }
    public getParents():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mParents:java.util.List
    }
    public getWork():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWork:java.util.List
    }
    public getWorkInfos():com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.utils.StatusRunnable.forStringIds(androidx.work.impl.WorkManagerImpl, java.util.List):androidx.work.impl.utils.StatusRunnable
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.StatusRunnable.getFuture():com.google.common.util.concurrent.ListenableFuture
    }
    public getWorkInfosLiveData():androidx.lifecycle.LiveData {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mAllIds:java.util.List
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkInfosById(java.util.List):androidx.lifecycle.LiveData
    }
    public getWorkManagerImpl():androidx.work.impl.WorkManagerImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
    }
    public hasCycles():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.work.impl.WorkContinuationImpl.hasCycles(androidx.work.impl.WorkContinuationImpl, java.util.Set):boolean
    }
    public isEnqueued():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mEnqueued:boolean
    }
    public markEnqueued():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.work.impl.WorkContinuationImpl->mEnqueued:boolean
    }
    public then(java.util.List):androidx.work.WorkContinuation {
        // registers=9, insnsUnits=25, instructions=14, tries=0
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkContinuationImpl->mName:java.lang.String
        // field-ref: androidx.work.ExistingWorkPolicy->KEEP:androidx.work.ExistingWorkPolicy
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List, java.util.List):void
    }
}
