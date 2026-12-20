package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$3 implements java.lang.Runnable {
    final androidx.fragment.app.Fragment this$0;
    final androidx.fragment.app.SpecialEffectsController val$controller;

    <init>(androidx.fragment.app.Fragment, androidx.fragment.app.SpecialEffectsController):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.Fragment$3->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment$3->val$controller:androidx.fragment.app.SpecialEffectsController
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment$3->val$controller:androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.SpecialEffectsController.executePendingOperations():void
    }
}
