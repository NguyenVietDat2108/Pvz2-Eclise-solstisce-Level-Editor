package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl {
    private float mAlpha;
    private final long mDurationMillis;
    private float mFraction;
    private final android.view.animation.Interpolator mInterpolator;
    private final int mTypeMask;

    <init>(int, android.view.animation.Interpolator, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mTypeMask:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mDurationMillis:long
        // invoke: java.lang.Object.<init>():void
    }
    public getAlpha():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mAlpha:float
    }
    public getDurationMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mDurationMillis:long
    }
    public getFraction():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mFraction:float
    }
    public getInterpolatedFraction():float {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mFraction:float
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mFraction:float
        // invoke: android.view.animation.Interpolator.getInterpolation(float):float
    }
    public getInterpolator():android.view.animation.Interpolator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mInterpolator:android.view.animation.Interpolator
    }
    public getTypeMask():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mTypeMask:int
    }
    public setAlpha(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mAlpha:float
    }
    public setFraction(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl->mFraction:float
    }
}
