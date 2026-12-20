package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$6 implements java.lang.Runnable {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final androidx.fragment.app.SpecialEffectsController$Operation val$firstOut;
    final boolean val$isPop;
    final androidx.fragment.app.SpecialEffectsController$Operation val$lastIn;
    final androidx.collection.ArrayMap val$lastInViews;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.SpecialEffectsController$Operation, androidx.fragment.app.SpecialEffectsController$Operation, boolean, androidx.collection.ArrayMap):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$lastIn:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$firstOut:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$isPop:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$lastInViews:androidx.collection.ArrayMap
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$lastIn:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$firstOut:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$isPop:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$6->val$lastInViews:androidx.collection.ArrayMap
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransition.callSharedElementStartEnd(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, boolean, androidx.collection.ArrayMap, boolean):void
    }
}
