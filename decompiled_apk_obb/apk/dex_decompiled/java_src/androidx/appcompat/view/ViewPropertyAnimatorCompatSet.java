package androidx.appcompat.view;
// SourceFile: ViewPropertyAnimatorCompatSet.java from classes.dex
public class ViewPropertyAnimatorCompatSet {
    final java.util.ArrayList mAnimators;
    private long mDuration;
    private android.view.animation.Interpolator mInterpolator;
    private boolean mIsStarted;
    androidx.core.view.ViewPropertyAnimatorListener mListener;
    private final androidx.core.view.ViewPropertyAnimatorListenerAdapter mProxyListener;

    public <init>():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1
        // type-ref: java.util.ArrayList
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mDuration:long
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mProxyListener:androidx.core.view.ViewPropertyAnimatorListenerAdapter
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1.<init>(androidx.appcompat.view.ViewPropertyAnimatorCompatSet):void
        // invoke: java.util.ArrayList.<init>():void
    }
    public cancel():void {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.cancel():void
    }
    onAnimationsEnded():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
    }
    public play(androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public playSequentially(androidx.core.view.ViewPropertyAnimatorCompat, androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.getDuration():long
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setStartDelay(long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public setDuration(long):androidx.appcompat.view.ViewPropertyAnimatorCompatSet {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mDuration:long
    }
    public setInterpolator(android.view.animation.Interpolator):androidx.appcompat.view.ViewPropertyAnimatorCompatSet {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mInterpolator:android.view.animation.Interpolator
    }
    public setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.appcompat.view.ViewPropertyAnimatorCompatSet {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mListener:androidx.core.view.ViewPropertyAnimatorListener
    }
    public start():void {
        // registers=8, insnsUnits=58, instructions=29, tries=0
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mDuration:long
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mProxyListener:androidx.core.view.ViewPropertyAnimatorListenerAdapter
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mIsStarted:boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setDuration(long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setInterpolator(android.view.animation.Interpolator):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.start():void
    }
}
