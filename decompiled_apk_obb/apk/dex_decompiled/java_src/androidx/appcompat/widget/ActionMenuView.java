package androidx.appcompat.widget;
// SourceFile: ActionMenuView.java from classes.dex
public class ActionMenuView extends androidx.appcompat.widget.LinearLayoutCompat implements androidx.appcompat.view.menu.MenuBuilder$ItemInvoker, androidx.appcompat.view.menu.MenuView {
    static final int GENERATED_ITEM_PADDING;
    static final int MIN_CELL_SIZE;
    private static final java.lang.String TAG;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mActionMenuPresenterCallback;
    private boolean mFormatItems;
    private int mFormatItemsWidth;
    private int mGeneratedItemPadding;
    private androidx.appcompat.view.menu.MenuBuilder mMenu;
    androidx.appcompat.view.menu.MenuBuilder$Callback mMenuBuilderCallback;
    private int mMinCellSize;
    androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener mOnMenuItemClickListener;
    private android.content.Context mPopupContext;
    private int mPopupTheme;
    private androidx.appcompat.widget.ActionMenuPresenter mPresenter;
    private boolean mReserveOverflow;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMinCellSize:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mGeneratedItemPadding:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupTheme:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setBaselineAligned(boolean):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    static measureChildForCells(android.view.View, int, int, int, int):int {
        // registers=10, insnsUnits=102, instructions=59, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expandable:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.hasText():boolean
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
    }
    private onMeasureExactFormat(int, int):void {
        // registers=32, insnsUnits=627, instructions=365, tries=0
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMinCellSize:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mGeneratedItemPadding:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expanded:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->extraPixels:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expandable:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->preventEdgeOffset:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expandable:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expandable:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->preventEdgeOffset:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView->mGeneratedItemPadding:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expanded:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->preventEdgeOffset:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->preventEdgeOffset:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->extraPixels:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expanded:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->preventEdgeOffset:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->extraPixels:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expanded:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->expanded:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->cellsUsed:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->extraPixels:int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildMeasureSpec(int, int, int):int
        // invoke: androidx.appcompat.widget.ActionMenuView.setMeasuredDimension(int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.setPadding(int, int, int, int):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.hasText():boolean
        // invoke: androidx.appcompat.widget.ActionMenuView.measureChildForCells(android.view.View, int, int, int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.setPadding(int, int, int, int):void
        // invoke: java.lang.Long.bitCount(long):int
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setMeasuredDimension(int, int):void
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    public dismissPopupMenus():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.dismissPopupMenus():boolean
    }
    public dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.generateDefaultLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    protected generateDefaultLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->gravity:int
        // invoke: androidx.appcompat.widget.ActionMenuView$LayoutParams.<init>(int, int):void
    }
    protected generateDefaultLayoutParams():androidx.appcompat.widget.LinearLayoutCompat$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.generateDefaultLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    public generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.ActionMenuView$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionMenuView$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.ActionMenuView$LayoutParams {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->gravity:int
        // invoke: androidx.appcompat.widget.ActionMenuView$LayoutParams.<init>(androidx.appcompat.widget.ActionMenuView$LayoutParams):void
        // invoke: androidx.appcompat.widget.ActionMenuView$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.ActionMenuView.generateDefaultLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    public generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.LinearLayoutCompat$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.LinearLayoutCompat$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    public generateOverflowButtonLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // invoke: androidx.appcompat.widget.ActionMenuView.generateDefaultLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams
    }
    public getMenu():android.view.Menu {
        // registers=4, insnsUnits=66, instructions=30, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // type-ref: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter
        // type-ref: androidx.appcompat.widget.ActionMenuView$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mActionMenuPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.ActionMenuView.getContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.MenuBuilder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback.<init>(androidx.appcompat.widget.ActionMenuView):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setReserveOverflow(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuView$ActionMenuPresenterCallback.<init>():void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setMenuView(androidx.appcompat.widget.ActionMenuView):void
    }
    public getOverflowIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuView.getMenu():android.view.Menu
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.getOverflowIcon():android.graphics.drawable.Drawable
    }
    public getPopupTheme():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupTheme:int
    }
    public getWindowAnimations():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected hasSupportDividerBeforeChildAt(int):boolean {
        // registers=6, insnsUnits=45, instructions=25, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$ActionMenuChildView
        // type-ref: androidx.appcompat.widget.ActionMenuView$ActionMenuChildView
        // type-ref: androidx.appcompat.widget.ActionMenuView$ActionMenuChildView
        // type-ref: androidx.appcompat.widget.ActionMenuView$ActionMenuChildView
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionMenuView$ActionMenuChildView.needsDividerAfter():boolean
        // invoke: androidx.appcompat.widget.ActionMenuView$ActionMenuChildView.needsDividerBefore():boolean
    }
    public hideOverflowMenu():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
    }
    public initialize(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public invokeItem(androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, int):boolean
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowPending():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowing():boolean
    }
    public isOverflowReserved():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mReserveOverflow:boolean
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.updateMenuView(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowing():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.showOverflowMenu():boolean
    }
    public onDetachedFromWindow():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.ActionMenuView.dismissPopupMenus():void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=23, insnsUnits=308, instructions=174, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItems:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->isOverflowButton:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onLayout(boolean, int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getDividerWidth():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.ActionMenuView.hasSupportDividerBeforeChildAt(int):boolean
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getWidth():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingRight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.ActionMenuView.hasSupportDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionMenuView.getWidth():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=8, insnsUnits=80, instructions=43, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItems:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItems:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItemsWidth:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItems:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItemsWidth:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItemsWidth:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mFormatItems:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionMenuView$LayoutParams->leftMargin:int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionMenuView.onMeasureExactFormat(int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onMeasure(int, int):void
    }
    public peekMenu():androidx.appcompat.view.menu.MenuBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public setExpandedActionViewsExclusive(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setExpandedActionViewsExclusive(boolean):void
    }
    public setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mActionMenuPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenuBuilderCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
    }
    public setOnMenuItemClickListener(androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mOnMenuItemClickListener:androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener
    }
    public setOverflowIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuView.getMenu():android.view.Menu
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setOverflowIcon(android.graphics.drawable.Drawable):void
    }
    public setOverflowReserved(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mReserveOverflow:boolean
    }
    public setPopupTheme(int):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupTheme:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupTheme:int
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPopupContext:android.content.Context
        // invoke: androidx.appcompat.widget.ActionMenuView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionMenuView.getContext():android.content.Context
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
    }
    public setPresenter(androidx.appcompat.widget.ActionMenuPresenter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setMenuView(androidx.appcompat.widget.ActionMenuView):void
    }
    public showOverflowMenu():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView->mPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.showOverflowMenu():boolean
    }
}
