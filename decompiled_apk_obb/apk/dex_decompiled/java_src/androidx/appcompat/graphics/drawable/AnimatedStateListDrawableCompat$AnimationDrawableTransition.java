package androidx.appcompat.graphics.drawable;
// SourceFile: AnimatedStateListDrawableCompat.java from classes.dex
class AnimatedStateListDrawableCompat$AnimationDrawableTransition extends androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition {
    private final android.animation.ObjectAnimator mAnim;
    private final boolean mHasReversibleFlag;

    <init>(android.graphics.drawable.AnimationDrawable, boolean, boolean):void {
        // registers=9, insnsUnits=64, instructions=35, tries=0
        // const-string: "currentIndex"
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator
        // type-ref: int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition->mHasReversibleFlag:boolean
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition->mAnim:android.animation.ObjectAnimator
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.<init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$1):void
        // invoke: android.graphics.drawable.AnimationDrawable.getNumberOfFrames():int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator.<init>(android.graphics.drawable.AnimationDrawable, boolean):void
        // invoke: android.animation.ObjectAnimator.ofInt(java.lang.Object, java.lang.String, int[]):android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.setAutoCancel(boolean):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$FrameInterpolator.getTotalDuration():int
        // invoke: android.animation.ObjectAnimator.setDuration(long):android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.setInterpolator(android.animation.TimeInterpolator):void
    }
    public canReverse():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition->mHasReversibleFlag:boolean
    }
    public reverse():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition->mAnim:android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.reverse():void
    }
    public start():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition->mAnim:android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.start():void
    }
    public stop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition->mAnim:android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.cancel():void
    }
}
