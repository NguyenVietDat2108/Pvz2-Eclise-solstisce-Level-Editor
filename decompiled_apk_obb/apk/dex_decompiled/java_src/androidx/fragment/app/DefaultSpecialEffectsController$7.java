package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$7 implements java.lang.Runnable {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final androidx.fragment.app.FragmentTransitionImpl val$impl;
    final android.graphics.Rect val$lastInEpicenterRect;
    final android.view.View val$lastInEpicenterView;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.FragmentTransitionImpl, android.view.View, android.graphics.Rect):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->val$impl:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->val$lastInEpicenterView:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->val$lastInEpicenterRect:android.graphics.Rect
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->val$impl:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->val$lastInEpicenterView:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$7->val$lastInEpicenterRect:android.graphics.Rect
        // invoke: androidx.fragment.app.FragmentTransitionImpl.getBoundsOnScreen(android.view.View, android.graphics.Rect):void
    }
}
