package androidx.core.view;
// SourceFile: ViewPropertyAnimatorCompat.java from classes.dex
class ViewPropertyAnimatorCompat$2 implements android.animation.ValueAnimator$AnimatorUpdateListener {
    final androidx.core.view.ViewPropertyAnimatorCompat this$0;
    final androidx.core.view.ViewPropertyAnimatorUpdateListener val$listener;
    final android.view.View val$view;

    <init>(androidx.core.view.ViewPropertyAnimatorCompat, androidx.core.view.ViewPropertyAnimatorUpdateListener, android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$2->this$0:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$2->val$listener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$2->val$view:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationUpdate(android.animation.ValueAnimator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$2->val$listener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$2->val$view:android.view.View
        // invoke: androidx.core.view.ViewPropertyAnimatorUpdateListener.onAnimationUpdate(android.view.View):void
    }
}
