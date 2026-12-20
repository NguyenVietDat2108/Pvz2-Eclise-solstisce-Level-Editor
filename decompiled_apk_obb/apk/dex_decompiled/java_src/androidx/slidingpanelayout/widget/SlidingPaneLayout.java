package androidx.slidingpanelayout.widget;
// SourceFile: SlidingPaneLayout.java from classes.dex
public class SlidingPaneLayout extends android.view.ViewGroup {
    private static final int DEFAULT_FADE_COLOR;
    private static final int DEFAULT_OVERHANG_SIZE;
    private static final int MIN_FLING_VELOCITY;
    private static final java.lang.String TAG;
    private boolean mCanSlide;
    private int mCoveredFadeColor;
    private boolean mDisplayListReflectionLoaded;
    final androidx.customview.widget.ViewDragHelper mDragHelper;
    private boolean mFirstLayout;
    private java.lang.reflect.Method mGetDisplayList;
    private float mInitialMotionX;
    private float mInitialMotionY;
    boolean mIsUnableToDrag;
    private final int mOverhangSize;
    private androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener mPanelSlideListener;
    private int mParallaxBy;
    private float mParallaxOffset;
    final java.util.ArrayList mPostedRunnables;
    boolean mPreservedOpenState;
    private java.lang.reflect.Field mRecreateDisplayList;
    private android.graphics.drawable.Drawable mShadowDrawableLeft;
    private android.graphics.drawable.Drawable mShadowDrawableRight;
    float mSlideOffset;
    int mSlideRange;
    android.view.View mSlideableView;
    private int mSliderFadeColor;
    private final android.graphics.Rect mTmpRect;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=79, instructions=37, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: java.util.ArrayList
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSliderFadeColor:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mTmpRect:android.graphics.Rect
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPostedRunnables:java.util.ArrayList
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mOverhangSize:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setWillNotDraw(boolean):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate.<init>(androidx.slidingpanelayout.widget.SlidingPaneLayout):void
        // invoke: androidx.core.view.ViewCompat.setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback.<init>(androidx.slidingpanelayout.widget.SlidingPaneLayout):void
        // invoke: androidx.customview.widget.ViewDragHelper.create(android.view.ViewGroup, float, androidx.customview.widget.ViewDragHelper$Callback):androidx.customview.widget.ViewDragHelper
        // invoke: androidx.customview.widget.ViewDragHelper.setMinVelocity(float):void
    }
    private closePane(android.view.View, int):boolean {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.smoothSlideTo(float, int):boolean
    }
    private dimChildView(android.view.View, float, int):void {
        // registers=7, insnsUnits=98, instructions=49, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.PorterDuffColorFilter
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: android.graphics.PorterDuff$Mode->SRC_OVER:android.graphics.PorterDuff$Mode
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPostedRunnables:java.util.ArrayList
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.view.View.getLayerType():int
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.invalidateChildRegion(android.view.View):void
        // invoke: android.view.View.getLayerType():int
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable.<init>(androidx.slidingpanelayout.widget.SlidingPaneLayout, android.view.View):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.postOnAnimation(android.view.View, java.lang.Runnable):void
    }
    private openPane(android.view.View, int):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.smoothSlideTo(float, int):boolean
    }
    private parallaxOtherViews(float):void {
        // registers=11, insnsUnits=90, instructions=52, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimWhenOffset:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxBy:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCoveredFadeColor:int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.offsetLeftAndRight(int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dimChildView(android.view.View, float, int):void
    }
    private static viewIsOpaque(android.view.View):boolean {
        // registers=5, insnsUnits=33, instructions=21, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isOpaque():boolean
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
    }
    protected canScroll(android.view.View, boolean, int, int, int):boolean {
        // registers=18, insnsUnits=103, instructions=60, tries=0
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
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.canScroll(android.view.View, boolean, int, int, int):boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: android.view.View.canScrollHorizontally(int):boolean
    }
    public canSlide():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // invoke: android.view.ViewGroup.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
    }
    public closePane():boolean {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.closePane(android.view.View, int):boolean
    }
    public computeScroll():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // invoke: androidx.customview.widget.ViewDragHelper.continueSettling(boolean):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.abort():void
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    dispatchOnPanelClosed(android.view.View):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPanelSlideListener:androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener.onPanelClosed(android.view.View):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.sendAccessibilityEvent(int):void
    }
    dispatchOnPanelOpened(android.view.View):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPanelSlideListener:androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener.onPanelOpened(android.view.View):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.sendAccessibilityEvent(int):void
    }
    dispatchOnPanelSlide(android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPanelSlideListener:androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener.onPanelSlide(android.view.View, float):void
    }
    public draw(android.graphics.Canvas):void {
        // registers=9, insnsUnits=72, instructions=40, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mShadowDrawableRight:android.graphics.drawable.Drawable
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mShadowDrawableLeft:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.draw(android.graphics.Canvas):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    protected drawChild(android.graphics.Canvas, android.view.View, long):boolean {
        // registers=9, insnsUnits=79, instructions=39, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->slideable:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mTmpRect:android.graphics.Rect
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mTmpRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mTmpRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mTmpRect:android.graphics.Rect
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.Canvas.getClipBounds(android.graphics.Rect):boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: android.view.View.getRight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getLeft():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.Canvas.clipRect(android.graphics.Rect):boolean
        // invoke: android.view.ViewGroup.drawChild(android.graphics.Canvas, android.view.View, long):boolean
        // invoke: android.graphics.Canvas.restoreToCount(int):void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams.<init>():void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getContext():android.content.Context
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public getCoveredFadeColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCoveredFadeColor:int
    }
    public getParallaxDistance():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxBy:int
    }
    public getSliderFadeColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSliderFadeColor:int
    }
    invalidateChildRegion(android.view.View):void {
        // registers=8, insnsUnits=125, instructions=65, tries=3
        // const-string: "SlidingPaneLayout"
        // const-string: "getDisplayList"
        // const-string: "Couldn't fetch getDisplayList method; dimming won't work right."
        // const-string: "mRecreateDisplayList"
        // const-string: "Couldn't fetch mRecreateDisplayList field; dimming will be slow."
        // const-string: "Error refreshing display list state"
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // type-ref: android.view.View
        // type-ref: java.lang.Class[]
        // type-ref: android.view.View
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimPaint:android.graphics.Paint
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDisplayListReflectionLoaded:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mGetDisplayList:java.lang.reflect.Method
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mRecreateDisplayList:java.lang.reflect.Field
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDisplayListReflectionLoaded:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mGetDisplayList:java.lang.reflect.Method
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mRecreateDisplayList:java.lang.reflect.Field
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mGetDisplayList:java.lang.reflect.Method
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.setLayerPaint(android.view.View, android.graphics.Paint):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.setBoolean(java.lang.Object, boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.view.View.invalidate():void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View, int, int, int, int):void
    }
    isDimmed(android.view.View):boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimWhenOffset:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    isLayoutRtlSupport():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
    }
    public isOpen():boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
    }
    public isSlideable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // invoke: android.view.ViewGroup.onAttachedToWindow():void
    }
    protected onDetachedFromWindow():void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPostedRunnables:java.util.ArrayList
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPostedRunnables:java.util.ArrayList
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPostedRunnables:java.util.ArrayList
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable.run():void
        // invoke: java.util.ArrayList.clear():void
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=178, instructions=99, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mIsUnableToDrag:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionX:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionY:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mIsUnableToDrag:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mIsUnableToDrag:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionX:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionY:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.customview.widget.ViewDragHelper.isViewUnder(android.view.View, int, int):boolean
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.customview.widget.ViewDragHelper.getTouchSlop():int
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.customview.widget.ViewDragHelper.isViewUnder(android.view.View, int, int):boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isDimmed(android.view.View):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.shouldInterceptTouchEvent(android.view.MotionEvent):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: android.view.ViewGroup.onInterceptTouchEvent(android.view.MotionEvent):boolean
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=24, insnsUnits=283, instructions=159, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->slideable:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mOverhangSize:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimWhenOffset:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxBy:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxBy:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimWhenOffset:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSliderFadeColor:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSliderFadeColor:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: androidx.customview.widget.ViewDragHelper.setEdgeTrackingEnabled(int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setEdgeTrackingEnabled(int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingTop():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.parallaxOtherViews(float):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dimChildView(android.view.View, float, int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dimChildView(android.view.View, float, int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.updateObscuredViewsVisibility(android.view.View):void
    }
    protected onMeasure(int, int):void {
        // registers=23, insnsUnits=586, instructions=325, tries=0
        // const-string: "Width must have an exact value or MATCH_PARENT"
        // const-string: "Height must not be UNSPECIFIED"
        // const-string: "SlidingPaneLayout"
        // const-string: "onMeasure: More than two child views are not supported."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimWhenOffset:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->slideable:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->slideable:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mOverhangSize:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->width:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->height:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isInEditMode():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isInEditMode():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingTop():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingBottom():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingTop():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingBottom():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingTop():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingBottom():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setMeasuredDimension(int, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.getViewDragState():int
        // invoke: androidx.customview.widget.ViewDragHelper.abort():void
    }
    onPanelDragged(int):void {
        // registers=6, insnsUnits=88, instructions=48, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxBy:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->dimWhenOffset:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSliderFadeColor:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.parallaxOtherViews(float):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dimChildView(android.view.View, float, int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dispatchOnPanelSlide(android.view.View):void
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState->isOpen:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState->isOpen:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.openPane():boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.closePane():boolean
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState->isOpen:boolean
        // invoke: android.view.ViewGroup.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isSlideable():boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isOpen():boolean
    }
    protected onSizeChanged(int, int, int, int):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mFirstLayout:boolean
        // invoke: android.view.ViewGroup.onSizeChanged(int, int, int, int):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=98, instructions=53, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionX:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionY:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionX:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mInitialMotionY:float
        // invoke: android.view.ViewGroup.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.processTouchEvent(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isDimmed(android.view.View):boolean
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.customview.widget.ViewDragHelper.getTouchSlop():int
        // invoke: androidx.customview.widget.ViewDragHelper.isViewUnder(android.view.View, int, int):boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.closePane(android.view.View, int):boolean
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
    }
    public openPane():boolean {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.openPane(android.view.View, int):boolean
    }
    public requestChildFocus(android.view.View, android.view.View):void {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // invoke: android.view.ViewGroup.requestChildFocus(android.view.View, android.view.View):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isInTouchMode():boolean
    }
    setAllChildrenVisible():void {
        // registers=7, insnsUnits=26, instructions=15, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.setVisibility(int):void
    }
    public setCoveredFadeColor(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCoveredFadeColor:int
    }
    public setPanelSlideListener(androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPanelSlideListener:androidx.slidingpanelayout.widget.SlidingPaneLayout$PanelSlideListener
    }
    public setParallaxDistance(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mParallaxBy:int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.requestLayout():void
    }
    public setShadowDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setShadowDrawableLeft(android.graphics.drawable.Drawable):void
    }
    public setShadowDrawableLeft(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mShadowDrawableLeft:android.graphics.drawable.Drawable
    }
    public setShadowDrawableRight(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mShadowDrawableRight:android.graphics.drawable.Drawable
    }
    public setShadowResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setShadowDrawable(android.graphics.drawable.Drawable):void
    }
    public setShadowResourceLeft(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setShadowDrawableLeft(android.graphics.drawable.Drawable):void
    }
    public setShadowResourceRight(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setShadowDrawableRight(android.graphics.drawable.Drawable):void
    }
    public setSliderFadeColor(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSliderFadeColor:int
    }
    public smoothSlideClosed():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.closePane():boolean
    }
    public smoothSlideOpen():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.openPane():boolean
    }
    smoothSlideTo(float, int):boolean {
        // registers=7, insnsUnits=88, instructions=53, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mCanSlide:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setAllChildrenVisible():void
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    updateObscuredViewsVisibility(android.view.View):void {
        // registers=19, insnsUnits=173, instructions=98, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingTop():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getHeight():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingBottom():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.viewIsOpaque(android.view.View):boolean
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLeft():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getTop():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getRight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View.getBottom():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View.setVisibility(int):void
    }
}
