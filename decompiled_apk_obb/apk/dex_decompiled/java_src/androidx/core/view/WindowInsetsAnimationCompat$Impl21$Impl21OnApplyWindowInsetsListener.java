package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener implements android.view.View$OnApplyWindowInsetsListener {
    private static final int COMPAT_ANIMATION_DURATION;
    final androidx.core.view.WindowInsetsAnimationCompat$Callback mCallback;
    private androidx.core.view.WindowInsetsCompat mLastInsets;

    <init>(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mCallback:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.ViewCompat.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
    }
    public onApplyWindowInsets(android.view.View, android.view.WindowInsets):android.view.WindowInsets {
        // registers=18, insnsUnits=174, instructions=86, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat
        // type-ref: android.view.animation.DecelerateInterpolator
        // type-ref: float[]
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$3
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Callback->mDispachedInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mLastInsets:androidx.core.view.WindowInsetsCompat
        // invoke: android.view.View.isLaidOut():boolean
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.forwardToViewIfNeeded(android.view.View, android.view.WindowInsets):android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.ViewCompat.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.forwardToViewIfNeeded(android.view.View, android.view.WindowInsets):android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.getCallback(android.view.View):androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.forwardToViewIfNeeded(android.view.View, android.view.WindowInsets):android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.buildAnimationMask(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat):int
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.forwardToViewIfNeeded(android.view.View, android.view.WindowInsets):android.view.WindowInsets
        // invoke: android.view.animation.DecelerateInterpolator.<init>():void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.<init>(int, android.view.animation.Interpolator, long):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.setFraction(float):void
        // invoke: android.animation.ValueAnimator.ofFloat(float[]):android.animation.ValueAnimator
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.getDurationMillis():long
        // invoke: android.animation.ValueAnimator.setDuration(long):android.animation.ValueAnimator
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.computeAnimationBounds(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat, int):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnPrepare(android.view.View, androidx.core.view.WindowInsetsAnimationCompat, android.view.WindowInsets, boolean):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$1.<init>(androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener, androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat, int, android.view.View):void
        // invoke: android.animation.ValueAnimator.addUpdateListener(android.animation.ValueAnimator$AnimatorUpdateListener):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$2.<init>(androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener, androidx.core.view.WindowInsetsAnimationCompat, android.view.View):void
        // invoke: android.animation.ValueAnimator.addListener(android.animation.Animator$AnimatorListener):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener$3.<init>(androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener, android.view.View, androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat, android.animation.ValueAnimator):void
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.forwardToViewIfNeeded(android.view.View, android.view.WindowInsets):android.view.WindowInsets
    }
}
