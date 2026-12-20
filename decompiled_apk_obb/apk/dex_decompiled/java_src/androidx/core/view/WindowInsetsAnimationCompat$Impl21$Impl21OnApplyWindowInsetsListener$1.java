package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1 implements android.animation.ValueAnimator$AnimatorUpdateListener {
    final androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener this$0;
    final androidx.core.view.WindowInsetsAnimationCompat val$anim;
    final int val$animationMask;
    final androidx.core.view.WindowInsetsCompat val$startingInsets;
    final androidx.core.view.WindowInsetsCompat val$targetInsets;
    final android.view.View val$v;

    <init>(androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener, androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat, int, android.view.View):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->this$0:androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$targetInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$startingInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$animationMask:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$v:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationUpdate(android.animation.ValueAnimator):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$targetInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$startingInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$animationMask:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$anim:androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1->val$v:android.view.View
        // invoke: android.animation.ValueAnimator.getAnimatedFraction():float
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.setFraction(float):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.getInterpolatedFraction():float
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.interpolateInsets(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat, float, int):androidx.core.view.WindowInsetsCompat
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnProgress(android.view.View, androidx.core.view.WindowInsetsCompat, java.util.List):void
    }
}
