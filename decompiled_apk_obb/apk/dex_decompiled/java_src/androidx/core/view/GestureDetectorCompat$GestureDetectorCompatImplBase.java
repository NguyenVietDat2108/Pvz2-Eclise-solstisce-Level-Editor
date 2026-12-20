package androidx.core.view;
// SourceFile: GestureDetectorCompat.java from classes.dex
class GestureDetectorCompat$GestureDetectorCompatImplBase implements androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl {
    private static final int DOUBLE_TAP_TIMEOUT;
    private static final int LONG_PRESS;
    private static final int SHOW_PRESS;
    private static final int TAP;
    private static final int TAP_TIMEOUT;
    private boolean mAlwaysInBiggerTapRegion;
    private boolean mAlwaysInTapRegion;
    android.view.MotionEvent mCurrentDownEvent;
    boolean mDeferConfirmSingleTap;
    android.view.GestureDetector$OnDoubleTapListener mDoubleTapListener;
    private int mDoubleTapSlopSquare;
    private float mDownFocusX;
    private float mDownFocusY;
    private final android.os.Handler mHandler;
    private boolean mInLongPress;
    private boolean mIsDoubleTapping;
    private boolean mIsLongpressEnabled;
    private float mLastFocusX;
    private float mLastFocusY;
    final android.view.GestureDetector$OnGestureListener mListener;
    private int mMaximumFlingVelocity;
    private int mMinimumFlingVelocity;
    private android.view.MotionEvent mPreviousUpEvent;
    boolean mStillDown;
    private int mTouchSlopSquare;
    private android.view.VelocityTracker mVelocityTracker;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->TAP_TIMEOUT:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->DOUBLE_TAP_TIMEOUT:int
        // invoke: android.view.ViewConfiguration.getTapTimeout():int
        // invoke: android.view.ViewConfiguration.getDoubleTapTimeout():int
    }
    <init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // type-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler
        // type-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler
        // type-ref: android.view.GestureDetector$OnDoubleTapListener
        // type-ref: android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler.<init>(androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase, android.os.Handler):void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler.<init>(androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase):void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.setOnDoubleTapListener(android.view.GestureDetector$OnDoubleTapListener):void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.init(android.content.Context):void
    }
    private cancel():void {
        // registers=3, insnsUnits=44, instructions=23, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsDoubleTapping:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mStillDown:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInBiggerTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.view.VelocityTracker.recycle():void
    }
    private cancelTaps():void {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsDoubleTapping:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInBiggerTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
    }
    private init(android.content.Context):void {
        // registers=5, insnsUnits=58, instructions=30, tries=0
        // const-string: "OnGestureListener must not be null"
        // const-string: "Context must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsLongpressEnabled:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mMinimumFlingVelocity:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mMaximumFlingVelocity:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mTouchSlopSquare:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapSlopSquare:int
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: android.view.ViewConfiguration.getScaledDoubleTapSlop():int
        // invoke: android.view.ViewConfiguration.getScaledMinimumFlingVelocity():int
        // invoke: android.view.ViewConfiguration.getScaledMaximumFlingVelocity():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private isConsideredDoubleTap(android.view.MotionEvent, android.view.MotionEvent, android.view.MotionEvent):boolean {
        // registers=10, insnsUnits=56, instructions=35, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInBiggerTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->DOUBLE_TAP_TIMEOUT:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapSlopSquare:int
        // invoke: android.view.MotionEvent.getEventTime():long
        // invoke: android.view.MotionEvent.getEventTime():long
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getY():float
    }
    dispatchLongPress():void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.view.GestureDetector$OnGestureListener.onLongPress(android.view.MotionEvent):void
    }
    public isLongpressEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsLongpressEnabled:boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=14, insnsUnits=593, instructions=317, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mMaximumFlingVelocity:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsDoubleTapping:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mTouchSlopSquare:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mTouchSlopSquare:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInBiggerTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mStillDown:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsDoubleTapping:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mMaximumFlingVelocity:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mMinimumFlingVelocity:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mMinimumFlingVelocity:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mPreviousUpEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mPreviousUpEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsDoubleTapping:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mPreviousUpEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsDoubleTapping:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->DOUBLE_TAP_TIMEOUT:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusX:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mLastFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDownFocusY:float
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mAlwaysInBiggerTapRegion:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mStillDown:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mInLongPress:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsLongpressEnabled:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->TAP_TIMEOUT:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mHandler:android.os.Handler
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->TAP_TIMEOUT:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerCount():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int, float):void
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: android.view.VelocityTracker.clear():void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.cancelTaps():void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.cancel():void
        // invoke: android.view.GestureDetector$OnDoubleTapListener.onDoubleTapEvent(android.view.MotionEvent):boolean
        // invoke: android.view.GestureDetector$OnGestureListener.onScroll(android.view.MotionEvent, android.view.MotionEvent, float, float):boolean
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.view.GestureDetector$OnGestureListener.onScroll(android.view.MotionEvent, android.view.MotionEvent, float, float):boolean
        // invoke: android.view.MotionEvent.obtain(android.view.MotionEvent):android.view.MotionEvent
        // invoke: android.view.GestureDetector$OnDoubleTapListener.onDoubleTapEvent(android.view.MotionEvent):boolean
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.view.GestureDetector$OnGestureListener.onSingleTapUp(android.view.MotionEvent):boolean
        // invoke: android.view.GestureDetector$OnDoubleTapListener.onSingleTapConfirmed(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int, float):void
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.view.GestureDetector$OnGestureListener.onFling(android.view.MotionEvent, android.view.MotionEvent, float, float):boolean
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: android.view.VelocityTracker.recycle():void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.hasMessages(int):boolean
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.isConsideredDoubleTap(android.view.MotionEvent, android.view.MotionEvent, android.view.MotionEvent):boolean
        // invoke: android.view.GestureDetector$OnDoubleTapListener.onDoubleTap(android.view.MotionEvent):boolean
        // invoke: android.view.GestureDetector$OnDoubleTapListener.onDoubleTapEvent(android.view.MotionEvent):boolean
        // invoke: android.os.Handler.sendEmptyMessageDelayed(int, long):boolean
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: android.view.MotionEvent.obtain(android.view.MotionEvent):android.view.MotionEvent
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.view.MotionEvent.getDownTime():long
        // invoke: android.view.ViewConfiguration.getLongPressTimeout():int
        // invoke: android.os.Handler.sendEmptyMessageAtTime(int, long):boolean
        // invoke: android.view.MotionEvent.getDownTime():long
        // invoke: android.os.Handler.sendEmptyMessageAtTime(int, long):boolean
        // invoke: android.view.GestureDetector$OnGestureListener.onDown(android.view.MotionEvent):boolean
    }
    public setIsLongpressEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mIsLongpressEnabled:boolean
    }
    public setOnDoubleTapListener(android.view.GestureDetector$OnDoubleTapListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
    }
}
