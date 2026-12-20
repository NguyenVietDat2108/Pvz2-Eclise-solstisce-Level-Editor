package androidx.room;
// SourceFile: InvalidationTracker.java from classes.dex
class InvalidationTracker$WeakObserver extends androidx.room.InvalidationTracker$Observer {
    final java.lang.ref.WeakReference mDelegateRef;
    final androidx.room.InvalidationTracker mTracker;

    <init>(androidx.room.InvalidationTracker, androidx.room.InvalidationTracker$Observer):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.room.InvalidationTracker$Observer->mTables:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker$WeakObserver->mTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker$WeakObserver->mDelegateRef:java.lang.ref.WeakReference
        // invoke: androidx.room.InvalidationTracker$Observer.<init>(java.lang.String[]):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onInvalidated(java.util.Set):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.room.InvalidationTracker$Observer
        // field-ref: androidx.room.InvalidationTracker$WeakObserver->mDelegateRef:java.lang.ref.WeakReference
        // field-ref: androidx.room.InvalidationTracker$WeakObserver->mTracker:androidx.room.InvalidationTracker
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.room.InvalidationTracker.removeObserver(androidx.room.InvalidationTracker$Observer):void
        // invoke: androidx.room.InvalidationTracker$Observer.onInvalidated(java.util.Set):void
    }
}
