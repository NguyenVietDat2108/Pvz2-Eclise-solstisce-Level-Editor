package androidx.lifecycle;
// SourceFile: LiveData.java from classes.dex
public abstract class LiveData {
    static final java.lang.Object NOT_SET;
    static final int START_VERSION;
    int mActiveCount;
    private boolean mChangingActiveState;
    private java.lang.Object mData;
    final java.lang.Object mDataLock;
    private boolean mDispatchInvalidated;
    private boolean mDispatchingValue;
    private androidx.arch.core.internal.SafeIterableMap mObservers;
    java.lang.Object mPendingData;
    private final java.lang.Runnable mPostValueRunnable;
    private int mVersion;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->NOT_SET:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.Object
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // type-ref: androidx.lifecycle.LiveData$1
        // field-ref: androidx.lifecycle.LiveData->mDataLock:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.lifecycle.LiveData->mActiveCount:int
        // field-ref: androidx.lifecycle.LiveData->NOT_SET:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPendingData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPostValueRunnable:java.lang.Runnable
        // field-ref: androidx.lifecycle.LiveData->mData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mVersion:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.arch.core.internal.SafeIterableMap.<init>():void
        // invoke: androidx.lifecycle.LiveData$1.<init>(androidx.lifecycle.LiveData):void
    }
    public <init>(java.lang.Object):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // type-ref: java.lang.Object
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // type-ref: androidx.lifecycle.LiveData$1
        // field-ref: androidx.lifecycle.LiveData->mDataLock:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.lifecycle.LiveData->mActiveCount:int
        // field-ref: androidx.lifecycle.LiveData->NOT_SET:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPendingData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPostValueRunnable:java.lang.Runnable
        // field-ref: androidx.lifecycle.LiveData->mData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mVersion:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.arch.core.internal.SafeIterableMap.<init>():void
        // invoke: androidx.lifecycle.LiveData$1.<init>(androidx.lifecycle.LiveData):void
    }
    static assertMainThread(java.lang.String):void {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "Cannot invoke "
        // const-string: " on a background thread"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getInstance():androidx.arch.core.executor.ArchTaskExecutor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.isMainThread():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private considerNotify(androidx.lifecycle.LiveData$ObserverWrapper):void {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mActive:boolean
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mLastVersion:int
        // field-ref: androidx.lifecycle.LiveData->mVersion:int
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mLastVersion:int
        // field-ref: androidx.lifecycle.LiveData$ObserverWrapper->mObserver:androidx.lifecycle.Observer
        // field-ref: androidx.lifecycle.LiveData->mData:java.lang.Object
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.shouldBeActive():boolean
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.activeStateChanged(boolean):void
        // invoke: androidx.lifecycle.Observer.onChanged(java.lang.Object):void
    }
    changeActiveCounter(int):void {
        // registers=6, insnsUnits=54, instructions=35, tries=1
        // field-ref: androidx.lifecycle.LiveData->mActiveCount:int
        // field-ref: androidx.lifecycle.LiveData->mActiveCount:int
        // field-ref: androidx.lifecycle.LiveData->mChangingActiveState:boolean
        // field-ref: androidx.lifecycle.LiveData->mChangingActiveState:boolean
        // field-ref: androidx.lifecycle.LiveData->mActiveCount:int
        // field-ref: androidx.lifecycle.LiveData->mChangingActiveState:boolean
        // field-ref: androidx.lifecycle.LiveData->mChangingActiveState:boolean
        // invoke: androidx.lifecycle.LiveData.onActive():void
        // invoke: androidx.lifecycle.LiveData.onInactive():void
    }
    dispatchingValue(androidx.lifecycle.LiveData$ObserverWrapper):void {
        // registers=5, insnsUnits=58, instructions=31, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.LiveData$ObserverWrapper
        // field-ref: androidx.lifecycle.LiveData->mDispatchingValue:boolean
        // field-ref: androidx.lifecycle.LiveData->mDispatchInvalidated:boolean
        // field-ref: androidx.lifecycle.LiveData->mDispatchingValue:boolean
        // field-ref: androidx.lifecycle.LiveData->mDispatchInvalidated:boolean
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.lifecycle.LiveData->mDispatchInvalidated:boolean
        // field-ref: androidx.lifecycle.LiveData->mDispatchInvalidated:boolean
        // field-ref: androidx.lifecycle.LiveData->mDispatchingValue:boolean
        // invoke: androidx.lifecycle.LiveData.considerNotify(androidx.lifecycle.LiveData$ObserverWrapper):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.iteratorWithAdditions():androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.LiveData.considerNotify(androidx.lifecycle.LiveData$ObserverWrapper):void
    }
    public getValue():java.lang.Object {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.lifecycle.LiveData->mData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->NOT_SET:java.lang.Object
    }
    getVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.LiveData->mVersion:int
    }
    public hasActiveObservers():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.lifecycle.LiveData->mActiveCount:int
    }
    public hasObservers():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.size():int
    }
    public observe(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Observer):void {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // const-string: "observe"
        // const-string: "Cannot add the same observer with different lifecycles"
        // type-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver
        // type-ref: androidx.lifecycle.LiveData$ObserverWrapper
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.lifecycle.LiveData.assertMainThread(java.lang.String):void
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LiveData$LifecycleBoundObserver.<init>(androidx.lifecycle.LiveData, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Observer):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.isAttachedTo(androidx.lifecycle.LifecycleOwner):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
    }
    public observeForever(androidx.lifecycle.Observer):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // const-string: "observeForever"
        // const-string: "Cannot add the same observer with different lifecycles"
        // type-ref: androidx.lifecycle.LiveData$AlwaysActiveObserver
        // type-ref: androidx.lifecycle.LiveData$ObserverWrapper
        // type-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.lifecycle.LiveData.assertMainThread(java.lang.String):void
        // invoke: androidx.lifecycle.LiveData$AlwaysActiveObserver.<init>(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.LiveData$AlwaysActiveObserver.activeStateChanged(boolean):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected onActive():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onInactive():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected postValue(java.lang.Object):void {
        // registers=5, insnsUnits=31, instructions=20, tries=2
        // field-ref: androidx.lifecycle.LiveData->mDataLock:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPendingData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->NOT_SET:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPendingData:java.lang.Object
        // field-ref: androidx.lifecycle.LiveData->mPostValueRunnable:java.lang.Runnable
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getInstance():androidx.arch.core.executor.ArchTaskExecutor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.postToMainThread(java.lang.Runnable):void
    }
    public removeObserver(androidx.lifecycle.Observer):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "removeObserver"
        // type-ref: androidx.lifecycle.LiveData$ObserverWrapper
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.lifecycle.LiveData.assertMainThread(java.lang.String):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.detachObserver():void
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.activeStateChanged(boolean):void
    }
    public removeObservers(androidx.lifecycle.LifecycleOwner):void {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // const-string: "removeObservers"
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.LiveData$ObserverWrapper
        // type-ref: androidx.lifecycle.Observer
        // field-ref: androidx.lifecycle.LiveData->mObservers:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.lifecycle.LiveData.assertMainThread(java.lang.String):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.isAttachedTo(androidx.lifecycle.LifecycleOwner):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.lifecycle.LiveData.removeObserver(androidx.lifecycle.Observer):void
    }
    protected setValue(java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "setValue"
        // field-ref: androidx.lifecycle.LiveData->mVersion:int
        // field-ref: androidx.lifecycle.LiveData->mVersion:int
        // field-ref: androidx.lifecycle.LiveData->mData:java.lang.Object
        // invoke: androidx.lifecycle.LiveData.assertMainThread(java.lang.String):void
        // invoke: androidx.lifecycle.LiveData.dispatchingValue(androidx.lifecycle.LiveData$ObserverWrapper):void
    }
}
