package androidx.core.view;
// SourceFile: ViewPropertyAnimatorCompat.java from classes.dex
public final class ViewPropertyAnimatorCompat {
    static final int LISTENER_TAG_ID;
    java.lang.Runnable mEndAction;
    int mOldLayerType;
    java.lang.Runnable mStartAction;
    private java.lang.ref.WeakReference mView;

    <init>(android.view.View):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mStartAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mEndAction:java.lang.Runnable
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mOldLayerType:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private setListenerInternal(android.view.View, androidx.core.view.ViewPropertyAnimatorListener):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat$1
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat$1.<init>(androidx.core.view.ViewPropertyAnimatorCompat, androidx.core.view.ViewPropertyAnimatorListener, android.view.View):void
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
    }
    public alpha(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.alpha(float):android.view.ViewPropertyAnimator
    }
    public alphaBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.alphaBy(float):android.view.ViewPropertyAnimator
    }
    public cancel():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.cancel():void
    }
    public getDuration():long {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.getDuration():long
    }
    public getInterpolator():android.view.animation.Interpolator {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.animation.Interpolator
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.getInterpolator():android.animation.TimeInterpolator
    }
    public getStartDelay():long {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.getStartDelay():long
    }
    public rotation(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.rotation(float):android.view.ViewPropertyAnimator
    }
    public rotationBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.rotationBy(float):android.view.ViewPropertyAnimator
    }
    public rotationX(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.rotationX(float):android.view.ViewPropertyAnimator
    }
    public rotationXBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.rotationXBy(float):android.view.ViewPropertyAnimator
    }
    public rotationY(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.rotationY(float):android.view.ViewPropertyAnimator
    }
    public rotationYBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.rotationYBy(float):android.view.ViewPropertyAnimator
    }
    public scaleX(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.scaleX(float):android.view.ViewPropertyAnimator
    }
    public scaleXBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.scaleXBy(float):android.view.ViewPropertyAnimator
    }
    public scaleY(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.scaleY(float):android.view.ViewPropertyAnimator
    }
    public scaleYBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.scaleYBy(float):android.view.ViewPropertyAnimator
    }
    public setDuration(long):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setDuration(long):android.view.ViewPropertyAnimator
    }
    public setInterpolator(android.view.animation.Interpolator):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setInterpolator(android.animation.TimeInterpolator):android.view.ViewPropertyAnimator
    }
    public setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListenerInternal(android.view.View, androidx.core.view.ViewPropertyAnimatorListener):void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14.<init>(androidx.core.view.ViewPropertyAnimatorCompat):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListenerInternal(android.view.View, androidx.core.view.ViewPropertyAnimatorListener):void
    }
    public setStartDelay(long):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setStartDelay(long):android.view.ViewPropertyAnimator
    }
    public setUpdateListener(androidx.core.view.ViewPropertyAnimatorUpdateListener):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat$2
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat$2.<init>(androidx.core.view.ViewPropertyAnimatorCompat, androidx.core.view.ViewPropertyAnimatorUpdateListener, android.view.View):void
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setUpdateListener(android.animation.ValueAnimator$AnimatorUpdateListener):android.view.ViewPropertyAnimator
    }
    public start():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.start():void
    }
    public translationX(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.translationX(float):android.view.ViewPropertyAnimator
    }
    public translationXBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.translationXBy(float):android.view.ViewPropertyAnimator
    }
    public translationY(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.translationY(float):android.view.ViewPropertyAnimator
    }
    public translationYBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.translationYBy(float):android.view.ViewPropertyAnimator
    }
    public translationZ(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.translationZ(float):android.view.ViewPropertyAnimator
    }
    public translationZBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.translationZBy(float):android.view.ViewPropertyAnimator
    }
    public withEndAction(java.lang.Runnable):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mEndAction:java.lang.Runnable
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.withEndAction(java.lang.Runnable):android.view.ViewPropertyAnimator
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14.<init>(androidx.core.view.ViewPropertyAnimatorCompat):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListenerInternal(android.view.View, androidx.core.view.ViewPropertyAnimatorListener):void
    }
    public withLayer():androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mOldLayerType:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.withLayer():android.view.ViewPropertyAnimator
        // invoke: android.view.View.getLayerType():int
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14.<init>(androidx.core.view.ViewPropertyAnimatorCompat):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListenerInternal(android.view.View, androidx.core.view.ViewPropertyAnimatorListener):void
    }
    public withStartAction(java.lang.Runnable):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mStartAction:java.lang.Runnable
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.withStartAction(java.lang.Runnable):android.view.ViewPropertyAnimator
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat$ViewPropertyAnimatorListenerApi14.<init>(androidx.core.view.ViewPropertyAnimatorCompat):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListenerInternal(android.view.View, androidx.core.view.ViewPropertyAnimatorListener):void
    }
    public x(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.x(float):android.view.ViewPropertyAnimator
    }
    public xBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.xBy(float):android.view.ViewPropertyAnimator
    }
    public y(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.y(float):android.view.ViewPropertyAnimator
    }
    public yBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.yBy(float):android.view.ViewPropertyAnimator
    }
    public z(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.z(float):android.view.ViewPropertyAnimator
    }
    public zBy(float):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.core.view.ViewPropertyAnimatorCompat->mView:java.lang.ref.WeakReference
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.zBy(float):android.view.ViewPropertyAnimator
    }
}
