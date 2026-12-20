package androidx.drawerlayout.widget;
// SourceFile: DrawerLayout.java from classes.dex
public class DrawerLayout extends android.view.ViewGroup {
    private static final boolean ALLOW_EDGE_LOCK;
    static final boolean CAN_HIDE_DESCENDANTS;
    private static final boolean CHILDREN_DISALLOW_INTERCEPT;
    private static final int DEFAULT_SCRIM_COLOR;
    private static final int DRAWER_ELEVATION;
    static final int[] LAYOUT_ATTRS;
    public static final int LOCK_MODE_LOCKED_CLOSED;
    public static final int LOCK_MODE_LOCKED_OPEN;
    public static final int LOCK_MODE_UNDEFINED;
    public static final int LOCK_MODE_UNLOCKED;
    private static final int MIN_DRAWER_MARGIN;
    private static final int MIN_FLING_VELOCITY;
    private static final int PEEK_DELAY;
    private static final boolean SET_DRAWER_SHADOW_FROM_ELEVATION;
    public static final int STATE_DRAGGING;
    public static final int STATE_IDLE;
    public static final int STATE_SETTLING;
    private static final java.lang.String TAG;
    private static final int[] THEME_ATTRS;
    private static final float TOUCH_SLOP_SENSITIVITY;
    private final androidx.drawerlayout.widget.DrawerLayout$ChildAccessibilityDelegate mChildAccessibilityDelegate;
    private android.graphics.Rect mChildHitRect;
    private android.graphics.Matrix mChildInvertedMatrix;
    private boolean mChildrenCanceledTouch;
    private boolean mDisallowInterceptRequested;
    private boolean mDrawStatusBarBackground;
    private float mDrawerElevation;
    private int mDrawerState;
    private boolean mFirstLayout;
    private boolean mInLayout;
    private float mInitialMotionX;
    private float mInitialMotionY;
    private java.lang.Object mLastInsets;
    private final androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback mLeftCallback;
    private final androidx.customview.widget.ViewDragHelper mLeftDragger;
    private androidx.drawerlayout.widget.DrawerLayout$DrawerListener mListener;
    private java.util.List mListeners;
    private int mLockModeEnd;
    private int mLockModeLeft;
    private int mLockModeRight;
    private int mLockModeStart;
    private int mMinDrawerMargin;
    private final java.util.ArrayList mNonDrawerViews;
    private final androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback mRightCallback;
    private final androidx.customview.widget.ViewDragHelper mRightDragger;
    private int mScrimColor;
    private float mScrimOpacity;
    private android.graphics.Paint mScrimPaint;
    private android.graphics.drawable.Drawable mShadowEnd;
    private android.graphics.drawable.Drawable mShadowLeft;
    private android.graphics.drawable.Drawable mShadowLeftResolved;
    private android.graphics.drawable.Drawable mShadowRight;
    private android.graphics.drawable.Drawable mShadowRightResolved;
    private android.graphics.drawable.Drawable mShadowStart;
    private android.graphics.drawable.Drawable mStatusBarBackground;
    private java.lang.CharSequence mTitleLeft;
    private java.lang.CharSequence mTitleRight;

