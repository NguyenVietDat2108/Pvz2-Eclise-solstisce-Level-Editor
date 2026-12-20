package androidx.customview.widget;
// SourceFile: ViewDragHelper.java from classes.dex
public class ViewDragHelper {
    private static final int BASE_SETTLE_DURATION;
    public static final int DIRECTION_ALL;
    public static final int DIRECTION_HORIZONTAL;
    public static final int DIRECTION_VERTICAL;
    public static final int EDGE_ALL;
    public static final int EDGE_BOTTOM;
    public static final int EDGE_LEFT;
    public static final int EDGE_RIGHT;
    private static final int EDGE_SIZE;
    public static final int EDGE_TOP;
    public static final int INVALID_POINTER;
    private static final int MAX_SETTLE_DURATION;
    public static final int STATE_DRAGGING;
    public static final int STATE_IDLE;
    public static final int STATE_SETTLING;
    private static final java.lang.String TAG;
    private static final android.view.animation.Interpolator sInterpolator;
    private int mActivePointerId;
    private final androidx.customview.widget.ViewDragHelper$Callback mCallback;
    private android.view.View mCapturedView;
    private int mDragState;
    private int[] mEdgeDragsInProgress;
    private int[] mEdgeDragsLocked;
    private int mEdgeSize;
    private int[] mInitialEdgesTouched;
    private float[] mInitialMotionX;
    private float[] mInitialMotionY;
    private float[] mLastMotionX;
    private float[] mLastMotionY;
    private float mMaxVelocity;
    private float mMinVelocity;
    private final android.view.ViewGroup mParentView;
    private int mPointersDown;
    private boolean mReleaseInProgress;
    private android.widget.OverScroller mScroller;
    private final java.lang.Runnable mSetIdleRunnable;
    private int mTouchSlop;
    private int mTrackingEdges;
    private android.view.VelocityTracker mVelocityTracker;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.customview.widget.ViewDragHelper$1
        // field-ref: androidx.customview.widget.ViewDragHelper->sInterpolator:android.view.animation.Interpolator
        // invoke: androidx.customview.widget.ViewDragHelper$1.<init>():void
    }
    private <init>(android.content.Context, android.view.ViewGroup, androidx.customview.widget.ViewDragHelper$Callback):void {
        // registers=5, insnsUnits=91, instructions=47, tries=0
        // const-string: "Callback may not be null"
        // const-string: "Parent view may not be null"
        // type-ref: androidx.customview.widget.ViewDragHelper$2
        // type-ref: android.widget.OverScroller
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mSetIdleRunnable:java.lang.Runnable
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeSize:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mMaxVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->sInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.customview.widget.ViewDragHelper$2.<init>(androidx.customview.widget.ViewDragHelper):void
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: android.view.ViewConfiguration.getScaledMaximumFlingVelocity():int
        // invoke: android.view.ViewConfiguration.getScaledMinimumFlingVelocity():int
        // invoke: android.widget.OverScroller.<init>(android.content.Context, android.view.animation.Interpolator):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private checkNewEdgeDrag(float, float, int, int):boolean {
        // registers=8, insnsUnits=88, instructions=51, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTrackingEdges:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsLocked:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsLocked:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onEdgeLock(int):boolean
    }
    private checkTouchSlop(android.view.View, float, float):boolean {
        // registers=8, insnsUnits=77, instructions=48, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getViewHorizontalDragRange(android.view.View):int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getViewVerticalDragRange(android.view.View):int
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
    }
    private clampMag(float, float, float):float {
        // registers=6, insnsUnits=22, instructions=14, tries=0
        // invoke: java.lang.Math.abs(float):float
    }
    private clampMag(int, int, int):int {
        // registers=5, insnsUnits=16, instructions=11, tries=0
        // invoke: java.lang.Math.abs(int):int
    }
    private clearMotionHistory():void {
        // registers=3, insnsUnits=43, instructions=20, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsLocked:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mPointersDown:int
        // invoke: java.util.Arrays.fill(float[], float):void
        // invoke: java.util.Arrays.fill(float[], float):void
        // invoke: java.util.Arrays.fill(float[], float):void
        // invoke: java.util.Arrays.fill(float[], float):void
        // invoke: java.util.Arrays.fill(int[], int):void
        // invoke: java.util.Arrays.fill(int[], int):void
        // invoke: java.util.Arrays.fill(int[], int):void
    }
    private clearMotionHistory(int):void {
        // registers=4, insnsUnits=52, instructions=29, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsLocked:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mPointersDown:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mPointersDown:int
        // invoke: androidx.customview.widget.ViewDragHelper.isPointerDown(int):boolean
    }
    private computeAxisDuration(int, int, int):int {
        // registers=7, insnsUnits=76, instructions=46, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // invoke: android.view.ViewGroup.getWidth():int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.customview.widget.ViewDragHelper.distanceInfluenceForSnapDuration(float):float
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.min(int, int):int
    }
    private computeSettleDuration(android.view.View, int, int, int, int):int {
        // registers=12, insnsUnits=85, instructions=53, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mMaxVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mMaxVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // invoke: androidx.customview.widget.ViewDragHelper.clampMag(int, int, int):int
        // invoke: androidx.customview.widget.ViewDragHelper.clampMag(int, int, int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getViewHorizontalDragRange(android.view.View):int
        // invoke: androidx.customview.widget.ViewDragHelper.computeAxisDuration(int, int, int):int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getViewVerticalDragRange(android.view.View):int
        // invoke: androidx.customview.widget.ViewDragHelper.computeAxisDuration(int, int, int):int
    }
    public static create(android.view.ViewGroup, float, androidx.customview.widget.ViewDragHelper$Callback):androidx.customview.widget.ViewDragHelper {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // invoke: androidx.customview.widget.ViewDragHelper.create(android.view.ViewGroup, androidx.customview.widget.ViewDragHelper$Callback):androidx.customview.widget.ViewDragHelper
    }
    public static create(android.view.ViewGroup, androidx.customview.widget.ViewDragHelper$Callback):androidx.customview.widget.ViewDragHelper {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.customview.widget.ViewDragHelper
        // invoke: android.view.ViewGroup.getContext():android.content.Context
        // invoke: androidx.customview.widget.ViewDragHelper.<init>(android.content.Context, android.view.ViewGroup, androidx.customview.widget.ViewDragHelper$Callback):void
    }
    private dispatchViewReleased(float, float):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mReleaseInProgress:boolean
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mReleaseInProgress:boolean
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onViewReleased(android.view.View, float, float):void
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
    }
    private distanceInfluenceForSnapDuration(float):float {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // invoke: java.lang.Math.sin(double):double
    }
    private dragTo(int, int, int, int):void {
        // registers=15, insnsUnits=64, instructions=32, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.clampViewPositionHorizontal(android.view.View, int, int):int
        // invoke: androidx.core.view.ViewCompat.offsetLeftAndRight(android.view.View, int):void
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.clampViewPositionVertical(android.view.View, int, int):int
        // invoke: androidx.core.view.ViewCompat.offsetTopAndBottom(android.view.View, int):void
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onViewPositionChanged(android.view.View, int, int, int, int):void
    }
    private ensureMotionHistorySizeForId(int):void {
        // registers=11, insnsUnits=81, instructions=42, tries=0
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsLocked:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsLocked:int[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private forceSettleCapturedViewAt(int, int, int, int):boolean {
        // registers=15, insnsUnits=52, instructions=31, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.widget.OverScroller.abortAnimation():void
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
        // invoke: androidx.customview.widget.ViewDragHelper.computeSettleDuration(android.view.View, int, int, int, int):int
        // invoke: android.widget.OverScroller.startScroll(int, int, int, int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
    }
    private getEdgesTouched(int, int):int {
        // registers=6, insnsUnits=54, instructions=31, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeSize:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeSize:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeSize:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeSize:int
        // invoke: android.view.ViewGroup.getLeft():int
        // invoke: android.view.ViewGroup.getTop():int
        // invoke: android.view.ViewGroup.getRight():int
        // invoke: android.view.ViewGroup.getBottom():int
    }
    private isValidPointerForActionMove(int):boolean {
        // registers=4, insnsUnits=47, instructions=22, tries=0
        // const-string: "Ignoring pointerId="
        // const-string: " because ACTION_DOWN was not received "
        // const-string: "for this pointer before ACTION_MOVE. It likely happened because "
        // const-string: " ViewDragHelper did not receive all the events in the event stream."
        // const-string: "ViewDragHelper"
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.customview.widget.ViewDragHelper.isPointerDown(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private releaseViewForPointerUp():void {
        // registers=5, insnsUnits=45, instructions=22, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mMaxVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mMaxVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
        // field-ref: androidx.customview.widget.ViewDragHelper->mMaxVelocity:float
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int, float):void
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.clampMag(float, float, float):float
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.clampMag(float, float, float):float
        // invoke: androidx.customview.widget.ViewDragHelper.dispatchViewReleased(float, float):void
    }
    private reportNewEdgeDrags(float, float, int):void {
        // registers=6, insnsUnits=52, instructions=29, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeDragsInProgress:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // invoke: androidx.customview.widget.ViewDragHelper.checkNewEdgeDrag(float, float, int, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.checkNewEdgeDrag(float, float, int, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.checkNewEdgeDrag(float, float, int, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.checkNewEdgeDrag(float, float, int, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onEdgeDragStarted(int, int):void
    }
    private saveInitialMotion(float, float, int):void {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mPointersDown:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mPointersDown:int
        // invoke: androidx.customview.widget.ViewDragHelper.ensureMotionHistorySizeForId(int):void
        // invoke: androidx.customview.widget.ViewDragHelper.getEdgesTouched(int, int):int
    }
    private saveLastMotion(android.view.MotionEvent):void {
        // registers=8, insnsUnits=38, instructions=21, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // invoke: android.view.MotionEvent.getPointerCount():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.customview.widget.ViewDragHelper.isValidPointerForActionMove(int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
    }
    public abort():void {
        // registers=10, insnsUnits=53, instructions=26, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.widget.OverScroller.getCurrX():int
        // invoke: android.widget.OverScroller.getCurrY():int
        // invoke: android.widget.OverScroller.abortAnimation():void
        // invoke: android.widget.OverScroller.getCurrX():int
        // invoke: android.widget.OverScroller.getCurrY():int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onViewPositionChanged(android.view.View, int, int, int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
    }
    protected canScroll(android.view.View, boolean, int, int, int, int):boolean {
        // registers=20, insnsUnits=108, instructions=61, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.canScroll(android.view.View, boolean, int, int, int, int):boolean
        // invoke: android.view.View.canScrollHorizontally(int):boolean
        // invoke: android.view.View.canScrollVertically(int):boolean
    }
    public cancel():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // invoke: androidx.customview.widget.ViewDragHelper.clearMotionHistory():void
        // invoke: android.view.VelocityTracker.recycle():void
    }
    public captureChildView(android.view.View, int):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "captureChildView: parameter must be a descendant of the ViewDragHelper's tracked parent view ("
        // const-string: ")"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onViewCaptured(android.view.View, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public checkTouchSlop(int):boolean {
        // registers=6, insnsUnits=19, instructions=13, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // invoke: androidx.customview.widget.ViewDragHelper.checkTouchSlop(int, int):boolean
    }
    public checkTouchSlop(int, int):boolean {
        // registers=9, insnsUnits=91, instructions=57, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
        // invoke: androidx.customview.widget.ViewDragHelper.isPointerDown(int):boolean
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
    }
    public continueSettling(boolean):boolean {
        // registers=13, insnsUnits=112, instructions=57, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mSetIdleRunnable:java.lang.Runnable
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // invoke: android.widget.OverScroller.computeScrollOffset():boolean
        // invoke: android.widget.OverScroller.getCurrX():int
        // invoke: android.widget.OverScroller.getCurrY():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.core.view.ViewCompat.offsetLeftAndRight(android.view.View, int):void
        // invoke: androidx.core.view.ViewCompat.offsetTopAndBottom(android.view.View, int):void
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onViewPositionChanged(android.view.View, int, int, int, int):void
        // invoke: android.widget.OverScroller.getFinalX():int
        // invoke: android.widget.OverScroller.getFinalY():int
        // invoke: android.widget.OverScroller.abortAnimation():void
        // invoke: android.view.ViewGroup.post(java.lang.Runnable):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
    }
    public findTopChildUnder(int, int):android.view.View {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getOrderedChildIndex(int):int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
    }
    public flingCapturedView(int, int, int, int):void {
        // registers=15, insnsUnits=56, instructions=31, tries=0
        // const-string: "Cannot flingCapturedView outside of a call to Callback#onViewReleased"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.customview.widget.ViewDragHelper->mReleaseInProgress:boolean
        // field-ref: androidx.customview.widget.ViewDragHelper->mScroller:android.widget.OverScroller
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: android.widget.OverScroller.fling(int, int, int, int, int, int, int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setDragState(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getActivePointerId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
    }
    public getCapturedView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
    }
    public getEdgeSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mEdgeSize:int
    }
    public getMinVelocity():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
    }
    public getTouchSlop():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mTouchSlop:int
    }
    public getViewDragState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
    }
    public isCapturedViewUnder(int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.isViewUnder(android.view.View, int, int):boolean
    }
    public isEdgeTouched(int):boolean {
        // registers=6, insnsUnits=19, instructions=13, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // invoke: androidx.customview.widget.ViewDragHelper.isEdgeTouched(int, int):boolean
    }
    public isEdgeTouched(int, int):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // invoke: androidx.customview.widget.ViewDragHelper.isPointerDown(int):boolean
    }
    public isPointerDown(int):boolean {
        // registers=4, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mPointersDown:int
    }
    public isViewUnder(android.view.View, int, int):boolean {
        // registers=6, insnsUnits=30, instructions=17, tries=0
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
    }
    public processTouchEvent(android.view.MotionEvent):void {
        // registers=11, insnsUnits=378, instructions=198, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTrackingEdges:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mLastMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTrackingEdges:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getPointerCount():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.releaseViewForPointerUp():void
        // invoke: androidx.customview.widget.ViewDragHelper.clearMotionHistory(int):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.saveInitialMotion(float, float, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onEdgeTouched(int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.isCapturedViewUnder(int, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.dispatchViewReleased(float, float):void
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: androidx.customview.widget.ViewDragHelper.isValidPointerForActionMove(int):boolean
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.dragTo(int, int, int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.saveLastMotion(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getPointerCount():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.customview.widget.ViewDragHelper.isValidPointerForActionMove(int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.reportNewEdgeDrags(float, float, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.checkTouchSlop(android.view.View, float, float):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.saveLastMotion(android.view.MotionEvent):void
        // invoke: androidx.customview.widget.ViewDragHelper.releaseViewForPointerUp():void
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.saveInitialMotion(float, float, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onEdgeTouched(int, int):void
    }
    setDragState(int):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mParentView:android.view.ViewGroup
        // field-ref: androidx.customview.widget.ViewDragHelper->mSetIdleRunnable:java.lang.Runnable
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // invoke: android.view.ViewGroup.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onViewDragStateChanged(int):void
    }
    public setEdgeTrackingEnabled(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mTrackingEdges:int
    }
    public setMinVelocity(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mMinVelocity:float
    }
    public settleCapturedViewAt(int, int):boolean {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // const-string: "Cannot settleCapturedViewAt outside of a call to Callback#onViewReleased"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.customview.widget.ViewDragHelper->mReleaseInProgress:boolean
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.forceSettleCapturedViewAt(int, int, int, int):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public shouldInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=18, insnsUnits=315, instructions=167, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTrackingEdges:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionX:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialMotionY:float[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mInitialEdgesTouched:int[]
        // field-ref: androidx.customview.widget.ViewDragHelper->mTrackingEdges:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.customview.widget.ViewDragHelper.clearMotionHistory(int):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.saveInitialMotion(float, float, int):void
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onEdgeTouched(int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: android.view.MotionEvent.getPointerCount():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.customview.widget.ViewDragHelper.isValidPointerForActionMove(int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.checkTouchSlop(android.view.View, float, float):boolean
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.clampViewPositionHorizontal(android.view.View, int, int):int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.clampViewPositionVertical(android.view.View, int, int):int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getViewHorizontalDragRange(android.view.View):int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.getViewVerticalDragRange(android.view.View):int
        // invoke: androidx.customview.widget.ViewDragHelper.reportNewEdgeDrags(float, float, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.saveLastMotion(android.view.MotionEvent):void
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.customview.widget.ViewDragHelper.saveInitialMotion(float, float, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.tryCaptureViewForDrag(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.onEdgeTouched(int, int):void
    }
    public smoothSlideViewTo(android.view.View, int, int):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mDragState:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.forceSettleCapturedViewAt(int, int, int, int):boolean
    }
    tryCaptureViewForDrag(android.view.View, int):boolean {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // field-ref: androidx.customview.widget.ViewDragHelper->mCapturedView:android.view.View
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // field-ref: androidx.customview.widget.ViewDragHelper->mCallback:androidx.customview.widget.ViewDragHelper$Callback
        // field-ref: androidx.customview.widget.ViewDragHelper->mActivePointerId:int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.tryCaptureView(android.view.View, int):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.captureChildView(android.view.View, int):void
    }
}
