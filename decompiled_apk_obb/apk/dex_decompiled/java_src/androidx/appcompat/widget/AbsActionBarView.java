package androidx.appcompat.widget;
// SourceFile: AbsActionBarView.java from classes.dex
abstract class AbsActionBarView extends android.view.ViewGroup {
    private static final int FADE_DURATION;
    protected androidx.appcompat.widget.ActionMenuPresenter mActionMenuPresenter;
    protected int mContentHeight;
    private boolean mEatingHover;
    private boolean mEatingTouch;
    protected androidx.appcompat.widget.ActionMenuView mMenuView;
    protected final android.content.Context mPopupContext;
    protected final androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener mVisAnimListener;
    protected androidx.core.view.ViewPropertyAnimatorCompat mVisibilityAnim;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // type-ref: android.util.TypedValue
        // type-ref: android.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisAnimListener:androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // field-ref: androidx.appcompat.R$attr->actionBarPopupTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mPopupContext:android.content.Context
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener.<init>(androidx.appcompat.widget.AbsActionBarView):void
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
    }
    static access$001(androidx.appcompat.widget.AbsActionBarView, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    static access$101(androidx.appcompat.widget.AbsActionBarView, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    protected static next(int, int, boolean):int {
        // registers=3, insnsUnits=6, instructions=5, tries=0
    }
    public animateToVisibility(int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.start():void
    }
    public canShowOverflowMenu():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.isOverflowReserved():boolean
        // invoke: androidx.appcompat.widget.AbsActionBarView.getVisibility():int
    }
    public dismissPopupMenus():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.dismissPopupMenus():boolean
    }
    public getAnimatedVisibility():int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisibilityAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisAnimListener:androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mFinalVisibility:int
        // invoke: androidx.appcompat.widget.AbsActionBarView.getVisibility():int
    }
    public getContentHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mContentHeight:int
    }
    public hideOverflowMenu():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowPending():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowing():boolean
    }
    public isOverflowReserved():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowReserved():boolean
    }
    protected measureChildView(android.view.View, int, int, int):int {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
    }
    protected onConfigurationChanged(android.content.res.Configuration):void {
        // registers=7, insnsUnits=37, instructions=18, tries=0
        // field-ref: androidx.appcompat.R$styleable->ActionBar:int[]
        // field-ref: androidx.appcompat.R$attr->actionBarStyle:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_height:int
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: android.view.ViewGroup.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.appcompat.widget.AbsActionBarView.getContext():android.content.Context
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getLayoutDimension(int, int):int
        // invoke: androidx.appcompat.widget.AbsActionBarView.setContentHeight(int):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.onConfigurationChanged(android.content.res.Configuration):void
    }
    public onHoverEvent(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=36, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingHover:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingHover:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingHover:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingHover:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.ViewGroup.onHoverEvent(android.view.MotionEvent):boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=6, insnsUnits=32, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingTouch:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingTouch:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingTouch:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mEatingTouch:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.ViewGroup.onTouchEvent(android.view.MotionEvent):boolean
    }
    protected positionChild(android.view.View, int, int, int, boolean):int {
        // registers=8, insnsUnits=31, instructions=18, tries=0
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    public postShowOverflowMenu():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.AbsActionBarView$1
        // invoke: androidx.appcompat.widget.AbsActionBarView$1.<init>(androidx.appcompat.widget.AbsActionBarView):void
        // invoke: androidx.appcompat.widget.AbsActionBarView.post(java.lang.Runnable):boolean
    }
    public setContentHeight(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mContentHeight:int
        // invoke: androidx.appcompat.widget.AbsActionBarView.requestLayout():void
    }
    public setVisibility(int):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisibilityAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.AbsActionBarView.getVisibility():int
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.cancel():void
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    public setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=6, insnsUnits=63, instructions=30, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisibilityAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisAnimListener:androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisAnimListener:androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.cancel():void
        // invoke: androidx.appcompat.widget.AbsActionBarView.getVisibility():int
        // invoke: androidx.appcompat.widget.AbsActionBarView.setAlpha(float):void
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.alpha(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setDuration(long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener.withFinalVisibility(androidx.core.view.ViewPropertyAnimatorCompat, int):androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.alpha(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setDuration(long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener.withFinalVisibility(androidx.core.view.ViewPropertyAnimatorCompat, int):androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
    }
    public showOverflowMenu():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.showOverflowMenu():boolean
    }
}
