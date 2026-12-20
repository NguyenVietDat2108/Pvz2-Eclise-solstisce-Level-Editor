package androidx.appcompat.widget;
// SourceFile: ActionBarOverlayLayout.java from classes.dex
class ActionBarOverlayLayout$3 implements java.lang.Runnable {
    final androidx.appcompat.widget.ActionBarOverlayLayout this$0;

    <init>(androidx.appcompat.widget.ActionBarOverlayLayout):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$3->this$0:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$3->this$0:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$3->this$0:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$3->this$0:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$3->this$0:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mTopAnimatorListener:android.animation.AnimatorListenerAdapter
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mCurrentActionBarTopAnimator:android.view.ViewPropertyAnimator
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.animate():android.view.ViewPropertyAnimator
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
        // invoke: android.view.ViewPropertyAnimator.translationY(float):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
    }
}
