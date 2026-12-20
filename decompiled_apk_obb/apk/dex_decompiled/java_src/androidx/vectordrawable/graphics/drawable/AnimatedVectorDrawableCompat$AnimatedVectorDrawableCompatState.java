package androidx.vectordrawable.graphics.drawable;
// SourceFile: AnimatedVectorDrawableCompat.java from classes.dex
class AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState extends android.graphics.drawable.Drawable$ConstantState {
    android.animation.AnimatorSet mAnimatorSet;
    java.util.ArrayList mAnimators;
    int mChangingConfigurations;
    androidx.collection.ArrayMap mTargetNameMap;
    androidx.vectordrawable.graphics.drawable.VectorDrawableCompat mVectorDrawable;

    public <init>(android.content.Context, androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState, android.graphics.drawable.Drawable$Callback, android.content.res.Resources):void {
        // registers=7, insnsUnits=136, instructions=65, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // type-ref: android.animation.Animator
        // type-ref: java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mTargetNameMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mTargetNameMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mTargetNameMap:androidx.collection.ArrayMap
        // invoke: android.graphics.drawable.Drawable$ConstantState.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getBounds():android.graphics.Rect
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setBounds(android.graphics.Rect):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setAllowCaching(boolean):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.animation.Animator.clone():android.animation.Animator
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getTargetByName(java.lang.String):java.lang.Object
        // invoke: android.animation.Animator.setTarget(java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState.setupAnimatorSet():void
    }
    public getChangingConfigurations():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mChangingConfigurations:int
    }
    public newDrawable():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "No constant state support for SDK < 24."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "No constant state support for SDK < 24."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setupAnimatorSet():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // invoke: android.animation.AnimatorSet.<init>():void
        // invoke: android.animation.AnimatorSet.playTogether(java.util.Collection):void
    }
}
