package androidx.core.view;
// SourceFile: ViewPropertyAnimatorCompat.java from classes.dex
class ViewPropertyAnimatorCompat$1 extends android.animation.AnimatorListenerAdapter {
    final androidx.core.view.ViewPropertyAnimatorCompat this$0;
    final androidx.core.view.ViewPropertyAnimatorListener val$listener;
    final android.view.View val$view;

    <init>(androidx.core.view.ViewPropertyAnimatorCompat, androidx.core.view.ViewPropertyAnimatorListener, android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->this$0:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$listener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$view:android.view.View
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public onAnimationCancel(android.animation.Animator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$listener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$view:android.view.View
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationCancel(android.view.View):void
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$listener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$view:android.view.View
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationEnd(android.view.View):void
    }
    public onAnimationStart(android.animation.Animator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$listener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$1->val$view:android.view.View
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationStart(android.view.View):void
    }
}
