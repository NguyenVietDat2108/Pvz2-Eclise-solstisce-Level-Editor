package androidx.appcompat.graphics.drawable;
// SourceFile: AnimatedStateListDrawableCompat.java from classes.dex
class AnimatedStateListDrawableCompat$FrameInterpolator implements android.animation.TimeInterpolator {
    private int[] mFrameTimes;
    private int mFrames;
    private int mTotalDuration;

    <init>(android.graphics.drawable.AnimationDrawable, boolean):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator.updateFrames(android.graphics.drawable.AnimationDrawable, boolean):int
    }
    public getInterpolation(float):float {
        // registers=6, insnsUnits=40, instructions=28, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mTotalDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mFrames:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mFrameTimes:int[]
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mTotalDuration:int
    }
    getTotalDuration():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mTotalDuration:int
    }
    updateFrames(android.graphics.drawable.AnimationDrawable, boolean):int {
        // registers=8, insnsUnits=44, instructions=26, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mFrames:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mFrameTimes:int[]
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mFrameTimes:int[]
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mFrameTimes:int[]
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator->mTotalDuration:int
        // invoke: android.graphics.drawable.AnimationDrawable.getNumberOfFrames():int
        // invoke: android.graphics.drawable.AnimationDrawable.getDuration(int):int
    }
}
