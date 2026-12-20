package androidx.vectordrawable.graphics.drawable;
// SourceFile: AnimatedVectorDrawableCompat.java from classes.dex
class AnimatedVectorDrawableCompat$2 extends android.animation.AnimatorListenerAdapter {
    final androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat this$0;

    <init>(androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2->this$0:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2->this$0:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2->this$0:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback.onAnimationEnd(android.graphics.drawable.Drawable):void
    }
    public onAnimationStart(android.animation.Animator):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2->this$0:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2->this$0:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback.onAnimationStart(android.graphics.drawable.Drawable):void
    }
}
