package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl30 extends androidx.core.view.WindowInsetsAnimationCompat$Impl {
    private final android.view.WindowInsetsAnimation mWrapped;

    <init>(int, android.view.animation.Interpolator, long):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.<init>(int, android.view.animation.Interpolator, long):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.<init>(android.view.WindowInsetsAnimation):void
    }
    <init>(android.view.WindowInsetsAnimation):void {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.<init>(int, android.view.animation.Interpolator, long):void
    }
    public static createPlatformBounds(androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):android.view.WindowInsetsAnimation$Bounds {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.view.WindowInsetsAnimation$Bounds
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.getLowerBound():androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.getUpperBound():androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsetsAnimation$Bounds.<init>(android.graphics.Insets, android.graphics.Insets):void
    }
    public static getHigherBounds(android.view.WindowInsetsAnimation$Bounds):androidx.core.graphics.Insets {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.view.WindowInsetsAnimation$Bounds.getUpperBound():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public static getLowerBounds(android.view.WindowInsetsAnimation$Bounds):androidx.core.graphics.Insets {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.view.WindowInsetsAnimation$Bounds.getLowerBound():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public static setCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback.<init>(androidx.core.view.WindowInsetsAnimationCompat$Callback):void
        // invoke: android.view.View.setWindowInsetsAnimationCallback(android.view.WindowInsetsAnimation$Callback):void
    }
    public getDurationMillis():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.getDurationMillis():long
    }
    public getFraction():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.getFraction():float
    }
    public getInterpolatedFraction():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.getInterpolatedFraction():float
    }
    public getInterpolator():android.view.animation.Interpolator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.getInterpolator():android.view.animation.Interpolator
    }
    public getTypeMask():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.getTypeMask():int
    }
    public setFraction(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30->mWrapped:android.view.WindowInsetsAnimation
        // invoke: android.view.WindowInsetsAnimation.setFraction(float):void
    }
}
