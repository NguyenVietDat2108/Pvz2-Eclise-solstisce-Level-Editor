package androidx.room;
// SourceFile: InvalidationTracker.java from classes.dex
class InvalidationTracker$ObservedTableTracker {
    static final int ADD;
    static final int NO_OP;
    static final int REMOVE;
    boolean mNeedsSync;
    boolean mPendingSync;
    final long[] mTableObservers;
    final int[] mTriggerStateChanges;
    final boolean[] mTriggerStates;

    <init>(int):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: long[]
        // type-ref: boolean[]
        // type-ref: int[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTableObservers:long[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTriggerStates:boolean[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTriggerStateChanges:int[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.fill(long[], long):void
        // invoke: java.util.Arrays.fill(boolean[], boolean):void
    }
    getTablesToSync():int[] {
        // registers=10, insnsUnits=71, instructions=47, tries=1
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mNeedsSync:boolean
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mPendingSync:boolean
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTableObservers:long[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTableObservers:long[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTriggerStates:boolean[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTriggerStateChanges:int[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTriggerStateChanges:int[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mPendingSync:boolean
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mNeedsSync:boolean
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTriggerStateChanges:int[]
    }
    onAdded(int[]):boolean {
        // registers=11, insnsUnits=37, instructions=26, tries=1
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTableObservers:long[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mNeedsSync:boolean
    }
    onRemoved(int[]):boolean {
        // registers=13, insnsUnits=36, instructions=25, tries=1
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mTableObservers:long[]
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mNeedsSync:boolean
    }
    onSyncCompleted():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: androidx.room.InvalidationTracker$ObservedTableTracker->mPendingSync:boolean
    }
}
