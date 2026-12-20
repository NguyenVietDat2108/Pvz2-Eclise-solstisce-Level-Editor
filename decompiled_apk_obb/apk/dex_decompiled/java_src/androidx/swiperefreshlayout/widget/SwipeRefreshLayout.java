package androidx.swiperefreshlayout.widget;
// SourceFile: SwipeRefreshLayout.java from classes.dex
public class SwipeRefreshLayout extends android.view.ViewGroup implements androidx.core.view.NestedScrollingParent, androidx.core.view.NestedScrollingChild {
    private static final int ALPHA_ANIMATION_DURATION;
    private static final int ANIMATE_TO_START_DURATION;
    private static final int ANIMATE_TO_TRIGGER_DURATION;
    private static final int CIRCLE_BG_LIGHT;
    static final int CIRCLE_DIAMETER;
    static final int CIRCLE_DIAMETER_LARGE;
    private static final float DECELERATE_INTERPOLATION_FACTOR;
    public static final int DEFAULT;
    private static final int DEFAULT_CIRCLE_TARGET;
    public static final int DEFAULT_SLINGSHOT_DISTANCE;
    private static final float DRAG_RATE;
    private static final int INVALID_POINTER;
    public static final int LARGE;
    private static final int[] LAYOUT_ATTRS;
    private static final java.lang.String LOG_TAG;
    private static final int MAX_ALPHA;
    private static final float MAX_PROGRESS_ANGLE;
    private static final int SCALE_DOWN_DURATION;
    private static final int STARTING_PROGRESS_ALPHA;
    private int mActivePointerId;
    private android.view.animation.Animation mAlphaMaxAnimation;
    private android.view.animation.Animation mAlphaStartAnimation;
    private final android.view.animation.Animation mAnimateToCorrectPosition;
    private final android.view.animation.Animation mAnimateToStartPosition;
    private androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnChildScrollUpCallback mChildScrollUpCallback;
    private int mCircleDiameter;
    androidx.swiperefreshlayout.widget.CircleImageView mCircleView;
    private int mCircleViewIndex;
    int mCurrentTargetOffsetTop;
    int mCustomSlingshotDistance;
    private final android.view.animation.DecelerateInterpolator mDecelerateInterpolator;
    protected int mFrom;
    private float mInitialDownY;
    private float mInitialMotionY;
    private boolean mIsBeingDragged;
    androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnRefreshListener mListener;
    private int mMediumAnimationDuration;
    private boolean mNestedScrollInProgress;
    private final androidx.core.view.NestedScrollingChildHelper mNestedScrollingChildHelper;
    private final androidx.core.view.NestedScrollingParentHelper mNestedScrollingParentHelper;
    boolean mNotify;
    protected int mOriginalOffsetTop;
    private final int[] mParentOffsetInWindow;
    private final int[] mParentScrollConsumed;
    androidx.swiperefreshlayout.widget.CircularProgressDrawable mProgress;
    private android.view.animation.Animation$AnimationListener mRefreshListener;
    boolean mRefreshing;
    private boolean mReturningToStart;
    boolean mScale;
    private android.view.animation.Animation mScaleAnimation;
    private android.view.animation.Animation mScaleDownAnimation;
    private android.view.animation.Animation mScaleDownToStartAnimation;
    int mSpinnerOffsetEnd;
    float mStartingScale;
    private android.view.View mTarget;
    private float mTotalDragDistance;
    private float mTotalUnconsumed;
    private int mTouchSlop;
    boolean mUsingCustomStart;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->LAYOUT_ATTRS:int[]
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=7, insnsUnits=162, instructions=78, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$6
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$7
        // type-ref: android.view.animation.DecelerateInterpolator
        // type-ref: androidx.core.view.NestedScrollingParentHelper
        // type-ref: androidx.core.view.NestedScrollingChildHelper
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mParentScrollConsumed:int[]
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mParentOffsetInWindow:int[]
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleViewIndex:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshListener:android.view.animation.Animation$AnimationListener
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToCorrectPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToStartPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTouchSlop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mMediumAnimationDuration:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mDecelerateInterpolator:android.view.animation.DecelerateInterpolator
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->LAYOUT_ATTRS:int[]
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$6.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$7.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getInteger(int):int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setWillNotDraw(boolean):void
        // invoke: android.view.animation.DecelerateInterpolator.<init>(float):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.createProgressView():void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setChildrenDrawingOrderEnabled(boolean):void
        // invoke: androidx.core.view.NestedScrollingParentHelper.<init>(android.view.ViewGroup):void
        // invoke: androidx.core.view.NestedScrollingChildHelper.<init>(android.view.View):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setNestedScrollingEnabled(boolean):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.moveToStart(float):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setEnabled(boolean):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private animateOffsetToCorrectPosition(int, android.view.animation.Animation$AnimationListener):void {
        // registers=5, insnsUnits=41, instructions=18, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mFrom:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToCorrectPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToCorrectPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToCorrectPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mDecelerateInterpolator:android.view.animation.DecelerateInterpolator
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToCorrectPosition:android.view.animation.Animation
        // invoke: android.view.animation.Animation.reset():void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: android.view.animation.Animation.setInterpolator(android.view.animation.Interpolator):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.startAnimation(android.view.animation.Animation):void
    }
    private animateOffsetToStartPosition(int, android.view.animation.Animation$AnimationListener):void {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mFrom:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToStartPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToStartPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToStartPosition:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mDecelerateInterpolator:android.view.animation.DecelerateInterpolator
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAnimateToStartPosition:android.view.animation.Animation
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startScaleDownReturnToStartAnimation(int, android.view.animation.Animation$AnimationListener):void
        // invoke: android.view.animation.Animation.reset():void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: android.view.animation.Animation.setInterpolator(android.view.animation.Interpolator):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.startAnimation(android.view.animation.Animation):void
    }
    private createProgressView():void {
        // registers=4, insnsUnits=49, instructions=22, tries=0
        // type-ref: androidx.swiperefreshlayout.widget.CircleImageView
        // type-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getContext():android.content.Context
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.<init>(android.content.Context, int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getContext():android.content.Context
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.<init>(android.content.Context):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setStyle(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setVisibility(int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.addView(android.view.View):void
    }
    private ensureTarget():void {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getChildCount():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getChildAt(int):android.view.View
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private finishSpinner(float):void {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$5
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setRefreshing(boolean, boolean):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setStartEndTrim(float, float):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$5.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.animateOffsetToStartPosition(int, android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setArrowEnabled(boolean):void
    }
    private isAnimationRunning(android.view.animation.Animation):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // invoke: android.view.animation.Animation.hasStarted():boolean
        // invoke: android.view.animation.Animation.hasEnded():boolean
    }
    private moveSpinner(float):void {
        // registers=13, insnsUnits=254, instructions=131, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCustomSlingshotDistance:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mUsingCustomStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAlphaStartAnimation:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAlphaMaxAnimation:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setArrowEnabled(boolean):void
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getVisibility():int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setVisibility(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setScaleX(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setScaleY(float):void
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setAnimationProgress(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.getAlpha():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.isAnimationRunning(android.view.animation.Animation):boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startProgressAlphaStartAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.getAlpha():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.isAnimationRunning(android.view.animation.Animation):boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startProgressAlphaMaxAnimation():void
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setStartEndTrim(float, float):void
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setArrowScale(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setProgressRotation(float):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setTargetOffsetTopAndBottom(int):void
    }
    private onSecondaryPointerUp(android.view.MotionEvent):void {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getPointerId(int):int
    }
    private setColorViewAlpha(int):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setAlpha(int):void
    }
    private setRefreshing(boolean, boolean):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNotify:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshListener:android.view.animation.Animation$AnimationListener
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshListener:android.view.animation.Animation$AnimationListener
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.ensureTarget():void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.animateOffsetToCorrectPosition(int, android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startScaleDownAnimation(android.view.animation.Animation$AnimationListener):void
    }
    private startAlphaAnimation(int, int):android.view.animation.Animation {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout, int, int):void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.startAnimation(android.view.animation.Animation):void
    }
    private startDragging(float):void {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mInitialDownY:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTouchSlop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mInitialMotionY:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setAlpha(int):void
    }
    private startProgressAlphaMaxAnimation():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAlphaMaxAnimation:android.view.animation.Animation
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.getAlpha():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startAlphaAnimation(int, int):android.view.animation.Animation
    }
    private startProgressAlphaStartAnimation():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mAlphaStartAnimation:android.view.animation.Animation
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.getAlpha():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startAlphaAnimation(int, int):android.view.animation.Animation
    }
    private startScaleDownReturnToStartAnimation(int, android.view.animation.Animation$AnimationListener):void {
        // registers=5, insnsUnits=42, instructions=19, tries=0
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$8
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mFrom:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mStartingScale:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScaleDownToStartAnimation:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScaleDownToStartAnimation:android.view.animation.Animation
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getScaleX():float
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$8.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.startAnimation(android.view.animation.Animation):void
    }
    private startScaleUpAnimation(android.view.animation.Animation$AnimationListener):void {
        // registers=5, insnsUnits=46, instructions=21, tries=0
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$2
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScaleAnimation:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mMediumAnimationDuration:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScaleAnimation:android.view.animation.Animation
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setVisibility(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setAlpha(int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$2.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.startAnimation(android.view.animation.Animation):void
    }
    public canChildScrollUp():boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // type-ref: android.widget.ListView
        // type-ref: android.widget.ListView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mChildScrollUpCallback:androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnChildScrollUpCallback
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnChildScrollUpCallback.canChildScrollUp(androidx.swiperefreshlayout.widget.SwipeRefreshLayout, android.view.View):boolean
        // invoke: androidx.core.widget.ListViewCompat.canScrollList(android.widget.ListView, int):boolean
        // invoke: android.view.View.canScrollVertically(int):boolean
    }
    public dispatchNestedFling(float, float, boolean):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedFling(float, float, boolean):boolean
    }
    public dispatchNestedPreFling(float, float):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedPreFling(float, float):boolean
    }
    public dispatchNestedPreScroll(int, int, int[], int[]):boolean {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedPreScroll(int, int, int[], int[]):boolean
    }
    public dispatchNestedScroll(int, int, int, int, int[]):boolean {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScroll(int, int, int, int, int[]):boolean
    }
    protected getChildDrawingOrder(int, int):int {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleViewIndex:int
    }
    public getNestedScrollAxes():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: androidx.core.view.NestedScrollingParentHelper.getNestedScrollAxes():int
    }
    public getProgressCircleDiameter():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
    }
    public getProgressViewEndOffset():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
    }
    public getProgressViewStartOffset():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
    }
    public hasNestedScrollingParent():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.hasNestedScrollingParent():boolean
    }
    public isNestedScrollingEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
    }
    public isRefreshing():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
    }
    moveToStart(float):void {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mFrom:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getTop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setTargetOffsetTopAndBottom(int):void
    }
    protected onDetachedFromWindow():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.reset():void
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=6, insnsUnits=130, instructions=71, tries=0
        // const-string: "Got ACTION_MOVE event but don't have an active pointer id."
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollInProgress:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->LOG_TAG:java.lang.String
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mInitialDownY:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.ensureTarget():void
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.isEnabled():boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.canChildScrollUp():boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.onSecondaryPointerUp(android.view.MotionEvent):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startDragging(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getTop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setTargetOffsetTopAndBottom(int):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getY(int):float
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=8, insnsUnits=89, instructions=48, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getMeasuredWidth():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getMeasuredHeight():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getChildCount():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.ensureTarget():void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingLeft():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingTop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingLeft():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingRight():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingTop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingBottom():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getMeasuredWidth():int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getMeasuredHeight():int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.layout(int, int, int, int):void
    }
    public onMeasure(int, int):void {
        // registers=6, insnsUnits=98, instructions=52, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleViewIndex:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleViewIndex:int
        // invoke: android.view.ViewGroup.onMeasure(int, int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.ensureTarget():void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getMeasuredWidth():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingLeft():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingRight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getMeasuredHeight():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingTop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getPaddingBottom():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.measure(int, int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getChildCount():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getChildAt(int):android.view.View
    }
    public onNestedFling(android.view.View, float, float, boolean):boolean {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.dispatchNestedFling(float, float, boolean):boolean
    }
    public onNestedPreFling(android.view.View, float, float):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.dispatchNestedPreFling(float, float):boolean
    }
    public onNestedPreScroll(android.view.View, int, int, int[]):void {
        // registers=9, insnsUnits=93, instructions=52, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mUsingCustomStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mParentScrollConsumed:int[]
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.moveSpinner(float):void
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setVisibility(int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.dispatchNestedPreScroll(int, int, int[], int[]):boolean
    }
    public onNestedScroll(android.view.View, int, int, int, int):void {
        // registers=12, insnsUnits=38, instructions=23, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mParentOffsetInWindow:int[]
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mParentOffsetInWindow:int[]
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.dispatchNestedScroll(int, int, int, int, int[]):boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.canChildScrollUp():boolean
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.moveSpinner(float):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollInProgress:boolean
        // invoke: androidx.core.view.NestedScrollingParentHelper.onNestedScrollAccepted(android.view.View, android.view.View, int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startNestedScroll(int):boolean
    }
    public onStartNestedScroll(android.view.View, android.view.View, int):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.isEnabled():boolean
    }
    public onStopNestedScroll(android.view.View):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollInProgress:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalUnconsumed:float
        // invoke: androidx.core.view.NestedScrollingParentHelper.onStopNestedScroll(android.view.View):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.finishSpinner(float):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.stopNestedScroll():void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=176, instructions=95, tries=0
        // const-string: "Got ACTION_POINTER_DOWN event but have an invalid action index."
        // const-string: "Got ACTION_MOVE event but have an invalid active pointer id."
        // const-string: "Got ACTION_UP event but don't have an active pointer id."
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mReturningToStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollInProgress:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->LOG_TAG:java.lang.String
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->LOG_TAG:java.lang.String
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mInitialMotionY:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->LOG_TAG:java.lang.String
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mInitialMotionY:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mActivePointerId:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mIsBeingDragged:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.isEnabled():boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.canChildScrollUp():boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.onSecondaryPointerUp(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startDragging(float):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.moveSpinner(float):void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.finishSpinner(float):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
    }
    public requestDisallowInterceptTouchEvent(boolean):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.widget.AbsListView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTarget:android.view.View
        // invoke: androidx.core.view.ViewCompat.isNestedScrollingEnabled(android.view.View):boolean
        // invoke: android.view.ViewGroup.requestDisallowInterceptTouchEvent(boolean):void
    }
    reset():void {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.stop():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setVisibility(int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setColorViewAlpha(int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setAnimationProgress(float):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setTargetOffsetTopAndBottom(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getTop():int
    }
    setAnimationProgress(float):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setScaleX(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setScaleY(float):void
    }
    public setColorScheme(int[]):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setColorSchemeResources(int[]):void
    }
    public setColorSchemeColors(int[]):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.ensureTarget():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setColorSchemeColors(int[]):void
    }
    public setColorSchemeResources(int[]):void {
        // registers=6, insnsUnits=26, instructions=15, tries=0
        // type-ref: int[]
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setColorSchemeColors(int[]):void
    }
    public setDistanceToTriggerSync(int):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mTotalDragDistance:float
    }
    public setEnabled(boolean):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: android.view.ViewGroup.setEnabled(boolean):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.reset():void
    }
    public setNestedScrollingEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.setNestedScrollingEnabled(boolean):void
    }
    public setOnChildScrollUpCallback(androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnChildScrollUpCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mChildScrollUpCallback:androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnChildScrollUpCallback
    }
    public setOnRefreshListener(androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnRefreshListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mListener:androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnRefreshListener
    }
    public setProgressBackgroundColor(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setProgressBackgroundColorSchemeResource(int):void
    }
    public setProgressBackgroundColorSchemeColor(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setBackgroundColor(int):void
    }
    public setProgressBackgroundColorSchemeResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setProgressBackgroundColorSchemeColor(int):void
    }
    public setProgressViewEndTarget(boolean, int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.invalidate():void
    }
    public setProgressViewOffset(boolean, int, int):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mUsingCustomStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.reset():void
    }
    public setRefreshing(boolean):void {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mUsingCustomStart:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mOriginalOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mSpinnerOffsetEnd:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNotify:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshListener:android.view.animation.Animation$AnimationListener
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setTargetOffsetTopAndBottom(int):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startScaleUpAnimation(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.setRefreshing(boolean, boolean):void
    }
    public setSize(int):void {
        // registers=4, insnsUnits=54, instructions=29, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleDiameter:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setStyle(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setImageDrawable(android.graphics.drawable.Drawable):void
    }
    public setSlingshotDistance(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCustomSlingshotDistance:int
    }
    setTargetOffsetTopAndBottom(int):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.bringToFront():void
        // invoke: androidx.core.view.ViewCompat.offsetTopAndBottom(android.view.View, int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getTop():int
    }
    public startNestedScroll(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.startNestedScroll(int):boolean
    }
    startScaleDownAnimation(android.view.animation.Animation$AnimationListener):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // type-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$3
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScaleDownAnimation:android.view.animation.Animation
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScaleDownAnimation:android.view.animation.Animation
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$3.<init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.clearAnimation():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.startAnimation(android.view.animation.Animation):void
    }
    public stopNestedScroll():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNestedScrollingChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.stopNestedScroll():void
    }
}
