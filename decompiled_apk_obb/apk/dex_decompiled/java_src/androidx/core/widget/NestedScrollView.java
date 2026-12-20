package androidx.core.widget;
// SourceFile: NestedScrollView.java from classes.dex
public class NestedScrollView extends android.widget.FrameLayout implements androidx.core.view.NestedScrollingParent3, androidx.core.view.NestedScrollingChild3, androidx.core.view.ScrollingView {
    private static final androidx.core.widget.NestedScrollView$AccessibilityDelegate ACCESSIBILITY_DELEGATE;
    static final int ANIMATED_SCROLL_GAP;
    private static final int DEFAULT_SMOOTH_SCROLL_DURATION;
    private static final int INVALID_POINTER;
    static final float MAX_SCROLL_FACTOR;
    private static final int[] SCROLLVIEW_STYLEABLE;
    private static final java.lang.String TAG;
    private int mActivePointerId;
    private final androidx.core.view.NestedScrollingChildHelper mChildHelper;
    private android.view.View mChildToScrollTo;
    private android.widget.EdgeEffect mEdgeGlowBottom;
    private android.widget.EdgeEffect mEdgeGlowTop;
    private boolean mFillViewport;
    private boolean mIsBeingDragged;
    private boolean mIsLaidOut;
    private boolean mIsLayoutDirty;
    private int mLastMotionY;
    private long mLastScroll;
    private int mLastScrollerY;
    private int mMaximumVelocity;
    private int mMinimumVelocity;
    private int mNestedYOffset;
    private androidx.core.widget.NestedScrollView$OnScrollChangeListener mOnScrollChangeListener;
    private final androidx.core.view.NestedScrollingParentHelper mParentHelper;
    private androidx.core.widget.NestedScrollView$SavedState mSavedState;
    private final int[] mScrollConsumed;
    private final int[] mScrollOffset;
    private android.widget.OverScroller mScroller;
    private boolean mSmoothScrollingEnabled;
    private final android.graphics.Rect mTempRect;
    private int mTouchSlop;
    private android.view.VelocityTracker mVelocityTracker;
    private float mVerticalScrollFactor;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.core.widget.NestedScrollView$AccessibilityDelegate
        // type-ref: int[]
        // field-ref: androidx.core.widget.NestedScrollView->ACCESSIBILITY_DELEGATE:androidx.core.widget.NestedScrollView$AccessibilityDelegate
        // field-ref: androidx.core.widget.NestedScrollView->SCROLLVIEW_STYLEABLE:int[]
        // invoke: androidx.core.widget.NestedScrollView$AccessibilityDelegate.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.R$attr->nestedScrollViewStyle:int
        // invoke: androidx.core.widget.NestedScrollView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=8, insnsUnits=77, instructions=37, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: androidx.core.view.NestedScrollingParentHelper
        // type-ref: androidx.core.view.NestedScrollingChildHelper
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mIsLayoutDirty:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mIsLaidOut:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mChildToScrollTo:android.view.View
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mSmoothScrollingEnabled:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->SCROLLVIEW_STYLEABLE:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // field-ref: androidx.core.widget.NestedScrollView->ACCESSIBILITY_DELEGATE:androidx.core.widget.NestedScrollView$AccessibilityDelegate
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.core.widget.NestedScrollView.initScrollView():void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.core.widget.NestedScrollView.setFillViewport(boolean):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.core.view.NestedScrollingParentHelper.<init>(android.view.ViewGroup):void
        // invoke: androidx.core.view.NestedScrollingChildHelper.<init>(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.setNestedScrollingEnabled(boolean):void
        // invoke: androidx.core.view.ViewCompat.setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void
    }
    private abortAnimatedScroll():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.abortAnimation():void
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
    }
    private canScroll():boolean {
        // registers=5, insnsUnits=45, instructions=26, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
    }
    private static clamp(int, int, int):int {
        // registers=4, insnsUnits=14, instructions=10, tries=0
    }
    private doScrollY(int):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mSmoothScrollingEnabled:boolean
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollBy(int, int):void
        // invoke: androidx.core.widget.NestedScrollView.scrollBy(int, int):void
    }
    private endDrag():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // invoke: androidx.core.widget.NestedScrollView.recycleVelocityTracker():void
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
        // invoke: android.widget.EdgeEffect.onRelease():void
        // invoke: android.widget.EdgeEffect.onRelease():void
    }
    private ensureGlows():void {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // type-ref: android.widget.EdgeEffect
        // type-ref: android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // invoke: androidx.core.widget.NestedScrollView.getOverScrollMode():int
        // invoke: androidx.core.widget.NestedScrollView.getContext():android.content.Context
        // invoke: android.widget.EdgeEffect.<init>(android.content.Context):void
        // invoke: android.widget.EdgeEffect.<init>(android.content.Context):void
    }
    private findFocusableViewInBounds(boolean, int, int):android.view.View {
        // registers=16, insnsUnits=84, instructions=53, tries=0
        // type-ref: android.view.View
        // invoke: androidx.core.widget.NestedScrollView.getFocusables(int):java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
    }
    private getVerticalScrollFactorCompat():float {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // const-string: "Expected theme to define listPreferredItemHeight."
        // type-ref: android.util.TypedValue
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.core.widget.NestedScrollView->mVerticalScrollFactor:float
        // field-ref: androidx.core.widget.NestedScrollView->mVerticalScrollFactor:float
        // field-ref: androidx.core.widget.NestedScrollView->mVerticalScrollFactor:float
        // invoke: android.util.TypedValue.<init>():void
        // invoke: androidx.core.widget.NestedScrollView.getContext():android.content.Context
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.getDimension(android.util.DisplayMetrics):float
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private inChild(int, int):boolean {
        // registers=7, insnsUnits=43, instructions=24, tries=0
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
    }
    private initOrResetVelocityTracker():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.clear():void
    }
    private initScrollView():void {
        // registers=3, insnsUnits=51, instructions=25, tries=0
        // type-ref: android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mTouchSlop:int
        // field-ref: androidx.core.widget.NestedScrollView->mMinimumVelocity:int
        // field-ref: androidx.core.widget.NestedScrollView->mMaximumVelocity:int
        // invoke: androidx.core.widget.NestedScrollView.getContext():android.content.Context
        // invoke: android.widget.OverScroller.<init>(android.content.Context):void
        // invoke: androidx.core.widget.NestedScrollView.setFocusable(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.setDescendantFocusability(int):void
        // invoke: androidx.core.widget.NestedScrollView.setWillNotDraw(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.getContext():android.content.Context
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: android.view.ViewConfiguration.getScaledMinimumFlingVelocity():int
        // invoke: android.view.ViewConfiguration.getScaledMaximumFlingVelocity():int
    }
    private initVelocityTrackerIfNotExists():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
    }
    private isOffScreen(android.view.View):boolean {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.isWithinDeltaOfScreen(android.view.View, int, int):boolean
    }
    private static isViewDescendantOf(android.view.View, android.view.View):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.core.widget.NestedScrollView.isViewDescendantOf(android.view.View, android.view.View):boolean
    }
    private isWithinDeltaOfScreen(android.view.View, int, int):boolean {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // invoke: android.view.View.getDrawingRect(android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.offsetDescendantRectToMyCoords(android.view.View, android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
    }
    private onNestedScrollInternal(int, int, int[]):void {
        // registers=14, insnsUnits=35, instructions=21, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.scrollBy(int, int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScroll(int, int, int, int, int[], int, int[]):void
    }
    private onSecondaryPointerUp(android.view.MotionEvent):void {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.VelocityTracker.clear():void
    }
    private recycleVelocityTracker():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.recycle():void
    }
    private runAnimatedScroll(boolean):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mLastScrollerY:int
        // invoke: androidx.core.widget.NestedScrollView.startNestedScroll(int, int):boolean
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    private scrollAndFocus(int, int, int):boolean {
        // registers=10, insnsUnits=50, instructions=30, tries=0
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.findFocusableViewInBounds(boolean, int, int):android.view.View
        // invoke: androidx.core.widget.NestedScrollView.doScrollY(int):void
        // invoke: androidx.core.widget.NestedScrollView.findFocus():android.view.View
        // invoke: android.view.View.requestFocus(int):boolean
    }
    private scrollToChild(android.view.View):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // invoke: android.view.View.getDrawingRect(android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.offsetDescendantRectToMyCoords(android.view.View, android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.computeScrollDeltaToGetChildRectOnScreen(android.graphics.Rect):int
        // invoke: androidx.core.widget.NestedScrollView.scrollBy(int, int):void
    }
    private scrollToChildRect(android.graphics.Rect, boolean):boolean {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // invoke: androidx.core.widget.NestedScrollView.computeScrollDeltaToGetChildRectOnScreen(android.graphics.Rect):int
        // invoke: androidx.core.widget.NestedScrollView.scrollBy(int, int):void
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollBy(int, int):void
    }
    private smoothScrollBy(int, int, int, boolean):void {
        // registers=13, insnsUnits=111, instructions=60, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.core.widget.NestedScrollView->mLastScroll:long
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mLastScroll:long
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: android.view.animation.AnimationUtils.currentAnimationTimeMillis():long
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: android.widget.OverScroller.startScroll(int, int, int, int, int):void
        // invoke: androidx.core.widget.NestedScrollView.runAnimatedScroll(boolean):void
        // invoke: android.widget.OverScroller.isFinished():boolean
        // invoke: androidx.core.widget.NestedScrollView.abortAnimatedScroll():void
        // invoke: androidx.core.widget.NestedScrollView.scrollBy(int, int):void
        // invoke: android.view.animation.AnimationUtils.currentAnimationTimeMillis():long
    }
    public addView(android.view.View):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "ScrollView can host only one direct child"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public addView(android.view.View, int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "ScrollView can host only one direct child"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: android.widget.FrameLayout.addView(android.view.View, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "ScrollView can host only one direct child"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public addView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "ScrollView can host only one direct child"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public arrowScroll(int):boolean {
        // registers=9, insnsUnits=157, instructions=81, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.core.widget.NestedScrollView.findFocus():android.view.View
        // invoke: android.view.FocusFinder.getInstance():android.view.FocusFinder
        // invoke: android.view.FocusFinder.findNextFocus(android.view.ViewGroup, android.view.View, int):android.view.View
        // invoke: androidx.core.widget.NestedScrollView.getMaxScrollAmount():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.isWithinDeltaOfScreen(android.view.View, int, int):boolean
        // invoke: android.view.View.getDrawingRect(android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.offsetDescendantRectToMyCoords(android.view.View, android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.computeScrollDeltaToGetChildRectOnScreen(android.graphics.Rect):int
        // invoke: androidx.core.widget.NestedScrollView.doScrollY(int):void
        // invoke: android.view.View.requestFocus(int):boolean
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.widget.NestedScrollView.doScrollY(int):void
        // invoke: android.view.View.isFocused():boolean
        // invoke: androidx.core.widget.NestedScrollView.isOffScreen(android.view.View):boolean
        // invoke: androidx.core.widget.NestedScrollView.getDescendantFocusability():int
        // invoke: androidx.core.widget.NestedScrollView.setDescendantFocusability(int):void
        // invoke: androidx.core.widget.NestedScrollView.requestFocus():boolean
        // invoke: androidx.core.widget.NestedScrollView.setDescendantFocusability(int):void
    }
    public computeHorizontalScrollExtent():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.widget.FrameLayout.computeHorizontalScrollExtent():int
    }
    public computeHorizontalScrollOffset():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.widget.FrameLayout.computeHorizontalScrollOffset():int
    }
    public computeHorizontalScrollRange():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.widget.FrameLayout.computeHorizontalScrollRange():int
    }
    public computeScroll():void {
        // registers=17, insnsUnits=182, instructions=99, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mLastScrollerY:int
        // field-ref: androidx.core.widget.NestedScrollView->mLastScrollerY:int
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.isFinished():boolean
        // invoke: android.widget.OverScroller.computeScrollOffset():boolean
        // invoke: android.widget.OverScroller.getCurrY():int
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.overScrollByCompat(int, int, int, int, int, int, int, int, boolean):boolean
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedScroll(int, int, int, int, int[], int, int[]):void
        // invoke: androidx.core.widget.NestedScrollView.getOverScrollMode():int
        // invoke: androidx.core.widget.NestedScrollView.ensureGlows():void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.widget.OverScroller.getCurrVelocity():float
        // invoke: android.widget.EdgeEffect.onAbsorb(int):void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.widget.OverScroller.getCurrVelocity():float
        // invoke: android.widget.EdgeEffect.onAbsorb(int):void
        // invoke: androidx.core.widget.NestedScrollView.abortAnimatedScroll():void
        // invoke: android.widget.OverScroller.isFinished():boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
    }
    protected computeScrollDeltaToGetChildRectOnScreen(android.graphics.Rect):int {
        // registers=12, insnsUnits=123, instructions=72, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getVerticalFadingEdgeLength():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.Rect.height():int
        // invoke: android.view.View.getBottom():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.Rect.height():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public computeVerticalScrollExtent():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.widget.FrameLayout.computeVerticalScrollExtent():int
    }
    public computeVerticalScrollOffset():int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: android.widget.FrameLayout.computeVerticalScrollOffset():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public computeVerticalScrollRange():int {
        // registers=5, insnsUnits=58, instructions=34, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // invoke: android.widget.FrameLayout.dispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: androidx.core.widget.NestedScrollView.executeKeyEvent(android.view.KeyEvent):boolean
    }
    public dispatchNestedFling(float, float, boolean):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedFling(float, float, boolean):boolean
    }
    public dispatchNestedPreFling(float, float):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedPreFling(float, float):boolean
    }
    public dispatchNestedPreScroll(int, int, int[], int[]):boolean {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
    }
    public dispatchNestedPreScroll(int, int, int[], int[], int):boolean {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
    }
    public dispatchNestedScroll(int, int, int, int, int[], int, int[]):void {
        // registers=16, insnsUnits=13, instructions=10, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScroll(int, int, int, int, int[], int, int[]):void
    }
    public dispatchNestedScroll(int, int, int, int, int[]):boolean {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScroll(int, int, int, int, int[]):boolean
    }
    public dispatchNestedScroll(int, int, int, int, int[], int):boolean {
        // registers=14, insnsUnits=13, instructions=10, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScroll(int, int, int, int, int[], int):boolean
    }
    public draw(android.graphics.Canvas):void {
        // registers=12, insnsUnits=227, instructions=121, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // invoke: android.widget.FrameLayout.draw(android.graphics.Canvas):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.graphics.Canvas.save():int
        // invoke: androidx.core.widget.NestedScrollView.getWidth():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getClipToPadding():boolean
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingRight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getClipToPadding():boolean
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.widget.EdgeEffect.setSize(int, int):void
        // invoke: android.widget.EdgeEffect.draw(android.graphics.Canvas):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.graphics.Canvas.save():int
        // invoke: androidx.core.widget.NestedScrollView.getWidth():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getClipToPadding():boolean
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingRight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getClipToPadding():boolean
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.Canvas.rotate(float, float, float):void
        // invoke: android.widget.EdgeEffect.setSize(int, int):void
        // invoke: android.widget.EdgeEffect.draw(android.graphics.Canvas):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
    }
    public executeKeyEvent(android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=123, instructions=66, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: androidx.core.widget.NestedScrollView.canScroll():boolean
        // invoke: androidx.core.widget.NestedScrollView.isFocused():boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.core.widget.NestedScrollView.findFocus():android.view.View
        // invoke: android.view.FocusFinder.getInstance():android.view.FocusFinder
        // invoke: android.view.FocusFinder.findNextFocus(android.view.ViewGroup, android.view.View, int):android.view.View
        // invoke: android.view.View.requestFocus(int):boolean
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.isShiftPressed():boolean
        // invoke: androidx.core.widget.NestedScrollView.pageScroll(int):boolean
        // invoke: android.view.KeyEvent.isAltPressed():boolean
        // invoke: androidx.core.widget.NestedScrollView.arrowScroll(int):boolean
        // invoke: androidx.core.widget.NestedScrollView.fullScroll(int):boolean
        // invoke: android.view.KeyEvent.isAltPressed():boolean
        // invoke: androidx.core.widget.NestedScrollView.arrowScroll(int):boolean
        // invoke: androidx.core.widget.NestedScrollView.fullScroll(int):boolean
    }
    public fling(int):void {
        // registers=14, insnsUnits=35, instructions=20, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: android.widget.OverScroller.fling(int, int, int, int, int, int, int, int, int, int):void
        // invoke: androidx.core.widget.NestedScrollView.runAnimatedScroll(boolean):void
    }
    public fullScroll(int):boolean {
        // registers=7, insnsUnits=76, instructions=43, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.scrollAndFocus(int, int, int):boolean
    }
    protected getBottomFadingEdgeStrength():float {
        // registers=6, insnsUnits=54, instructions=33, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.widget.NestedScrollView.getVerticalFadingEdgeLength():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
    }
    public getMaxScrollAmount():int {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
    }
    public getNestedScrollAxes():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: androidx.core.view.NestedScrollingParentHelper.getNestedScrollAxes():int
    }
    getScrollRange():int {
        // registers=5, insnsUnits=47, instructions=27, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: java.lang.Math.max(int, int):int
    }
    protected getTopFadingEdgeStrength():float {
        // registers=3, insnsUnits=25, instructions=16, tries=0
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getVerticalFadingEdgeLength():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
    }
    public hasNestedScrollingParent():boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.hasNestedScrollingParent(int):boolean
    }
    public hasNestedScrollingParent(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.hasNestedScrollingParent(int):boolean
    }
    public isFillViewport():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mFillViewport:boolean
    }
    public isNestedScrollingEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
    }
    public isSmoothScrollingEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mSmoothScrollingEnabled:boolean
    }
    protected measureChild(android.view.View, int, int):void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingRight():int
        // invoke: androidx.core.widget.NestedScrollView.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
    }
    protected measureChildWithMargins(android.view.View, int, int, int, int):void {
        // registers=7, insnsUnits=42, instructions=24, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->width:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingRight():int
        // invoke: androidx.core.widget.NestedScrollView.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
    }
    public onAttachedToWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mIsLaidOut:boolean
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
    }
    public onGenericMotionEvent(android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=70, instructions=40, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // invoke: android.view.MotionEvent.getSource():int
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getAxisValue(int):float
        // invoke: androidx.core.widget.NestedScrollView.getVerticalScrollFactorCompat():float
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: android.widget.FrameLayout.scrollTo(int, int):void
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=13, insnsUnits=220, instructions=111, tries=0
        // const-string: "Invalid pointerId="
        // const-string: " in onInterceptTouchEvent"
        // const-string: "NestedScrollView"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mTouchSlop:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.core.widget.NestedScrollView.onSecondaryPointerUp(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.core.widget.NestedScrollView.getNestedScrollAxes():int
        // invoke: androidx.core.widget.NestedScrollView.initVelocityTrackerIfNotExists():void
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: androidx.core.widget.NestedScrollView.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.recycleVelocityTracker():void
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: android.widget.OverScroller.springBack(int, int, int, int, int, int):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getX():float
        // invoke: androidx.core.widget.NestedScrollView.inChild(int, int):boolean
        // invoke: androidx.core.widget.NestedScrollView.recycleVelocityTracker():void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.core.widget.NestedScrollView.initOrResetVelocityTracker():void
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.widget.OverScroller.computeScrollOffset():boolean
        // invoke: android.widget.OverScroller.isFinished():boolean
        // invoke: androidx.core.widget.NestedScrollView.startNestedScroll(int, int):boolean
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=7, insnsUnits=114, instructions=59, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.core.widget.NestedScrollView->mIsLayoutDirty:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mChildToScrollTo:android.view.View
        // field-ref: androidx.core.widget.NestedScrollView->mChildToScrollTo:android.view.View
        // field-ref: androidx.core.widget.NestedScrollView->mChildToScrollTo:android.view.View
        // field-ref: androidx.core.widget.NestedScrollView->mIsLaidOut:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mSavedState:androidx.core.widget.NestedScrollView$SavedState
        // field-ref: androidx.core.widget.NestedScrollView->mSavedState:androidx.core.widget.NestedScrollView$SavedState
        // field-ref: androidx.core.widget.NestedScrollView$SavedState->scrollPosition:int
        // field-ref: androidx.core.widget.NestedScrollView->mSavedState:androidx.core.widget.NestedScrollView$SavedState
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsLaidOut:boolean
        // invoke: android.widget.FrameLayout.onLayout(boolean, int, int, int, int):void
        // invoke: androidx.core.widget.NestedScrollView.isViewDescendantOf(android.view.View, android.view.View):boolean
        // invoke: androidx.core.widget.NestedScrollView.scrollToChild(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.scrollTo(int, int):void
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.clamp(int, int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.scrollTo(int, int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.scrollTo(int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=7, insnsUnits=89, instructions=49, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.core.widget.NestedScrollView->mFillViewport:boolean
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->leftMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->rightMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->width:int
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getMeasuredHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingRight():int
        // invoke: androidx.core.widget.NestedScrollView.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
    }
    public onNestedFling(android.view.View, float, float, boolean):boolean {
        // registers=5, insnsUnits=14, instructions=9, tries=0
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedFling(float, float, boolean):boolean
        // invoke: androidx.core.widget.NestedScrollView.fling(int):void
    }
    public onNestedPreFling(android.view.View, float, float):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedPreFling(float, float):boolean
    }
    public onNestedPreScroll(android.view.View, int, int, int[]):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onNestedPreScroll(android.view.View, int, int, int[], int):void
    }
    public onNestedPreScroll(android.view.View, int, int, int[], int):void {
        // registers=12, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
    }
    public onNestedScroll(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onNestedScrollInternal(int, int, int[]):void
    }
    public onNestedScroll(android.view.View, int, int, int, int, int):void {
        // registers=7, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onNestedScrollInternal(int, int, int[]):void
    }
    public onNestedScroll(android.view.View, int, int, int, int, int, int[]):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onNestedScrollInternal(int, int, int[]):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onNestedScrollAccepted(android.view.View, android.view.View, int, int):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int, int):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: androidx.core.view.NestedScrollingParentHelper.onNestedScrollAccepted(android.view.View, android.view.View, int, int):void
        // invoke: androidx.core.widget.NestedScrollView.startNestedScroll(int, int):boolean
    }
    protected onOverScrolled(int, int, boolean, boolean):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.scrollTo(int, int):void
    }
    protected onRequestFocusInDescendants(int, android.graphics.Rect):boolean {
        // registers=6, insnsUnits=47, instructions=28, tries=0
        // invoke: android.view.FocusFinder.getInstance():android.view.FocusFinder
        // invoke: android.view.FocusFinder.findNextFocus(android.view.ViewGroup, android.view.View, int):android.view.View
        // invoke: android.view.FocusFinder.getInstance():android.view.FocusFinder
        // invoke: android.view.FocusFinder.findNextFocusFromRect(android.view.ViewGroup, android.graphics.Rect, int):android.view.View
        // invoke: androidx.core.widget.NestedScrollView.isOffScreen(android.view.View):boolean
        // invoke: android.view.View.requestFocus(int, android.graphics.Rect):boolean
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: androidx.core.widget.NestedScrollView$SavedState
        // type-ref: androidx.core.widget.NestedScrollView$SavedState
        // field-ref: androidx.core.widget.NestedScrollView->mSavedState:androidx.core.widget.NestedScrollView$SavedState
        // invoke: android.widget.FrameLayout.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.core.widget.NestedScrollView$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.widget.FrameLayout.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.core.widget.NestedScrollView.requestLayout():void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.core.widget.NestedScrollView$SavedState
        // field-ref: androidx.core.widget.NestedScrollView$SavedState->scrollPosition:int
        // invoke: android.widget.FrameLayout.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.core.widget.NestedScrollView$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
    }
    protected onScrollChanged(int, int, int, int):void {
        // registers=11, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mOnScrollChangeListener:androidx.core.widget.NestedScrollView$OnScrollChangeListener
        // invoke: android.widget.FrameLayout.onScrollChanged(int, int, int, int):void
        // invoke: androidx.core.widget.NestedScrollView$OnScrollChangeListener.onScrollChange(androidx.core.widget.NestedScrollView, int, int, int, int):void
    }
    protected onSizeChanged(int, int, int, int):void {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // invoke: android.widget.FrameLayout.onSizeChanged(int, int, int, int):void
        // invoke: androidx.core.widget.NestedScrollView.findFocus():android.view.View
        // invoke: androidx.core.widget.NestedScrollView.isWithinDeltaOfScreen(android.view.View, int, int):boolean
        // invoke: android.view.View.getDrawingRect(android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.offsetDescendantRectToMyCoords(android.view.View, android.graphics.Rect):void
        // invoke: androidx.core.widget.NestedScrollView.computeScrollDeltaToGetChildRectOnScreen(android.graphics.Rect):int
        // invoke: androidx.core.widget.NestedScrollView.doScrollY(int):void
    }
    public onStartNestedScroll(android.view.View, android.view.View, int):boolean {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onStartNestedScroll(android.view.View, android.view.View, int, int):boolean
    }
    public onStartNestedScroll(android.view.View, android.view.View, int, int):boolean {
        // registers=5, insnsUnits=8, instructions=6, tries=0
    }
    public onStopNestedScroll(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.onStopNestedScroll(android.view.View, int):void
    }
    public onStopNestedScroll(android.view.View, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: androidx.core.view.NestedScrollingParentHelper.onStopNestedScroll(android.view.View, int):void
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=25, insnsUnits=607, instructions=318, tries=0
        // const-string: "Invalid pointerId="
        // const-string: " in onTouchEvent"
        // const-string: "NestedScrollView"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mTouchSlop:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mTouchSlop:int
        // field-ref: androidx.core.widget.NestedScrollView->mTouchSlop:int
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mScrollOffset:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mNestedYOffset:int
        // field-ref: androidx.core.widget.NestedScrollView->mScrollConsumed:int[]
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowTop:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mEdgeGlowBottom:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.core.widget.NestedScrollView->mMaximumVelocity:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mMinimumVelocity:int
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mIsBeingDragged:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // field-ref: androidx.core.widget.NestedScrollView->mLastMotionY:int
        // field-ref: androidx.core.widget.NestedScrollView->mActivePointerId:int
        // field-ref: androidx.core.widget.NestedScrollView->mVelocityTracker:android.view.VelocityTracker
        // invoke: androidx.core.widget.NestedScrollView.initVelocityTrackerIfNotExists():void
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.obtain(android.view.MotionEvent):android.view.MotionEvent
        // invoke: android.view.MotionEvent.offsetLocation(float, float):void
        // invoke: androidx.core.widget.NestedScrollView.onSecondaryPointerUp(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: android.widget.OverScroller.springBack(int, int, int, int, int, int):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.endDrag():void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.core.widget.NestedScrollView.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: androidx.core.widget.NestedScrollView.getOverScrollMode():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.overScrollByCompat(int, int, int, int, int, int, int, int, boolean):boolean
        // invoke: androidx.core.widget.NestedScrollView.hasNestedScrollingParent(int):boolean
        // invoke: android.view.VelocityTracker.clear():void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedScroll(int, int, int, int, int[], int, int[]):void
        // invoke: androidx.core.widget.NestedScrollView.ensureGlows():void
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: androidx.core.widget.NestedScrollView.getWidth():int
        // invoke: androidx.core.widget.EdgeEffectCompat.onPull(android.widget.EdgeEffect, float, float):void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.widget.EdgeEffect.onRelease():void
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: androidx.core.widget.NestedScrollView.getWidth():int
        // invoke: androidx.core.widget.EdgeEffectCompat.onPull(android.widget.EdgeEffect, float, float):void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.widget.EdgeEffect.onRelease():void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int, float):void
        // invoke: android.view.VelocityTracker.getYVelocity(int):float
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedPreFling(float, float):boolean
        // invoke: androidx.core.widget.NestedScrollView.dispatchNestedFling(float, float, boolean):boolean
        // invoke: androidx.core.widget.NestedScrollView.fling(int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: android.widget.OverScroller.springBack(int, int, int, int, int, int):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.endDrag():void
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: android.widget.OverScroller.isFinished():boolean
        // invoke: androidx.core.widget.NestedScrollView.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: android.widget.OverScroller.isFinished():boolean
        // invoke: androidx.core.widget.NestedScrollView.abortAnimatedScroll():void
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.core.widget.NestedScrollView.startNestedScroll(int, int):boolean
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.recycle():void
    }
    overScrollByCompat(int, int, int, int, int, int, int, int, boolean):boolean {
        // registers=22, insnsUnits=135, instructions=88, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mScroller:android.widget.OverScroller
        // invoke: androidx.core.widget.NestedScrollView.getOverScrollMode():int
        // invoke: androidx.core.widget.NestedScrollView.computeHorizontalScrollRange():int
        // invoke: androidx.core.widget.NestedScrollView.computeHorizontalScrollExtent():int
        // invoke: androidx.core.widget.NestedScrollView.computeVerticalScrollRange():int
        // invoke: androidx.core.widget.NestedScrollView.computeVerticalScrollExtent():int
        // invoke: androidx.core.widget.NestedScrollView.hasNestedScrollingParent(int):boolean
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: android.widget.OverScroller.springBack(int, int, int, int, int, int):boolean
        // invoke: androidx.core.widget.NestedScrollView.onOverScrolled(int, int, boolean, boolean):void
    }
    public pageScroll(int):boolean {
        // registers=6, insnsUnits=105, instructions=60, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.widget.NestedScrollView->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.scrollAndFocus(int, int, int):boolean
    }
    public requestChildFocus(android.view.View, android.view.View):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mIsLayoutDirty:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mChildToScrollTo:android.view.View
        // invoke: androidx.core.widget.NestedScrollView.scrollToChild(android.view.View):void
        // invoke: android.widget.FrameLayout.requestChildFocus(android.view.View, android.view.View):void
    }
    public requestChildRectangleOnScreen(android.view.View, android.graphics.Rect, boolean):boolean {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: androidx.core.widget.NestedScrollView.scrollToChildRect(android.graphics.Rect, boolean):boolean
    }
    public requestDisallowInterceptTouchEvent(boolean):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.recycleVelocityTracker():void
        // invoke: android.widget.FrameLayout.requestDisallowInterceptTouchEvent(boolean):void
    }
    public requestLayout():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mIsLayoutDirty:boolean
        // invoke: android.widget.FrameLayout.requestLayout():void
    }
    public scrollTo(int, int):void {
        // registers=9, insnsUnits=89, instructions=49, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->leftMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->rightMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.core.widget.NestedScrollView.getChildCount():int
        // invoke: androidx.core.widget.NestedScrollView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.widget.NestedScrollView.getWidth():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingLeft():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingRight():int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.clamp(int, int, int):int
        // invoke: androidx.core.widget.NestedScrollView.clamp(int, int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: android.widget.FrameLayout.scrollTo(int, int):void
    }
    public setFillViewport(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mFillViewport:boolean
        // field-ref: androidx.core.widget.NestedScrollView->mFillViewport:boolean
        // invoke: androidx.core.widget.NestedScrollView.requestLayout():void
    }
    public setNestedScrollingEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.setNestedScrollingEnabled(boolean):void
    }
    public setOnScrollChangeListener(androidx.core.widget.NestedScrollView$OnScrollChangeListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mOnScrollChangeListener:androidx.core.widget.NestedScrollView$OnScrollChangeListener
    }
    public setSmoothScrollingEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mSmoothScrollingEnabled:boolean
    }
    public shouldDelayChildPressedState():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final smoothScrollBy(int, int):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollBy(int, int, int, boolean):void
    }
    public final smoothScrollBy(int, int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollBy(int, int, int, boolean):void
    }
    public final smoothScrollTo(int, int):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollTo(int, int, int, boolean):void
    }
    public final smoothScrollTo(int, int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollTo(int, int, int, boolean):void
    }
    smoothScrollTo(int, int, int, boolean):void {
        // registers=6, insnsUnits=14, instructions=8, tries=0
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollBy(int, int, int, boolean):void
    }
    smoothScrollTo(int, int, boolean):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollTo(int, int, int, boolean):void
    }
    public startNestedScroll(int):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.widget.NestedScrollView.startNestedScroll(int, int):boolean
    }
    public startNestedScroll(int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.startNestedScroll(int, int):boolean
    }
    public stopNestedScroll():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.NestedScrollView.stopNestedScroll(int):void
    }
    public stopNestedScroll(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.NestedScrollView->mChildHelper:androidx.core.view.NestedScrollingChildHelper
        // invoke: androidx.core.view.NestedScrollingChildHelper.stopNestedScroll(int):void
    }
}
