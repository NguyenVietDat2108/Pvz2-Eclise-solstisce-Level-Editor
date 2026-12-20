package androidx.appcompat.widget;
// SourceFile: ActionBarOverlayLayout.java from classes.dex
public class ActionBarOverlayLayout extends android.view.ViewGroup implements androidx.appcompat.widget.DecorContentParent, androidx.core.view.NestedScrollingParent, androidx.core.view.NestedScrollingParent2, androidx.core.view.NestedScrollingParent3 {
    private static final int ACTION_BAR_ANIMATE_DELAY;
    static final int[] ATTRS;
    private static final java.lang.String TAG;
    private int mActionBarHeight;
    androidx.appcompat.widget.ActionBarContainer mActionBarTop;
    private androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback mActionBarVisibilityCallback;
    private final java.lang.Runnable mAddActionBarHideOffset;
    boolean mAnimatingForFling;
    private final android.graphics.Rect mBaseContentInsets;
    private androidx.core.view.WindowInsetsCompat mBaseInnerInsets;
    private final android.graphics.Rect mBaseInnerInsetsRect;
    private androidx.appcompat.widget.ContentFrameLayout mContent;
    private final android.graphics.Rect mContentInsets;
    android.view.ViewPropertyAnimator mCurrentActionBarTopAnimator;
    private androidx.appcompat.widget.DecorToolbar mDecorToolbar;
    private android.widget.OverScroller mFlingEstimator;
    private boolean mHasNonEmbeddedTabs;
    private boolean mHideOnContentScroll;
    private int mHideOnContentScrollReference;
    private boolean mIgnoreWindowContentOverlay;
    private androidx.core.view.WindowInsetsCompat mInnerInsets;
    private final android.graphics.Rect mInnerInsetsRect;
    private final android.graphics.Rect mLastBaseContentInsets;
    private androidx.core.view.WindowInsetsCompat mLastBaseInnerInsets;
    private final android.graphics.Rect mLastBaseInnerInsetsRect;
    private androidx.core.view.WindowInsetsCompat mLastInnerInsets;
    private final android.graphics.Rect mLastInnerInsetsRect;
    private int mLastSystemUiVisibility;
    private boolean mOverlayMode;
    private final androidx.core.view.NestedScrollingParentHelper mParentHelper;
    private final java.lang.Runnable mRemoveActionBarHideOffset;
    final android.animation.AnimatorListenerAdapter mTopAnimatorListener;
    private android.graphics.drawable.Drawable mWindowContentOverlay;
    private int mWindowVisibility;

