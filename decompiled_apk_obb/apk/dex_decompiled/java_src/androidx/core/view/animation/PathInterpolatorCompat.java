package androidx.core.view.animation;
// SourceFile: PathInterpolatorCompat.java from classes.dex
public final class PathInterpolatorCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(float, float):android.view.animation.Interpolator {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.animation.PathInterpolator
        // type-ref: androidx.core.view.animation.PathInterpolatorApi14
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.animation.PathInterpolator.<init>(float, float):void
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.<init>(float, float):void
    }
    public static create(float, float, float, float):android.view.animation.Interpolator {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.animation.PathInterpolator
        // type-ref: androidx.core.view.animation.PathInterpolatorApi14
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.animation.PathInterpolator.<init>(float, float, float, float):void
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.<init>(float, float, float, float):void
    }
    public static create(android.graphics.Path):android.view.animation.Interpolator {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.animation.PathInterpolator
        // type-ref: androidx.core.view.animation.PathInterpolatorApi14
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.animation.PathInterpolator.<init>(android.graphics.Path):void
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.<init>(android.graphics.Path):void
    }
}
