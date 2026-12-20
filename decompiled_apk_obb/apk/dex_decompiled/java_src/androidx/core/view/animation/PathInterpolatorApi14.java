package androidx.core.view.animation;
// SourceFile: PathInterpolatorApi14.java from classes.dex
class PathInterpolatorApi14 implements android.view.animation.Interpolator {
    private static final float PRECISION;
    private final float[] mX;
    private final float[] mY;

    <init>(float, float):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.createQuad(float, float):android.graphics.Path
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.<init>(android.graphics.Path):void
    }
    <init>(float, float, float, float):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.createCubic(float, float, float, float):android.graphics.Path
        // invoke: androidx.core.view.animation.PathInterpolatorApi14.<init>(android.graphics.Path):void
    }
    <init>(android.graphics.Path):void {
        // registers=10, insnsUnits=62, instructions=35, tries=0
        // type-ref: android.graphics.PathMeasure
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mX:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mY:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mX:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mY:float[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.PathMeasure.<init>(android.graphics.Path, boolean):void
        // invoke: android.graphics.PathMeasure.getLength():float
        // invoke: android.graphics.PathMeasure.getPosTan(float, float[], float[]):boolean
    }
    private static createCubic(float, float, float, float):android.graphics.Path {
        // registers=12, insnsUnits=22, instructions=13, tries=0
        // type-ref: android.graphics.Path
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.cubicTo(float, float, float, float, float, float):void
    }
    private static createQuad(float, float):android.graphics.Path {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.graphics.Path
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.quadTo(float, float, float, float):void
    }
    public getInterpolation(float):float {
        // registers=8, insnsUnits=70, instructions=44, tries=0
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mX:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mX:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mX:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mY:float[]
        // field-ref: androidx.core.view.animation.PathInterpolatorApi14->mY:float[]
    }
}