    static <clinit>():void {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.R$attr->actionBarSize:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->ATTRS:int[]
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=103, instructions=46, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$1
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$2
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$3
        // type-ref: androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowVisibility:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.core.view.WindowInsetsCompat->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mTopAnimatorListener:android.animation.AnimatorListenerAdapter
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mRemoveActionBarHideOffset:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mAddActionBarHideOffset:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$1.<init>(androidx.appcompat.widget.ActionBarOverlayLayout):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$2.<init>(androidx.appcompat.widget.ActionBarOverlayLayout):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$3.<init>(androidx.appcompat.widget.ActionBarOverlayLayout):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.init(android.content.Context):void
        // invoke: androidx.core.view.NestedScrollingParentHelper.<init>(android.view.ViewGroup):void
    }
    private addActionBarHideOffset():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mAddActionBarHideOffset:java.lang.Runnable
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: java.lang.Runnable.run():void
    }
    private applyInsets(android.view.View, android.graphics.Rect, boolean, boolean, boolean, boolean):boolean {
        // registers=9, insnsUnits=63, instructions=36, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->leftMargin:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->topMargin:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->rightMargin:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->bottomMargin:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->bottomMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    private getDecorToolbar(android.view.View):androidx.appcompat.widget.DecorToolbar {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // const-string: "Can't make a decor toolbar out of "
        // type-ref: androidx.appcompat.widget.DecorToolbar
        // type-ref: androidx.appcompat.widget.DecorToolbar
        // type-ref: androidx.appcompat.widget.Toolbar
        // type-ref: androidx.appcompat.widget.Toolbar
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.appcompat.widget.Toolbar.getWrapper():androidx.appcompat.widget.DecorToolbar
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private init(android.content.Context):void {
        // registers=6, insnsUnits=60, instructions=32, tries=0
        // type-ref: android.widget.OverScroller
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->ATTRS:int[]
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarHeight:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowContentOverlay:android.graphics.drawable.Drawable
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mIgnoreWindowContentOverlay:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mFlingEstimator:android.widget.OverScroller
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getContext():android.content.Context
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setWillNotDraw(boolean):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.widget.OverScroller.<init>(android.content.Context):void
    }
    private postAddActionBarHideOffset():void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mAddActionBarHideOffset:java.lang.Runnable
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.postDelayed(java.lang.Runnable, long):boolean
    }
    private postRemoveActionBarHideOffset():void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mRemoveActionBarHideOffset:java.lang.Runnable
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.postDelayed(java.lang.Runnable, long):boolean
    }
    private removeActionBarHideOffset():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mRemoveActionBarHideOffset:java.lang.Runnable
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: java.lang.Runnable.run():void
    }
    private shouldHideActionBarOnFling(float):boolean {
        // registers=11, insnsUnits=34, instructions=21, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mFlingEstimator:android.widget.OverScroller
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mFlingEstimator:android.widget.OverScroller
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // invoke: android.widget.OverScroller.fling(int, int, int, int, int, int, int, int):void
        // invoke: android.widget.OverScroller.getFinalY():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
    }
    public canShowOverflowMenu():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.canShowOverflowMenu():boolean
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
    }
    public dismissPopups():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.dismissPopupMenus():void
    }
    public draw(android.graphics.Canvas):void {
        // registers=7, insnsUnits=62, instructions=34, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowContentOverlay:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mIgnoreWindowContentOverlay:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowContentOverlay:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowContentOverlay:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowContentOverlay:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.draw(android.graphics.Canvas):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getVisibility():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getBottom():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getTranslationY():float
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    protected fitSystemWindows(android.graphics.Rect):boolean {
        // registers=9, insnsUnits=81, instructions=43, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // invoke: android.view.ViewGroup.fitSystemWindows(android.graphics.Rect):boolean
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.applyInsets(android.view.View, android.graphics.Rect, boolean, boolean, boolean, boolean):boolean
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.ViewUtils.computeFitSystemWindows(android.view.View, android.graphics.Rect, android.graphics.Rect):void
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.requestLayout():void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.generateDefaultLayoutParams():androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
    }
    protected generateDefaultLayoutParams():androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams.<init>(int, int):void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public getActionBarHideOffset():int {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.appcompat.widget.ActionBarContainer.getTranslationY():float
    }
    public getNestedScrollAxes():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: androidx.core.view.NestedScrollingParentHelper.getNestedScrollAxes():int
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.getTitle():java.lang.CharSequence
    }
    haltActionBarHideOffsetAnimations():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mRemoveActionBarHideOffset:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mAddActionBarHideOffset:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mCurrentActionBarTopAnimator:android.view.ViewPropertyAnimator
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.view.ViewPropertyAnimator.cancel():void
    }
    public hasIcon():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.hasIcon():boolean
    }
    public hasLogo():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.hasLogo():boolean
    }
    public hideOverflowMenu():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.hideOverflowMenu():boolean
    }
    public initFeature(int):void {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setOverlayMode(boolean):void
        // invoke: androidx.appcompat.widget.DecorToolbar.initIndeterminateProgress():void
        // invoke: androidx.appcompat.widget.DecorToolbar.initProgress():void
    }
    public isHideOnContentScrollEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScroll:boolean
    }
    public isInOverlayMode():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mOverlayMode:boolean
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.isOverflowMenuShowPending():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.isOverflowMenuShowing():boolean
    }
    public onApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets {
        // registers=9, insnsUnits=121, instructions=63, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastBaseContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.applyInsets(android.view.View, android.graphics.Rect, boolean, boolean, boolean, boolean):boolean
        // invoke: androidx.core.view.ViewCompat.computeSystemWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat, android.graphics.Rect):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.inset(int, int, int, int):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.equals(java.lang.Object):boolean
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.requestLayout():void
        // invoke: androidx.core.view.WindowInsetsCompat.consumeDisplayCutout():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.consumeSystemWindowInsets():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.consumeStableInsets():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
    }
    protected onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // invoke: android.view.ViewGroup.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.init(android.content.Context):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    protected onDetachedFromWindow():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=10, insnsUnits=56, instructions=31, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->topMargin:int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=14, insnsUnits=411, instructions=223, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarHeight:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHasNonEmbeddedTabs:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarHeight:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContentInsets:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseContentInsets:android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mBaseInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mOverlayMode:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContentInsets:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContentInsets:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContentInsets:android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastInnerInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mInnerInsetsRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.measureChildWithMargins(android.view.View, int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.core.view.ViewCompat.getWindowSystemUiVisibility(android.view.View):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getTabContainer():android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContainer.getVisibility():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeight():int
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.core.view.WindowInsetsCompat.inset(int, int, int, int):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setSystemWindowInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.applyInsets(android.view.View, android.graphics.Rect, boolean, boolean, boolean, boolean):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.dispatchApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.dispatchFitSystemWindows(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.measureChildWithMargins(android.view.View, int, int, int, int):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getSuggestedMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getSuggestedMinimumWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setMeasuredDimension(int, int):void
    }
    public onNestedFling(android.view.View, float, float, boolean):boolean {
        // registers=5, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScroll:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mAnimatingForFling:boolean
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.shouldHideActionBarOnFling(float):boolean
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.addActionBarHideOffset():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.removeActionBarHideOffset():void
    }
    public onNestedPreFling(android.view.View, float, float):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onNestedPreScroll(android.view.View, int, int, int[]):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public onNestedPreScroll(android.view.View, int, int, int[], int):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onNestedPreScroll(android.view.View, int, int, int[]):void
    }
    public onNestedScroll(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScrollReference:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScrollReference:int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setActionBarHideOffset(int):void
    }
    public onNestedScroll(android.view.View, int, int, int, int, int):void {
        // registers=7, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onNestedScroll(android.view.View, int, int, int, int):void
    }
    public onNestedScroll(android.view.View, int, int, int, int, int, int[]):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onNestedScroll(android.view.View, int, int, int, int, int):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScrollReference:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // invoke: androidx.core.view.NestedScrollingParentHelper.onNestedScrollAccepted(android.view.View, android.view.View, int):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getActionBarHideOffset():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.onContentScrollStarted():void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onNestedScrollAccepted(android.view.View, android.view.View, int):void
    }
    public onStartNestedScroll(android.view.View, android.view.View, int):boolean {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScroll:boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.getVisibility():int
    }
    public onStartNestedScroll(android.view.View, android.view.View, int, int):boolean {
        // registers=5, insnsUnits=12, instructions=8, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onStartNestedScroll(android.view.View, android.view.View, int):boolean
    }
    public onStopNestedScroll(android.view.View):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScroll:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mAnimatingForFling:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScrollReference:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.postRemoveActionBarHideOffset():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.postAddActionBarHideOffset():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.onContentScrollStopped():void
    }
    public onStopNestedScroll(android.view.View, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onStopNestedScroll(android.view.View):void
    }
    public onWindowSystemUiVisibilityChanged(int):void {
        // registers=6, insnsUnits=68, instructions=36, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastSystemUiVisibility:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastSystemUiVisibility:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // invoke: android.view.ViewGroup.onWindowSystemUiVisibilityChanged(int):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.enableContentAnimations(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.hideForSystem():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.showForSystem():void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    protected onWindowVisibilityChanged(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowVisibility:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // invoke: android.view.ViewGroup.onWindowVisibilityChanged(int):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.onWindowVisibilityChanged(int):void
    }
    pullChildren():void {
        // registers=2, insnsUnits=37, instructions=19, tries=0
        // type-ref: androidx.appcompat.widget.ContentFrameLayout
        // type-ref: androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.R$id->action_bar_activity_content:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mContent:androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.R$id->action_bar_container:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.R$id->action_bar:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getDecorToolbar(android.view.View):androidx.appcompat.widget.DecorToolbar
    }
    public restoreToolbarHierarchyState(android.util.SparseArray):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.restoreHierarchyState(android.util.SparseArray):void
    }
    public saveToolbarHierarchyState(android.util.SparseArray):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.saveHierarchyState(android.util.SparseArray):void
    }
    public setActionBarHideOffset(int):void {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarTop:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTranslationY(float):void
    }
    public setActionBarVisibilityCallback(androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mActionBarVisibilityCallback:androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mWindowVisibility:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mLastSystemUiVisibility:int
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getWindowToken():android.os.IBinder
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback.onWindowVisibilityChanged(int):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.onWindowSystemUiVisibilityChanged(int):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    public setHasNonEmbeddedTabs(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHasNonEmbeddedTabs:boolean
    }
    public setHideOnContentScrollEnabled(boolean):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScroll:boolean
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mHideOnContentScroll:boolean
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.haltActionBarHideOffsetAnimations():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setActionBarHideOffset(int):void
    }
    public setIcon(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setIcon(int):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setIcon(android.graphics.drawable.Drawable):void
    }
    public setLogo(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setLogo(int):void
    }
    public setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void
    }
    public setMenuPrepared():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setMenuPrepared():void
    }
    public setOverlayMode(boolean):void {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mOverlayMode:boolean
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mIgnoreWindowContentOverlay:boolean
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getContext():android.content.Context
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    public setShowingForActionMode(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setUiOptions(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setWindowCallback(android.view.Window$Callback):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setWindowCallback(android.view.Window$Callback):void
    }
    public setWindowTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setWindowTitle(java.lang.CharSequence):void
    }
    public shouldDelayChildPressedState():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public showOverflowMenu():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarOverlayLayout->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.pullChildren():void
        // invoke: androidx.appcompat.widget.DecorToolbar.showOverflowMenu():boolean
    }
}
