package androidx.interpolator.view.animation;
// SourceFile: LookupTableInterpolator.java from classes.dex
abstract class LookupTableInterpolator implements android.view.animation.Interpolator {
    private final float mStepSize;
    private final float[] mValues;

    protected <init>(float[]):void {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.interpolator.view.animation.LookupTableInterpolator->mValues:float[]
        // field-ref: androidx.interpolator.view.animation.LookupTableInterpolator->mStepSize:float
        // invoke: java.lang.Object.<init>():void
    }
    public getInterpolation(float):float {
        // registers=6, insnsUnits=51, instructions=32, tries=0
        // field-ref: androidx.interpolator.view.animation.LookupTableInterpolator->mValues:float[]
        // field-ref: androidx.interpolator.view.animation.LookupTableInterpolator->mStepSize:float
        // field-ref: androidx.interpolator.view.animation.LookupTableInterpolator->mValues:float[]
        // invoke: java.lang.Math.min(int, int):int
    }
}
