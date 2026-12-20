package androidx.core.widget;
// SourceFile: AutoScrollHelper.java from classes.dex
public abstract class AutoScrollHelper implements android.view.View$OnTouchListener {
    private static final int DEFAULT_ACTIVATION_DELAY;
    private static final int DEFAULT_EDGE_TYPE;
    private static final float DEFAULT_MAXIMUM_EDGE;
    private static final int DEFAULT_MAXIMUM_VELOCITY_DIPS;
    private static final int DEFAULT_MINIMUM_VELOCITY_DIPS;
    private static final int DEFAULT_RAMP_DOWN_DURATION;
    private static final int DEFAULT_RAMP_UP_DURATION;
    private static final float DEFAULT_RELATIVE_EDGE;
    private static final float DEFAULT_RELATIVE_VELOCITY;
    public static final int EDGE_TYPE_INSIDE;
    public static final int EDGE_TYPE_INSIDE_EXTEND;
    public static final int EDGE_TYPE_OUTSIDE;
    private static final int HORIZONTAL;
    public static final float NO_MAX;
    public static final float NO_MIN;
    public static final float RELATIVE_UNSPECIFIED;
    private static final int VERTICAL;
    private int mActivationDelay;
    private boolean mAlreadyDelayed;
    boolean mAnimating;
    private final android.view.animation.Interpolator mEdgeInterpolator;
    private int mEdgeType;
    private boolean mEnabled;
    private boolean mExclusive;
    private float[] mMaximumEdges;
    private float[] mMaximumVelocity;
    private float[] mMinimumVelocity;
    boolean mNeedsCancel;
    boolean mNeedsReset;
    private float[] mRelativeEdges;
    private float[] mRelativeVelocity;
    private java.lang.Runnable mRunnable;
    final androidx.core.widget.AutoScrollHelper$ClampedScroller mScroller;
    final android.view.View mTarget;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->DEFAULT_ACTIVATION_DELAY:int
        // invoke: android.view.ViewConfiguration.getTapTimeout():int
    }
    public <init>(android.view.View):void {
        // registers=5, insnsUnits=166, instructions=57, tries=0
        // type-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller
        // type-ref: android.view.animation.AccelerateInterpolator
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // field-ref: androidx.core.widget.AutoScrollHelper->mEdgeInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.core.widget.AutoScrollHelper->mRelativeEdges:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mMaximumEdges:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mRelativeVelocity:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mMinimumVelocity:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mMaximumVelocity:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mTarget:android.view.View
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.core.widget.AutoScrollHelper->DEFAULT_ACTIVATION_DELAY:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.<init>():void
        // invoke: android.view.animation.AccelerateInterpolator.<init>():void
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.core.widget.AutoScrollHelper.setMaximumVelocity(float, float):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setMinimumVelocity(float, float):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setEdgeType(int):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setMaximumEdges(float, float):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setRelativeEdges(float, float):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setRelativeVelocity(float, float):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setActivationDelay(int):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setRampUpDuration(int):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.AutoScrollHelper.setRampDownDuration(int):androidx.core.widget.AutoScrollHelper
    }
    private computeTargetVelocity(int, float, float, float):float {
        // registers=8, insnsUnits=52, instructions=29, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mRelativeEdges:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mMaximumEdges:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mRelativeVelocity:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mMinimumVelocity:float[]
        // field-ref: androidx.core.widget.AutoScrollHelper->mMaximumVelocity:float[]
        // invoke: androidx.core.widget.AutoScrollHelper.getEdgeValue(float, float, float, float):float
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(float, float, float):float
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(float, float, float):float
    }
    static constrain(float, float, float):float {
        // registers=4, insnsUnits=11, instructions=7, tries=0
    }
    static constrain(int, int, int):int {
        // registers=3, insnsUnits=7, instructions=5, tries=0
    }
    private constrainEdgeValue(float, float):float {
        // registers=8, insnsUnits=45, instructions=29, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mEdgeType:int
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
    }
    private getEdgeValue(float, float, float, float):float {
        // registers=6, insnsUnits=50, instructions=29, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mEdgeInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.core.widget.AutoScrollHelper->mEdgeInterpolator:android.view.animation.Interpolator
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(float, float, float):float
        // invoke: androidx.core.widget.AutoScrollHelper.constrainEdgeValue(float, float):float
        // invoke: androidx.core.widget.AutoScrollHelper.constrainEdgeValue(float, float):float
        // invoke: android.view.animation.Interpolator.getInterpolation(float):float
        // invoke: android.view.animation.Interpolator.getInterpolation(float):float
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(float, float, float):float
    }
    private requestStop():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsReset:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.requestStop():void
    }
    private startAnimating():void {
        // registers=7, insnsUnits=41, instructions=21, tries=0
        // type-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable
        // field-ref: androidx.core.widget.AutoScrollHelper->mRunnable:java.lang.Runnable
        // field-ref: androidx.core.widget.AutoScrollHelper->mRunnable:java.lang.Runnable
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsReset:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mAlreadyDelayed:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mActivationDelay:int
        // field-ref: androidx.core.widget.AutoScrollHelper->mTarget:android.view.View
        // field-ref: androidx.core.widget.AutoScrollHelper->mRunnable:java.lang.Runnable
        // field-ref: androidx.core.widget.AutoScrollHelper->mRunnable:java.lang.Runnable
        // field-ref: androidx.core.widget.AutoScrollHelper->mAlreadyDelayed:boolean
        // invoke: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable.<init>(androidx.core.widget.AutoScrollHelper):void
        // invoke: androidx.core.view.ViewCompat.postOnAnimationDelayed(android.view.View, java.lang.Runnable, long):void
        // invoke: java.lang.Runnable.run():void
    }
    public abstract canTargetScrollHorizontally(int):boolean {
    }
    public abstract canTargetScrollVertically(int):boolean {
    }
    cancelTargetTouch():void {
        // registers=9, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mTarget:android.view.View
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: android.view.View.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mEnabled:boolean
    }
    public isExclusive():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mExclusive:boolean
    }
    public onTouch(android.view.View, android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=98, instructions=54, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mEnabled:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsCancel:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mAlreadyDelayed:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mTarget:android.view.View
        // field-ref: androidx.core.widget.AutoScrollHelper->mTarget:android.view.View
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mExclusive:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.core.widget.AutoScrollHelper.requestStop():void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.core.widget.AutoScrollHelper.computeTargetVelocity(int, float, float, float):float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.View.getHeight():int
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.core.widget.AutoScrollHelper.computeTargetVelocity(int, float, float, float):float
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.setTargetVelocity(float, float):void
        // invoke: androidx.core.widget.AutoScrollHelper.shouldAnimate():boolean
        // invoke: androidx.core.widget.AutoScrollHelper.startAnimating():void
    }
    public abstract scrollTargetBy(int, int):void {
    }
    public setActivationDelay(int):androidx.core.widget.AutoScrollHelper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mActivationDelay:int
    }
    public setEdgeType(int):androidx.core.widget.AutoScrollHelper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mEdgeType:int
    }
    public setEnabled(boolean):androidx.core.widget.AutoScrollHelper {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mEnabled:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper->mEnabled:boolean
        // invoke: androidx.core.widget.AutoScrollHelper.requestStop():void
    }
    public setExclusive(boolean):androidx.core.widget.AutoScrollHelper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mExclusive:boolean
    }
    public setMaximumEdges(float, float):androidx.core.widget.AutoScrollHelper {
        // registers=5, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mMaximumEdges:float[]
    }
    public setMaximumVelocity(float, float):androidx.core.widget.AutoScrollHelper {
        // registers=6, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mMaximumVelocity:float[]
    }
    public setMinimumVelocity(float, float):androidx.core.widget.AutoScrollHelper {
        // registers=6, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mMinimumVelocity:float[]
    }
    public setRampDownDuration(int):androidx.core.widget.AutoScrollHelper {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.setRampDownDuration(int):void
    }
    public setRampUpDuration(int):androidx.core.widget.AutoScrollHelper {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.setRampUpDuration(int):void
    }
    public setRelativeEdges(float, float):androidx.core.widget.AutoScrollHelper {
        // registers=5, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mRelativeEdges:float[]
    }
    public setRelativeVelocity(float, float):androidx.core.widget.AutoScrollHelper {
        // registers=6, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mRelativeVelocity:float[]
    }
    shouldAnimate():boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.getVerticalDirection():int
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.getHorizontalDirection():int
        // invoke: androidx.core.widget.AutoScrollHelper.canTargetScrollVertically(int):boolean
        // invoke: androidx.core.widget.AutoScrollHelper.canTargetScrollHorizontally(int):boolean
    }
}
