package androidx.appcompat.widget;
// SourceFile: ActionBarContextView.java from classes.dex
public class ActionBarContextView extends androidx.appcompat.widget.AbsActionBarView {
    private android.view.View mClose;
    private int mCloseItemLayout;
    private android.view.View mCustomView;
    private java.lang.CharSequence mSubtitle;
    private int mSubtitleStyleRes;
    private android.widget.TextView mSubtitleView;
    private java.lang.CharSequence mTitle;
    private android.widget.LinearLayout mTitleLayout;
    private boolean mTitleOptional;
    private int mTitleStyleRes;
    private android.widget.TextView mTitleView;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarContextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->actionModeStyle:int
        // invoke: androidx.appcompat.widget.ActionBarContextView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=57, instructions=28, tries=0
        // field-ref: androidx.appcompat.R$styleable->ActionMode:int[]
        // field-ref: androidx.appcompat.R$styleable->ActionMode_background:int
        // field-ref: androidx.appcompat.R$styleable->ActionMode_titleTextStyle:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleStyleRes:int
        // field-ref: androidx.appcompat.R$styleable->ActionMode_subtitleTextStyle:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleStyleRes:int
        // field-ref: androidx.appcompat.R$styleable->ActionMode_height:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mContentHeight:int
        // field-ref: androidx.appcompat.R$styleable->ActionMode_closeItemLayout:int
        // field-ref: androidx.appcompat.R$layout->abc_action_mode_close_item_material:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCloseItemLayout:int
        // invoke: androidx.appcompat.widget.AbsActionBarView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getLayoutDimension(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    private initTitle():void {
        // registers=7, insnsUnits=153, instructions=75, tries=0
        // type-ref: android.widget.LinearLayout
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.R$layout->abc_action_bar_title_item:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.R$id->action_bar_title:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.R$id->action_bar_subtitle:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleStyleRes:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleStyleRes:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleStyleRes:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleStyleRes:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitleView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContextView.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getChildAt(int):android.view.View
        // invoke: android.widget.LinearLayout.findViewById(int):android.view.View
        // invoke: android.widget.LinearLayout.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.widget.LinearLayout.setVisibility(int):void
        // invoke: android.widget.LinearLayout.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.ActionBarContextView.addView(android.view.View):void
    }
    public animateToVisibility(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.animateToVisibility(int):void
    }
    public canShowOverflowMenu():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.canShowOverflowMenu():boolean
    }
    public closeMode():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContextView.killMode():void
    }
    public dismissPopupMenus():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.dismissPopupMenus():void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public getAnimatedVisibility():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.getAnimatedVisibility():int
    }
    public getContentHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.getContentHeight():int
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitle:java.lang.CharSequence
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitle:java.lang.CharSequence
    }
    public hideOverflowMenu():boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
    }
    public initForMode(androidx.appcompat.view.ActionMode):void {
        // registers=5, insnsUnits=120, instructions=58, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarContextView$1
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCloseItemLayout:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.R$id->action_mode_close_button:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContextView.addView(android.view.View):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.ActionBarContextView.addView(android.view.View):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContextView$1.<init>(androidx.appcompat.widget.ActionBarContextView, androidx.appcompat.view.ActionMode):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.appcompat.view.ActionMode.getMenu():android.view.Menu
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.dismissPopupMenus():boolean
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setReserveOverflow(boolean):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.isOverflowMenuShowPending():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowing():boolean
    }
    public isOverflowReserved():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.isOverflowReserved():boolean
    }
    public isTitleOptional():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleOptional:boolean
    }
    public killMode():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionBarContextView.removeAllViews():void
    }
    public onDetachedFromWindow():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.AbsActionBarView.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideSubMenus():boolean
    }
    public onHoverEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.onHoverEvent(android.view.MotionEvent):boolean
    }
    public onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitle:java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityEvent.getEventType():int
        // invoke: android.view.accessibility.AccessibilityEvent.setSource(android.view.View):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setPackageName(java.lang.CharSequence):void
        // invoke: android.view.accessibility.AccessibilityEvent.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.AbsActionBarView.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=15, insnsUnits=158, instructions=95, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingBottom():int
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarContextView.next(int, int, boolean):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.positionChild(android.view.View, int, int, int, boolean):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.next(int, int, boolean):int
        // invoke: android.widget.LinearLayout.getVisibility():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.positionChild(android.view.View, int, int, int, boolean):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.positionChild(android.view.View, int, int, int, boolean):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.positionChild(android.view.View, int, int, int, boolean):int
    }
    protected onMeasure(int, int):void {
        // registers=13, insnsUnits=305, instructions=159, tries=0
        // const-string: " can only be used with android:layout_height=\"wrap_content\""
        // const-string: " can only be used with android:layout_width=\"match_parent\" (or fill_parent)"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mContentHeight:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mContentHeight:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mClose:android.view.View
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleOptional:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mContentHeight:int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getPaddingRight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.measureChildView(android.view.View, int, int, int):int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.ActionBarContextView.measureChildView(android.view.View, int, int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.LinearLayout.measure(int, int):void
        // invoke: android.widget.LinearLayout.getMeasuredWidth():int
        // invoke: android.widget.LinearLayout.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.measureChildView(android.view.View, int, int, int):int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getChildCount():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getChildAt(int):android.view.View
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.setMeasuredDimension(int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setMeasuredDimension(int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.onTouchEvent(android.view.MotionEvent):boolean
    }
    public postShowOverflowMenu():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.postShowOverflowMenu():void
    }
    public setContentHeight(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mContentHeight:int
    }
    public setCustomView(android.view.View):void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleLayout:android.widget.LinearLayout
        // invoke: androidx.appcompat.widget.ActionBarContextView.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.addView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.requestLayout():void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mSubtitle:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.ActionBarContextView.initTitle():void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitle:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.ActionBarContextView.initTitle():void
    }
    public setTitleOptional(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleOptional:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mTitleOptional:boolean
        // invoke: androidx.appcompat.widget.ActionBarContextView.requestLayout():void
    }
    public setVisibility(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.setVisibility(int):void
    }
    public setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AbsActionBarView.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
    }
    public shouldDelayChildPressedState():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public showOverflowMenu():boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionBarContextView->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.showOverflowMenu():boolean
    }
}
