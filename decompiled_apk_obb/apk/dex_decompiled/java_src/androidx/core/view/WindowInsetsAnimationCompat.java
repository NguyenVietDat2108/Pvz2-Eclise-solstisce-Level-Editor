package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
public final class WindowInsetsAnimationCompat {
    private static final boolean DEBUG;
    private static final java.lang.String TAG;
    private androidx.core.view.WindowInsetsAnimationCompat$Impl mImpl;

    public <init>(int, android.view.animation.Interpolator, long):void {
        // registers=7, insnsUnits=40, instructions=20, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.<init>(int, android.view.animation.Interpolator, long):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.<init>(int, android.view.animation.Interpolator, long):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.<init>(int, android.view.animation.Interpolator, long):void
    }
    private <init>(android.view.WindowInsetsAnimation):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.<init>(int, android.view.animation.Interpolator, long):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.<init>(android.view.WindowInsetsAnimation):void
    }
    static setCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.setCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.setCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void
    }
    static toWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.<init>(android.view.WindowInsetsAnimation):void
    }
    public getAlpha():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.getAlpha():float
    }
    public getDurationMillis():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.getDurationMillis():long
    }
    public getFraction():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.getFraction():float
    }
    public getInterpolatedFraction():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.getInterpolatedFraction():float
    }
    public getInterpolator():android.view.animation.Interpolator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.getInterpolator():android.view.animation.Interpolator
    }
    public getTypeMask():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.getTypeMask():int
    }
    public setAlpha(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.setAlpha(float):void
    }
    public setFraction(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat->mImpl:androidx.core.view.WindowInsetsAnimationCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.setFraction(float):void
    }
}
