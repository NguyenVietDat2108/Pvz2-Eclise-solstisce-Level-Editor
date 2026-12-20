package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2 extends android.animation.AnimatorListenerAdapter {
    final androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener this$0;
    final androidx.core.view.WindowInsetsAnimationCompat val$anim;
    final android.view.View val$v;

    <init>(androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener, androidx.core.view.WindowInsetsAnimationCompat, android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2->this$0:androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2->val$v:android.view.View
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2->val$v:android.view.View
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.setFraction(float):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnEnd(android.view.View, androidx.core.view.WindowInsetsAnimationCompat):void
    }
}
