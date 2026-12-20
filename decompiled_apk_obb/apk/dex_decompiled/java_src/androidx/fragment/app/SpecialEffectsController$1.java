package androidx.fragment.app;
// SourceFile: SpecialEffectsController.java from classes.dex
class SpecialEffectsController$1 implements java.lang.Runnable {
    final androidx.fragment.app.SpecialEffectsController this$0;
    final androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation val$operation;

    <init>(androidx.fragment.app.SpecialEffectsController, androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$1->this$0:androidx.fragment.app.SpecialEffectsController
        // field-ref: androidx.fragment.app.SpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$1->this$0:androidx.fragment.app.SpecialEffectsController
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation
        // field-ref: androidx.fragment.app.SpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation
        // field-ref: androidx.fragment.app.SpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.applyState(android.view.View):void
    }
}
