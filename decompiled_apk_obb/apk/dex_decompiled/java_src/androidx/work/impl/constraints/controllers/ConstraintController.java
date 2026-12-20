package androidx.work.impl.constraints.controllers;
// SourceFile: ConstraintController.java from classes.dex
public abstract class ConstraintController implements androidx.work.impl.constraints.ConstraintListener {
    private androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback mCallback;
    private java.lang.Object mCurrentValue;
    private final java.util.List mMatchingWorkSpecIds;
    private androidx.work.impl.constraints.trackers.ConstraintTracker mTracker;

    <init>(androidx.work.impl.constraints.trackers.ConstraintTracker):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mTracker:androidx.work.impl.constraints.trackers.ConstraintTracker
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private updateCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback, java.lang.Object):void {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.isConstrained(java.lang.Object):boolean
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback.onConstraintMet(java.util.List):void
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback.onConstraintNotMet(java.util.List):void
    }
    abstract hasConstraint(androidx.work.impl.model.WorkSpec):boolean {
    }
    abstract isConstrained(java.lang.Object):boolean {
    }
    public isWorkSpecConstrained(java.lang.String):boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCurrentValue:java.lang.Object
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.isConstrained(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public onConstraintChanged(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCurrentValue:java.lang.Object
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCallback:androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.updateCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback, java.lang.Object):void
    }
    public replace(java.lang.Iterable):void {
        // registers=4, insnsUnits=62, instructions=30, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mTracker:androidx.work.impl.constraints.trackers.ConstraintTracker
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mTracker:androidx.work.impl.constraints.trackers.ConstraintTracker
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCallback:androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCurrentValue:java.lang.Object
        // invoke: java.util.List.clear():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.hasConstraint(androidx.work.impl.model.WorkSpec):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.removeListener(androidx.work.impl.constraints.ConstraintListener):void
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.addListener(androidx.work.impl.constraints.ConstraintListener):void
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.updateCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback, java.lang.Object):void
    }
    public reset():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mMatchingWorkSpecIds:java.util.List
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mTracker:androidx.work.impl.constraints.trackers.ConstraintTracker
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.clear():void
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.removeListener(androidx.work.impl.constraints.ConstraintListener):void
    }
    public setCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCallback:androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCallback:androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback
        // field-ref: androidx.work.impl.constraints.controllers.ConstraintController->mCurrentValue:java.lang.Object
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.updateCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback, java.lang.Object):void
    }
}
