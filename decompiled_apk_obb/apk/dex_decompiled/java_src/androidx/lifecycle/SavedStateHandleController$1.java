package androidx.lifecycle;
// SourceFile: SavedStateHandleController.java from classes.dex
class SavedStateHandleController$1 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.lifecycle.Lifecycle val$lifecycle;
    final androidx.savedstate.SavedStateRegistry val$registry;

    <init>(androidx.lifecycle.Lifecycle, androidx.savedstate.SavedStateRegistry):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandleController$1->val$lifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.lifecycle.SavedStateHandleController$1->val$registry:androidx.savedstate.SavedStateRegistry
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.lifecycle.SavedStateHandleController$OnRecreation
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.SavedStateHandleController$1->val$lifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.lifecycle.SavedStateHandleController$1->val$registry:androidx.savedstate.SavedStateRegistry
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.savedstate.SavedStateRegistry.runOnNextRecreation(java.lang.Class):void
    }
}
