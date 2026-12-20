package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$1 implements java.lang.Runnable {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final java.util.List val$awaitingContainerChanges;
    final androidx.fragment.app.SpecialEffectsController$Operation val$operation;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, java.util.List, androidx.fragment.app.SpecialEffectsController$Operation):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$awaitingContainerChanges:java.util.List
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$awaitingContainerChanges:java.util.List
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$awaitingContainerChanges:java.util.List
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$1->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.applyContainerChanges(androidx.fragment.app.SpecialEffectsController$Operation):void
    }
}
