package androidx.core.view;
// SourceFile: ViewPropertyAnimatorCompat.java from classes.dex
class ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14 implements androidx.core.view.ViewPropertyAnimatorListener {
    boolean mAnimEndCalled;
    androidx.core.view.ViewPropertyAnimatorCompat mVpa;

    <init>(androidx.core.view.ViewPropertyAnimatorCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationCancel(android.view.View):void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.core.view.ViewPropertyAnimatorListener
        // type-ref: androidx.core.view.ViewPropertyAnimatorListener
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationCancel(android.view.View):void
    }
    public onAnimationEnd(android.view.View):void {
        // registers=5, insnsUnits=68, instructions=35, tries=0
        // type-ref: androidx.core.view.ViewPropertyAnimatorListener
        // type-ref: androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mOldLayerType:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mOldLayerType:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mOldLayerType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mAnimEndCalled:boolean
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mEndAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mEndAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mEndAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mAnimEndCalled:boolean
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
        // invoke: java.lang.Runnable.run():void
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationEnd(android.view.View):void
    }
    public onAnimationStart(android.view.View):void {
        // registers=5, insnsUnits=51, instructions=27, tries=0
        // type-ref: androidx.core.view.ViewPropertyAnimatorListener
        // type-ref: androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mAnimEndCalled:boolean
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mOldLayerType:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mStartAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mStartAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14->mVpa:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mStartAction:java.lang.Runnable
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
        // invoke: java.lang.Runnable.run():void
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationStart(android.view.View):void
    }
}
