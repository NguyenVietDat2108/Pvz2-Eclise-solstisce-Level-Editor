package androidx.work.impl.constraints.trackers;
// SourceFile: ConstraintTracker.java from classes.dex
class ConstraintTracker$1 implements java.lang.Runnable {
    final androidx.work.impl.constraints.trackers.ConstraintTracker this$0;
    final java.util.List val$listenersList;

    <init>(androidx.work.impl.constraints.trackers.ConstraintTracker, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker$1->this$0:androidx.work.impl.constraints.trackers.ConstraintTracker
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker$1->val$listenersList:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: androidx.work.impl.constraints.ConstraintListener
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker$1->val$listenersList:java.util.List
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker$1->this$0:androidx.work.impl.constraints.trackers.ConstraintTracker
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mCurrentState:java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.constraints.ConstraintListener.onConstraintChanged(java.lang.Object):void
    }
}
