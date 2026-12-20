package androidx.lifecycle;
// SourceFile: LifecycleRegistry.java from classes.dex
public class LifecycleRegistry extends androidx.lifecycle.Lifecycle {
    private int mAddingObserverCounter;
    private final boolean mEnforceMainThread;
    private boolean mHandlingEvent;
    private final java.lang.ref.WeakReference mLifecycleOwner;
    private boolean mNewEventOccurred;
    private androidx.arch.core.internal.FastSafeIterableMap mObserverMap;
    private java.util.ArrayList mParentStates;
    private androidx.lifecycle.Lifecycle$State mState;

    public <init>(androidx.lifecycle.LifecycleOwner):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner, boolean):void
    }
    private <init>(androidx.lifecycle.LifecycleOwner, boolean):void {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // type-ref: androidx.arch.core.internal.FastSafeIterableMap
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // field-ref: androidx.lifecycle.LifecycleRegistry->mHandlingEvent:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mParentStates:java.util.ArrayList
        // field-ref: androidx.lifecycle.LifecycleRegistry->mLifecycleOwner:java.lang.ref.WeakReference
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mEnforceMainThread:boolean
        // invoke: androidx.lifecycle.Lifecycle.<init>():void
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private backwardPass(androidx.lifecycle.LifecycleOwner):void {
        // registers=7, insnsUnits=102, instructions=49, tries=0
        // const-string: "no event down from "
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.descendingIterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.contains(java.lang.Object):boolean
        // invoke: androidx.lifecycle.Lifecycle$Event.downFrom(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.Lifecycle$Event.getTargetState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleRegistry.pushParentState(androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.lifecycle.LifecycleRegistry$ObserverWithState.dispatchEvent(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.LifecycleRegistry.popParentState():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private calculateTargetState(androidx.lifecycle.LifecycleObserver):androidx.lifecycle.Lifecycle$State {
        // registers=4, insnsUnits=52, instructions=28, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mParentStates:java.util.ArrayList
        // field-ref: androidx.lifecycle.LifecycleRegistry->mParentStates:java.util.ArrayList
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.ceil(java.lang.Object):java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.lifecycle.LifecycleRegistry.min(androidx.lifecycle.Lifecycle$State, androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleRegistry.min(androidx.lifecycle.Lifecycle$State, androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$State
    }
    public static createUnsafe(androidx.lifecycle.LifecycleOwner):androidx.lifecycle.LifecycleRegistry {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner, boolean):void
    }
    private enforceMainThreadIfNeeded(java.lang.String):void {
        // registers=5, insnsUnits=44, instructions=21, tries=0
        // const-string: "Method "
        // const-string: " must be called on the main thread"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.LifecycleRegistry->mEnforceMainThread:boolean
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getInstance():androidx.arch.core.executor.ArchTaskExecutor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.isMainThread():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private forwardPass(androidx.lifecycle.LifecycleOwner):void {
        // registers=7, insnsUnits=100, instructions=48, tries=0
        // const-string: "no event up from "
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.iteratorWithAdditions():androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.contains(java.lang.Object):boolean
        // invoke: androidx.lifecycle.LifecycleRegistry.pushParentState(androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.lifecycle.Lifecycle$Event.upFrom(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.LifecycleRegistry$ObserverWithState.dispatchEvent(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.LifecycleRegistry.popParentState():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private isSynced():boolean {
        // registers=4, insnsUnits=47, instructions=26, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.size():int
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.eldest():java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.newest():java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
    static min(androidx.lifecycle.Lifecycle$State, androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$State {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
    }
    private moveToState(androidx.lifecycle.Lifecycle$State):void {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mHandlingEvent:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // field-ref: androidx.lifecycle.LifecycleRegistry->mHandlingEvent:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mHandlingEvent:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // invoke: androidx.lifecycle.LifecycleRegistry.sync():void
    }
    private popParentState():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.lifecycle.LifecycleRegistry->mParentStates:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
    private pushParentState(androidx.lifecycle.Lifecycle$State):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.LifecycleRegistry->mParentStates:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private sync():void {
        // registers=4, insnsUnits=89, instructions=46, tries=0
        // const-string: "LifecycleOwner of this LifecycleRegistry is alreadygarbage collected. It is too late to change lifecycle state."
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.lifecycle.LifecycleRegistry->mLifecycleOwner:java.lang.ref.WeakReference
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mNewEventOccurred:boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.lifecycle.LifecycleRegistry.isSynced():boolean
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.eldest():java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
        // invoke: androidx.lifecycle.LifecycleRegistry.backwardPass(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.newest():java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
        // invoke: androidx.lifecycle.LifecycleRegistry.forwardPass(androidx.lifecycle.LifecycleOwner):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public addObserver(androidx.lifecycle.LifecycleObserver):void {
        // registers=8, insnsUnits=141, instructions=72, tries=0
        // const-string: "addObserver"
        // const-string: "no event up from "
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry->mLifecycleOwner:java.lang.ref.WeakReference
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // field-ref: androidx.lifecycle.LifecycleRegistry->mHandlingEvent:boolean
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // field-ref: androidx.lifecycle.LifecycleRegistry->mAddingObserverCounter:int
        // invoke: androidx.lifecycle.LifecycleRegistry.enforceMainThreadIfNeeded(java.lang.String):void
        // invoke: androidx.lifecycle.LifecycleRegistry$ObserverWithState.<init>(androidx.lifecycle.LifecycleObserver, androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.lifecycle.LifecycleRegistry.calculateTargetState(androidx.lifecycle.LifecycleObserver):androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.contains(java.lang.Object):boolean
        // invoke: androidx.lifecycle.LifecycleRegistry.pushParentState(androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.lifecycle.Lifecycle$Event.upFrom(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.LifecycleRegistry$ObserverWithState.dispatchEvent(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.LifecycleRegistry.popParentState():void
        // invoke: androidx.lifecycle.LifecycleRegistry.calculateTargetState(androidx.lifecycle.LifecycleObserver):androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.LifecycleRegistry.sync():void
    }
    public getCurrentState():androidx.lifecycle.Lifecycle$State {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.LifecycleRegistry->mState:androidx.lifecycle.Lifecycle$State
    }
    public getObserverCount():int {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "getObserverCount"
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // invoke: androidx.lifecycle.LifecycleRegistry.enforceMainThreadIfNeeded(java.lang.String):void
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.size():int
    }
    public handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "handleLifecycleEvent"
        // invoke: androidx.lifecycle.LifecycleRegistry.enforceMainThreadIfNeeded(java.lang.String):void
        // invoke: androidx.lifecycle.Lifecycle$Event.getTargetState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleRegistry.moveToState(androidx.lifecycle.Lifecycle$State):void
    }
    public markState(androidx.lifecycle.Lifecycle$State):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "markState"
        // invoke: androidx.lifecycle.LifecycleRegistry.enforceMainThreadIfNeeded(java.lang.String):void
        // invoke: androidx.lifecycle.LifecycleRegistry.setCurrentState(androidx.lifecycle.Lifecycle$State):void
    }
    public removeObserver(androidx.lifecycle.LifecycleObserver):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "removeObserver"
        // field-ref: androidx.lifecycle.LifecycleRegistry->mObserverMap:androidx.arch.core.internal.FastSafeIterableMap
        // invoke: androidx.lifecycle.LifecycleRegistry.enforceMainThreadIfNeeded(java.lang.String):void
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.remove(java.lang.Object):java.lang.Object
    }
    public setCurrentState(androidx.lifecycle.Lifecycle$State):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "setCurrentState"
        // invoke: androidx.lifecycle.LifecycleRegistry.enforceMainThreadIfNeeded(java.lang.String):void
        // invoke: androidx.lifecycle.LifecycleRegistry.moveToState(androidx.lifecycle.Lifecycle$State):void
    }
}
