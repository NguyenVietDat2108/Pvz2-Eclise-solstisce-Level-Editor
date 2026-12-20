package androidx.room;
// SourceFile: InvalidationTracker.java from classes.dex
class InvalidationTracker$ObserverWrapper {
    final androidx.room.InvalidationTracker$Observer mObserver;
    private final java.util.Set mSingleTableSet;
    final int[] mTableIds;
    private final java.lang.String[] mTableNames;

    <init>(androidx.room.InvalidationTracker$Observer, int[], java.lang.String[]):void {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mObserver:androidx.room.InvalidationTracker$Observer
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableIds:int[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mSingleTableSet:java.util.Set
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mSingleTableSet:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    notifyByTableInvalidStatus(java.util.Set):void {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableIds:int[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableIds:int[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mSingleTableSet:java.util.Set
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: androidx.room.InvalidationTracker$Observer.onInvalidated(java.util.Set):void
    }
    notifyByTableNames(java.lang.String[]):void {
        // registers=13, insnsUnits=80, instructions=47, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mSingleTableSet:java.util.Set
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.size():int
        // invoke: androidx.room.InvalidationTracker$Observer.onInvalidated(java.util.Set):void
    }
}