    static <clinit>():void {
        // registers=4, insnsUnits=42, instructions=24, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->THEME_ATTRS:int[]
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->LAYOUT_ATTRS:int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->CAN_HIDE_DESCENDANTS:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->SET_DRAWER_SHADOW_FROM_ELEVATION:boolean
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=10, insnsUnits=199, instructions=94, tries=1
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$ChildAccessibilityDelegate
        // type-ref: android.graphics.Paint
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$1
        // type-ref: java.util.ArrayList
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildAccessibilityDelegate:androidx.drawerlayout.widget.DrawerLayout$ChildAccessibilityDelegate
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimColor:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimPaint:android.graphics.Paint
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mFirstLayout:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeEnd:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowStart:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowEnd:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeft:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRight:android.graphics.drawable.Drawable
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mMinDrawerMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftCallback:androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightCallback:androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->THEME_ATTRS:int[]
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerElevation:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mNonDrawerViews:java.util.ArrayList
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ChildAccessibilityDelegate.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDescendantFocusability(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.<init>(androidx.drawerlayout.widget.DrawerLayout, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.<init>(androidx.drawerlayout.widget.DrawerLayout, int):void
        // invoke: androidx.customview.widget.ViewDragHelper.create(android.view.ViewGroup, float, androidx.customview.widget.ViewDragHelper$Callback):androidx.customview.widget.ViewDragHelper
        // invoke: androidx.customview.widget.ViewDragHelper.setEdgeTrackingEnabled(int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setMinVelocity(float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.setDragger(androidx.customview.widget.ViewDragHelper):void
        // invoke: androidx.customview.widget.ViewDragHelper.create(android.view.ViewGroup, float, androidx.customview.widget.ViewDragHelper$Callback):androidx.customview.widget.ViewDragHelper
        // invoke: androidx.customview.widget.ViewDragHelper.setEdgeTrackingEnabled(int):void
        // invoke: androidx.customview.widget.ViewDragHelper.setMinVelocity(float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.setDragger(androidx.customview.widget.ViewDragHelper):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setFocusableInTouchMode(boolean):void
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate.<init>(androidx.drawerlayout.widget.DrawerLayout):void
        // invoke: androidx.core.view.ViewCompat.setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setMotionEventSplittingEnabled(boolean):void
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout$1.<init>(androidx.drawerlayout.widget.DrawerLayout):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setOnApplyWindowInsetsListener(android.view.View$OnApplyWindowInsetsListener):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setSystemUiVisibility(int):void
        // invoke: android.content.Context.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private dispatchTransformedGenericPointerEvent(android.view.MotionEvent, android.view.View):boolean {
        // registers=6, insnsUnits=55, instructions=30, tries=0
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.isIdentity():boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getTransformedMotionEvent(android.view.MotionEvent, android.view.View):android.view.MotionEvent
        // invoke: android.view.View.dispatchGenericMotionEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getScrollX():int
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getScrollY():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.MotionEvent.offsetLocation(float, float):void
        // invoke: android.view.View.dispatchGenericMotionEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.offsetLocation(float, float):void
    }
    private getTransformedMotionEvent(android.view.MotionEvent, android.view.View):android.view.MotionEvent {
        // registers=6, insnsUnits=59, instructions=30, tries=0
        // type-ref: android.graphics.Matrix
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildInvertedMatrix:android.graphics.Matrix
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildInvertedMatrix:android.graphics.Matrix
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildInvertedMatrix:android.graphics.Matrix
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildInvertedMatrix:android.graphics.Matrix
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getScrollX():int
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getScrollY():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.MotionEvent.obtain(android.view.MotionEvent):android.view.MotionEvent
        // invoke: android.view.MotionEvent.offsetLocation(float, float):void
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.isIdentity():boolean
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.invert(android.graphics.Matrix):boolean
        // invoke: android.view.MotionEvent.transform(android.graphics.Matrix):void
    }
    static gravityToString(int):java.lang.String {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // const-string: "LEFT"
        // const-string: "RIGHT"
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
    }
    private static hasOpaqueBackground(android.view.View):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
    }
    private hasPeekingDrawer():boolean {
        // registers=5, insnsUnits=28, instructions=17, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->isPeeking:boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    private hasVisibleDrawer():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findVisibleDrawer():android.view.View
    }
    static includeChildForAccessibility(android.view.View):boolean {
        // registers=3, insnsUnits=18, instructions=12, tries=0
        // invoke: androidx.core.view.ViewCompat.getImportantForAccessibility(android.view.View):int
        // invoke: androidx.core.view.ViewCompat.getImportantForAccessibility(android.view.View):int
    }
    private isInBoundsOfChild(float, float, android.view.View):boolean {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildHitRect:android.graphics.Rect
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildHitRect:android.graphics.Rect
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildHitRect:android.graphics.Rect
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildHitRect:android.graphics.Rect
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getHitRect(android.graphics.Rect):void
        // invoke: android.graphics.Rect.contains(int, int):boolean
    }
    private mirror(android.graphics.drawable.Drawable, int):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.core.graphics.drawable.DrawableCompat.isAutoMirrored(android.graphics.drawable.Drawable):boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setLayoutDirection(android.graphics.drawable.Drawable, int):boolean
    }
    private resolveLeftShadow():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowStart:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowStart:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowEnd:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowEnd:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeft:android.graphics.drawable.Drawable
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.mirror(android.graphics.drawable.Drawable, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.mirror(android.graphics.drawable.Drawable, int):boolean
    }
    private resolveRightShadow():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowEnd:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowEnd:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowStart:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowStart:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRight:android.graphics.drawable.Drawable
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.mirror(android.graphics.drawable.Drawable, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.mirror(android.graphics.drawable.Drawable, int):boolean
    }
    private resolveShadowDrawables():void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->SET_DRAWER_SHADOW_FROM_ELEVATION:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeftResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRightResolved:android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.resolveLeftShadow():android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.resolveRightShadow():android.graphics.drawable.Drawable
    }
    private updateChildrenImportantForAccessibility(android.view.View, boolean):void {
        // registers=7, insnsUnits=36, instructions=20, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
    }
    public addDrawerListener(androidx.drawerlayout.widget.DrawerLayout$DrawerListener):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addFocusables(java.util.ArrayList, int, int):void {
        // registers=10, insnsUnits=83, instructions=44, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mNonDrawerViews:java.util.ArrayList
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mNonDrawerViews:java.util.ArrayList
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mNonDrawerViews:java.util.ArrayList
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mNonDrawerViews:java.util.ArrayList
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDescendantFocusability():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(android.view.View):boolean
        // invoke: android.view.View.addFocusables(java.util.ArrayList, int, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.addFocusables(java.util.ArrayList, int, int):void
        // invoke: java.util.ArrayList.clear():void
    }
    public addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->CAN_HIDE_DESCENDANTS:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildAccessibilityDelegate:androidx.drawerlayout.widget.DrawerLayout$ChildAccessibilityDelegate
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findOpenDrawer():android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.core.view.ViewCompat.setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void
    }
    cancelChildViewTouch():void {
        // registers=10, insnsUnits=41, instructions=24, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.dispatchTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
    }
    checkDrawerViewAbsoluteGravity(android.view.View, int):boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerViewAbsoluteGravity(android.view.View):int
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // invoke: android.view.ViewGroup.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
    }
    public closeDrawer(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(int, boolean):void
    }
    public closeDrawer(int, boolean):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "No drawer view found with gravity "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(android.view.View, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.drawerlayout.widget.DrawerLayout.gravityToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public closeDrawer(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(android.view.View, boolean):void
    }
    public closeDrawer(android.view.View, boolean):void {
        // registers=7, insnsUnits=110, instructions=55, tries=0
        // const-string: "View "
        // const-string: " is not a sliding drawer"
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mFirstLayout:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.moveDrawerToOffset(android.view.View, float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.updateDrawerState(int, int, android.view.View):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public closeDrawers():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawers(boolean):void
    }
    closeDrawers(boolean):void {
        // registers=11, insnsUnits=91, instructions=49, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->isPeeking:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->isPeeking:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftCallback:androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightCallback:androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.removeCallbacks():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.removeCallbacks():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    public computeScroll():void {
        // registers=5, insnsUnits=50, instructions=27, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimOpacity:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(float, float):float
        // invoke: androidx.customview.widget.ViewDragHelper.continueSettling(boolean):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.continueSettling(boolean):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    public dispatchGenericMotionEvent(android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=76, instructions=43, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimOpacity:float
        // invoke: android.view.MotionEvent.getSource():int
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isInBoundsOfChild(float, float, android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isContentView(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.dispatchTransformedGenericPointerEvent(android.view.MotionEvent, android.view.View):boolean
        // invoke: android.view.ViewGroup.dispatchGenericMotionEvent(android.view.MotionEvent):boolean
    }
    dispatchOnDrawerClosed(android.view.View):void {
        // registers=5, insnsUnits=61, instructions=32, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$DrawerListener
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.drawerlayout.widget.DrawerLayout$DrawerListener.onDrawerClosed(android.view.View):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.updateChildrenImportantForAccessibility(android.view.View, boolean):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.hasWindowFocus():boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getRootView():android.view.View
        // invoke: android.view.View.sendAccessibilityEvent(int):void
    }
    dispatchOnDrawerOpened(android.view.View):void {
        // registers=5, insnsUnits=54, instructions=28, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$DrawerListener
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.drawerlayout.widget.DrawerLayout$DrawerListener.onDrawerOpened(android.view.View):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.updateChildrenImportantForAccessibility(android.view.View, boolean):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.hasWindowFocus():boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.sendAccessibilityEvent(int):void
    }
    dispatchOnDrawerSlide(android.view.View, float):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$DrawerListener
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.drawerlayout.widget.DrawerLayout$DrawerListener.onDrawerSlide(android.view.View, float):void
    }
    protected drawChild(android.graphics.Canvas, android.view.View, long):boolean {
        // registers=19, insnsUnits=291, instructions=158, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimOpacity:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimColor:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimPaint:android.graphics.Paint
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimPaint:android.graphics.Paint
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeftResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeftResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeftResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeftResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeftResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRightResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRightResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRightResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRightResolved:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRightResolved:android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getHeight():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isContentView(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.graphics.Canvas.save():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.hasOpaqueBackground(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getHeight():int
        // invoke: android.graphics.Canvas.clipRect(int, int, int, int):boolean
        // invoke: android.view.ViewGroup.drawChild(android.graphics.Canvas, android.view.View, long):boolean
        // invoke: android.graphics.Canvas.restoreToCount(int):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getHeight():int
        // invoke: android.graphics.Canvas.drawRect(float, float, float, float, android.graphics.Paint):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.view.View.getRight():int
        // invoke: androidx.customview.widget.ViewDragHelper.getEdgeSize():int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: androidx.customview.widget.ViewDragHelper.getEdgeSize():int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    findDrawerWithGravity(int):android.view.View {
        // registers=6, insnsUnits=35, instructions=20, tries=0
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerViewAbsoluteGravity(android.view.View):int
    }
    findOpenDrawer():android.view.View {
        // registers=6, insnsUnits=29, instructions=18, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    findVisibleDrawer():android.view.View {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerVisible(android.view.View):boolean
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout$LayoutParams.<init>(int, int):void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getContext():android.content.Context
        // invoke: androidx.drawerlayout.widget.DrawerLayout$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout$LayoutParams.<init>(androidx.drawerlayout.widget.DrawerLayout$LayoutParams):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$LayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public getDrawerElevation():float {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->SET_DRAWER_SHADOW_FROM_ELEVATION:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerElevation:float
    }
    public getDrawerLockMode(int):int {
        // registers=5, insnsUnits=83, instructions=49, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeEnd:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeEnd:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeEnd:int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
    }
    public getDrawerLockMode(android.view.View):int {
        // registers=5, insnsUnits=47, instructions=22, tries=0
        // const-string: "View "
        // const-string: " is not a drawer"
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getDrawerTitle(int):java.lang.CharSequence {
        // registers=3, insnsUnits=22, instructions=14, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mTitleLeft:java.lang.CharSequence
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mTitleRight:java.lang.CharSequence
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    getDrawerViewAbsoluteGravity(android.view.View):int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    getDrawerViewOffset(android.view.View):float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public getStatusBarBackgroundDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
    }
    isContentView(android.view.View):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public isDrawerOpen(int):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(android.view.View):boolean
    }
    public isDrawerOpen(android.view.View):boolean {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // const-string: "View "
        // const-string: " is not a drawer"
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    isDrawerView(android.view.View):boolean {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    public isDrawerVisible(int):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerVisible(android.view.View):boolean
    }
    public isDrawerVisible(android.view.View):boolean {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // const-string: "View "
        // const-string: " is not a drawer"
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    moveDrawerToOffset(android.view.View, float):void {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerViewOffset(android.view.View):float
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.offsetLeftAndRight(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerViewOffset(android.view.View, float):void
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mFirstLayout:boolean
        // invoke: android.view.ViewGroup.onAttachedToWindow():void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mFirstLayout:boolean
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
    }
    public onDraw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=47, instructions=24, tries=0
        // type-ref: android.view.WindowInsets
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawStatusBarBackground:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLastInsets:java.lang.Object
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.onDraw(android.graphics.Canvas):void
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=117, instructions=66, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftCallback:androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightCallback:androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDisallowInterceptRequested:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInitialMotionX:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInitialMotionY:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimOpacity:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDisallowInterceptRequested:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.customview.widget.ViewDragHelper.shouldInterceptTouchEvent(android.view.MotionEvent):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.shouldInterceptTouchEvent(android.view.MotionEvent):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.checkTouchSlop(int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.removeCallbacks():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.removeCallbacks():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawers(boolean):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isContentView(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.hasPeekingDrawer():boolean
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.hasVisibleDrawer():boolean
        // invoke: android.view.KeyEvent.startTracking():void
        // invoke: android.view.ViewGroup.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public onKeyUp(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findVisibleDrawer():android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(android.view.View):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawers():void
        // invoke: android.view.ViewGroup.onKeyUp(int, android.view.KeyEvent):boolean
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=22, insnsUnits=220, instructions=126, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInLayout:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInLayout:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mFirstLayout:boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isContentView(android.view.View):boolean
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerViewOffset(android.view.View, float):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.setVisibility(int):void
    }
    protected onMeasure(int, int):void {
        // registers=20, insnsUnits=462, instructions=238, tries=0
        // const-string: "Child drawer has absolute gravity "
        // const-string: " but this "
        // const-string: "DrawerLayout"
        // const-string: " already has a "
        // const-string: "drawer view along that edge"
        // const-string: "Child "
        // const-string: " at index "
        // const-string: " does not have a valid layout_gravity - must be Gravity.LEFT, "
        // const-string: "Gravity.RIGHT or Gravity.NO_GRAVITY"
        // const-string: "DrawerLayout must be measured with MeasureSpec.EXACTLY."
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: android.view.WindowInsets
        // type-ref: android.view.WindowInsets
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLastInsets:java.lang.Object
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLastInsets:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLastInsets:java.lang.Object
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->SET_DRAWER_SHADOW_FROM_ELEVATION:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerElevation:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mMinDrawerMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->width:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->topMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->height:int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isInEditMode():boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setMeasuredDimension(int, int):void
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: android.view.WindowInsets.getSystemWindowInsetLeft():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetBottom():int
        // invoke: android.view.WindowInsets.replaceSystemWindowInsets(int, int, int, int):android.view.WindowInsets
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetRight():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetBottom():int
        // invoke: android.view.WindowInsets.replaceSystemWindowInsets(int, int, int, int):android.view.WindowInsets
        // invoke: android.view.View.dispatchApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets
        // invoke: android.view.WindowInsets.getSystemWindowInsetLeft():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetBottom():int
        // invoke: android.view.WindowInsets.replaceSystemWindowInsets(int, int, int, int):android.view.WindowInsets
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetRight():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetBottom():int
        // invoke: android.view.WindowInsets.replaceSystemWindowInsets(int, int, int, int):android.view.WindowInsets
        // invoke: android.view.WindowInsets.getSystemWindowInsetLeft():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetRight():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetBottom():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isContentView(android.view.View):boolean
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.getElevation(android.view.View):float
        // invoke: androidx.core.view.ViewCompat.setElevation(android.view.View, float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerViewAbsoluteGravity(android.view.View):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.drawerlayout.widget.DrawerLayout.gravityToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildMeasureSpec(int, int, int):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=5, insnsUnits=77, instructions=36, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeEnd:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeEnd:int
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(android.view.View):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
    }
    public onRtlPropertiesChanged(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.resolveShadowDrawables():void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=10, insnsUnits=71, instructions=41, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeEnd:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeEnd:int
        // invoke: android.view.ViewGroup.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.drawerlayout.widget.DrawerLayout$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=122, instructions=68, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDisallowInterceptRequested:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInitialMotionX:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInitialMotionY:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDisallowInterceptRequested:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInitialMotionX:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInitialMotionY:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDisallowInterceptRequested:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mChildrenCanceledTouch:boolean
        // invoke: androidx.customview.widget.ViewDragHelper.processTouchEvent(android.view.MotionEvent):void
        // invoke: androidx.customview.widget.ViewDragHelper.processTouchEvent(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawers(boolean):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.customview.widget.ViewDragHelper.findTopChildUnder(int, int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isContentView(android.view.View):boolean
        // invoke: androidx.customview.widget.ViewDragHelper.getTouchSlop():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findOpenDrawer():android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(android.view.View):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawers(boolean):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
    }
    public openDrawer(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(int, boolean):void
    }
    public openDrawer(int, boolean):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "No drawer view found with gravity "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(android.view.View, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.drawerlayout.widget.DrawerLayout.gravityToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public openDrawer(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(android.view.View, boolean):void
    }
    public openDrawer(android.view.View, boolean):void {
        // registers=6, insnsUnits=115, instructions=56, tries=0
        // const-string: "View "
        // const-string: " is not a sliding drawer"
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mFirstLayout:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->openState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.updateChildrenImportantForAccessibility(android.view.View, boolean):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.moveDrawerToOffset(android.view.View, float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.updateDrawerState(int, int, android.view.View):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public removeDrawerListener(androidx.drawerlayout.widget.DrawerLayout$DrawerListener):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public requestDisallowInterceptTouchEvent(boolean):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDisallowInterceptRequested:boolean
        // invoke: android.view.ViewGroup.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawers(boolean):void
    }
    public requestLayout():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mInLayout:boolean
        // invoke: android.view.ViewGroup.requestLayout():void
    }
    public setChildInsets(java.lang.Object, boolean):void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLastInsets:java.lang.Object
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawStatusBarBackground:boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setWillNotDraw(boolean):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.requestLayout():void
    }
    public setDrawerElevation(float):void {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerElevation:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerElevation:float
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildCount():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.setElevation(android.view.View, float):void
    }
    public setDrawerListener(androidx.drawerlayout.widget.DrawerLayout$DrawerListener):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListener:androidx.drawerlayout.widget.DrawerLayout$DrawerListener
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListener:androidx.drawerlayout.widget.DrawerLayout$DrawerListener
        // invoke: androidx.drawerlayout.widget.DrawerLayout.removeDrawerListener(androidx.drawerlayout.widget.DrawerLayout$DrawerListener):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.addDrawerListener(androidx.drawerlayout.widget.DrawerLayout$DrawerListener):void
    }
    public setDrawerLockMode(int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
    }
    public setDrawerLockMode(int, int):void {
        // registers=6, insnsUnits=75, instructions=41, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeEnd:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.customview.widget.ViewDragHelper.cancel():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(android.view.View):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(android.view.View):void
    }
    public setDrawerLockMode(int, android.view.View):void {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // const-string: "View "
        // const-string: " is not a "
        // const-string: "drawer with appropriate layout_gravity"
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerLockMode(int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setDrawerShadow(int, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerShadow(android.graphics.drawable.Drawable, int):void
    }
    public setDrawerShadow(android.graphics.drawable.Drawable, int):void {
        // registers=5, insnsUnits=46, instructions=25, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->SET_DRAWER_SHADOW_FROM_ELEVATION:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowStart:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowEnd:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowLeft:android.graphics.drawable.Drawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mShadowRight:android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.resolveShadowDrawables():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    public setDrawerTitle(int, java.lang.CharSequence):void {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mTitleLeft:java.lang.CharSequence
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mTitleRight:java.lang.CharSequence
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    setDrawerViewOffset(android.view.View, float):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.dispatchOnDrawerSlide(android.view.View, float):void
    }
    public setScrimColor(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mScrimColor:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    public setStatusBarBackground(int):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    public setStatusBarBackground(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    public setStatusBarBackgroundColor(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    updateDrawerState(int, int, android.view.View):void {
        // registers=7, insnsUnits=91, instructions=50, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$DrawerListener
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mLeftDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mRightDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->onScreen:float
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mDrawerState:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->mListeners:java.util.List
        // invoke: androidx.customview.widget.ViewDragHelper.getViewDragState():int
        // invoke: androidx.customview.widget.ViewDragHelper.getViewDragState():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout.dispatchOnDrawerClosed(android.view.View):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.dispatchOnDrawerOpened(android.view.View):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.drawerlayout.widget.DrawerLayout$DrawerListener.onDrawerStateChanged(int):void
    }
}
