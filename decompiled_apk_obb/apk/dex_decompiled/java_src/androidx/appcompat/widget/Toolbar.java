package androidx.appcompat.widget;
// SourceFile: Toolbar.java from classes.dex
public class Toolbar extends android.view.ViewGroup {
    private static final java.lang.String TAG;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mActionMenuPresenterCallback;
    int mButtonGravity;
    android.widget.ImageButton mCollapseButtonView;
    private java.lang.CharSequence mCollapseDescription;
    private android.graphics.drawable.Drawable mCollapseIcon;
    private boolean mCollapsible;
    private int mContentInsetEndWithActions;
    private int mContentInsetStartWithNavigation;
    private androidx.appcompat.widget.RtlSpacingHelper mContentInsets;
    private boolean mEatingHover;
    private boolean mEatingTouch;
    android.view.View mExpandedActionView;
    private androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter mExpandedMenuPresenter;
    private int mGravity;
    private final java.util.ArrayList mHiddenViews;
    private android.widget.ImageView mLogoView;
    private int mMaxButtonHeight;
    private androidx.appcompat.view.menu.MenuBuilder$Callback mMenuBuilderCallback;
    private androidx.appcompat.widget.ActionMenuView mMenuView;
    private final androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener mMenuViewItemClickListener;
    private android.widget.ImageButton mNavButtonView;
    androidx.appcompat.widget.Toolbar$OnMenuItemClickListener mOnMenuItemClickListener;
    private androidx.appcompat.widget.ActionMenuPresenter mOuterActionMenuPresenter;
    private android.content.Context mPopupContext;
    private int mPopupTheme;
    private final java.lang.Runnable mShowOverflowMenuRunnable;
    private java.lang.CharSequence mSubtitleText;
    private int mSubtitleTextAppearance;
    private android.content.res.ColorStateList mSubtitleTextColor;
    private android.widget.TextView mSubtitleTextView;
    private final int[] mTempMargins;
    private final java.util.ArrayList mTempViews;
    private int mTitleMarginBottom;
    private int mTitleMarginEnd;
    private int mTitleMarginStart;
    private int mTitleMarginTop;
    private java.lang.CharSequence mTitleText;
    private int mTitleTextAppearance;
    private android.content.res.ColorStateList mTitleTextColor;
    private android.widget.TextView mTitleTextView;
    private androidx.appcompat.widget.ToolbarWidgetWrapper mWrapper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->toolbarStyle:int
        // invoke: androidx.appcompat.widget.Toolbar.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=14, insnsUnits=406, instructions=197, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: androidx.appcompat.widget.Toolbar$1
        // type-ref: androidx.appcompat.widget.Toolbar$2
        // field-ref: androidx.appcompat.widget.Toolbar->mGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempMargins:int[]
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuViewItemClickListener:androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener
        // field-ref: androidx.appcompat.widget.Toolbar->mShowOverflowMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.R$styleable->Toolbar:int[]
        // field-ref: androidx.appcompat.R$styleable->Toolbar:int[]
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleTextAppearance:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextAppearance:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_subtitleTextAppearance:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextAppearance:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_android_gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar->mGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar->mGravity:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_buttonGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar->mButtonGravity:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMargin:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMargins:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMargins:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMarginStart:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleMarginBottom:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_maxButtonHeight:int
        // field-ref: androidx.appcompat.widget.Toolbar->mMaxButtonHeight:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_contentInsetStart:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_contentInsetEnd:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_contentInsetLeft:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_contentInsetRight:int
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // field-ref: androidx.appcompat.R$styleable->Toolbar_contentInsetStartWithNavigation:int
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetStartWithNavigation:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_contentInsetEndWithActions:int
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetEndWithActions:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_collapseIcon:int
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->Toolbar_collapseContentDescription:int
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->Toolbar_title:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_subtitle:int
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->Toolbar_popupTheme:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_navigationIcon:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_navigationContentDescription:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_logo:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_logoDescription:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleTextColor:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_titleTextColor:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_subtitleTextColor:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_subtitleTextColor:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_menu:int
        // field-ref: androidx.appcompat.R$styleable->Toolbar_menu:int
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.widget.Toolbar$1.<init>(androidx.appcompat.widget.Toolbar):void
        // invoke: androidx.appcompat.widget.Toolbar$2.<init>(androidx.appcompat.widget.Toolbar):void
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getInteger(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getInteger(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.ensureContentInsets():void
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.setAbsolute(int, int):void
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.setRelative(int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.setPopupTheme(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.setLogo(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.setLogoDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.Toolbar.setTitleTextColor(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitleTextColor(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.inflateMenu(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    private addCustomViewsWithGravity(java.util.List, int):void {
        // registers=8, insnsUnits=102, instructions=54, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.appcompat.widget.Toolbar.getChildCount():int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: java.util.List.clear():void
        // invoke: androidx.appcompat.widget.Toolbar.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.getChildHorizontalGravity(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.Toolbar.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.getChildHorizontalGravity(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private addSystemView(android.view.View, boolean):void {
        // registers=5, insnsUnits=46, instructions=24, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
        // invoke: androidx.appcompat.widget.Toolbar.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    private ensureContentInsets():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.appcompat.widget.RtlSpacingHelper
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.<init>():void
    }
    private ensureLogoView():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatImageView.<init>(android.content.Context):void
    }
    private ensureMenu():void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // type-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // invoke: androidx.appcompat.widget.Toolbar.ensureMenuView():void
        // invoke: androidx.appcompat.widget.ActionMenuView.peekMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.ActionMenuView.getMenu():android.view.Menu
        // invoke: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter.<init>(androidx.appcompat.widget.Toolbar):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setExpandedActionViewsExclusive(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
    }
    private ensureMenuView():void {
        // registers=4, insnsUnits=62, instructions=29, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupTheme:int
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuViewItemClickListener:androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mActionMenuPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuBuilderCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
        // field-ref: androidx.appcompat.widget.Toolbar->mButtonGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionMenuView.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setPopupTheme(int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setOnMenuItemClickListener(androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void
        // invoke: androidx.appcompat.widget.Toolbar.generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar.addSystemView(android.view.View, boolean):void
    }
    private ensureNavButtonView():void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.R$attr->toolbarNavigationButtonStyle:int
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mButtonGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatImageButton.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.Toolbar.generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: android.widget.ImageButton.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    private getChildHorizontalGravity(int):int {
        // registers=6, insnsUnits=24, instructions=15, tries=0
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    private getChildTop(android.view.View, int):int {
        // registers=9, insnsUnits=97, instructions=59, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildVerticalGravity(int):int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.Toolbar.getHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
    }
    private getChildVerticalGravity(int):int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mGravity:int
    }
    private getHorizontalMargins(android.view.View):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.MarginLayoutParamsCompat.getMarginStart(android.view.ViewGroup$MarginLayoutParams):int
        // invoke: androidx.core.view.MarginLayoutParamsCompat.getMarginEnd(android.view.ViewGroup$MarginLayoutParams):int
    }
    private getMenuInflater():android.view.MenuInflater {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.view.SupportMenuInflater
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.view.SupportMenuInflater.<init>(android.content.Context):void
    }
    private getVerticalMargins(android.view.View):int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    private getViewListMeasuredWidth(java.util.List, int[]):int {
        // registers=11, insnsUnits=63, instructions=39, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->rightMargin:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredWidth():int
    }
    private isChildOrHidden(android.view.View):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
    }
    private layoutChildLeft(android.view.View, int, int[], int):int {
        // registers=9, insnsUnits=47, instructions=27, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->rightMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getChildTop(android.view.View, int):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    private layoutChildRight(android.view.View, int, int[], int):int {
        // registers=10, insnsUnits=48, instructions=28, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->leftMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getChildTop(android.view.View, int):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    private measureChildCollapseMargins(android.view.View, int, int, int, int, int[]):int {
        // registers=14, insnsUnits=89, instructions=52, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->width:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->height:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingRight():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildMeasureSpec(int, int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
    }
    private measureChildConstrained(android.view.View, int, int, int, int, int):void {
        // registers=10, insnsUnits=78, instructions=43, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->width:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->height:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingRight():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildMeasureSpec(int, int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
    }
    private postShowOverflowMenu():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mShowOverflowMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.Toolbar->mShowOverflowMenuRunnable:java.lang.Runnable
        // invoke: androidx.appcompat.widget.Toolbar.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.Toolbar.post(java.lang.Runnable):boolean
    }
    private shouldCollapse():boolean {
        // registers=6, insnsUnits=41, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapsible:boolean
        // invoke: androidx.appcompat.widget.Toolbar.getChildCount():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
    }
    private shouldLayout(android.view.View):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getVisibility():int
    }
    addChildrenForExpandedActionView():void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View):void
        // invoke: java.util.ArrayList.clear():void
    }
    public canShowOverflowMenu():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.Toolbar.getVisibility():int
        // invoke: androidx.appcompat.widget.ActionMenuView.isOverflowReserved():boolean
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: android.view.ViewGroup.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
    }
    public collapseActionView():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.collapseActionView():boolean
    }
    public dismissPopupMenus():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.dismissPopupMenus():void
    }
    ensureCollapseButtonView():void {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatImageButton
        // type-ref: androidx.appcompat.widget.Toolbar$3
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.R$attr->toolbarNavigationButtonStyle:int
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.Toolbar->mButtonGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatImageButton.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageButton.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: android.widget.ImageButton.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar$3.<init>(androidx.appcompat.widget.Toolbar):void
        // invoke: android.widget.ImageButton.setOnClickListener(android.view.View$OnClickListener):void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams
    }
    protected generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(int, int):void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.Toolbar$LayoutParams
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.Toolbar$LayoutParams
    }
    public generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.Toolbar$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.Toolbar$LayoutParams {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.app.ActionBar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.app.ActionBar$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(androidx.appcompat.widget.Toolbar$LayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(androidx.appcompat.app.ActionBar$LayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public getCollapseContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // invoke: android.widget.ImageButton.getContentDescription():java.lang.CharSequence
    }
    public getCollapseIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // invoke: android.widget.ImageButton.getDrawable():android.graphics.drawable.Drawable
    }
    public getContentInsetEnd():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.getEnd():int
    }
    public getContentInsetEndWithActions():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetEndWithActions:int
        // invoke: androidx.appcompat.widget.Toolbar.getContentInsetEnd():int
    }
    public getContentInsetLeft():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.getLeft():int
    }
    public getContentInsetRight():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.getRight():int
    }
    public getContentInsetStart():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.getStart():int
    }
    public getContentInsetStartWithNavigation():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetStartWithNavigation:int
        // invoke: androidx.appcompat.widget.Toolbar.getContentInsetStart():int
    }
    public getCurrentContentInsetEnd():int {
        // registers=4, insnsUnits=42, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetEndWithActions:int
        // invoke: androidx.appcompat.widget.ActionMenuView.peekMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.widget.Toolbar.getContentInsetEnd():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getContentInsetEnd():int
    }
    public getCurrentContentInsetLeft():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetEnd():int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetStart():int
    }
    public getCurrentContentInsetRight():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetStart():int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetEnd():int
    }
    public getCurrentContentInsetStart():int {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetStartWithNavigation:int
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.getContentInsetStart():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getContentInsetStart():int
    }
    public getLogo():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
    }
    public getLogoDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // invoke: android.widget.ImageView.getContentDescription():java.lang.CharSequence
    }
    public getMenu():android.view.Menu {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.Toolbar.ensureMenu():void
        // invoke: androidx.appcompat.widget.ActionMenuView.getMenu():android.view.Menu
    }
    public getNavigationContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // invoke: android.widget.ImageButton.getContentDescription():java.lang.CharSequence
    }
    public getNavigationIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // invoke: android.widget.ImageButton.getDrawable():android.graphics.drawable.Drawable
    }
    getOuterActionMenuPresenter():androidx.appcompat.widget.ActionMenuPresenter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mOuterActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
    }
    public getOverflowIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.Toolbar.ensureMenu():void
        // invoke: androidx.appcompat.widget.ActionMenuView.getOverflowIcon():android.graphics.drawable.Drawable
    }
    getPopupContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
    }
    public getPopupTheme():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupTheme:int
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleText:java.lang.CharSequence
    }
    final getSubtitleTextView():android.widget.TextView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleText:java.lang.CharSequence
    }
    public getTitleMarginBottom():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
    }
    public getTitleMarginEnd():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
    }
    public getTitleMarginStart():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
    }
    public getTitleMarginTop():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
    }
    final getTitleTextView():android.widget.TextView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
    }
    public getWrapper():androidx.appcompat.widget.DecorToolbar {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.Toolbar->mWrapper:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.Toolbar->mWrapper:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.Toolbar->mWrapper:androidx.appcompat.widget.ToolbarWidgetWrapper
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.<init>(androidx.appcompat.widget.Toolbar, boolean):void
    }
    public hasExpandedActionView():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
    }
    public hideOverflowMenu():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.hideOverflowMenu():boolean
    }
    public inflateMenu(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getMenuInflater():android.view.MenuInflater
        // invoke: androidx.appcompat.widget.Toolbar.getMenu():android.view.Menu
        // invoke: android.view.MenuInflater.inflate(int, android.view.Menu):void
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.isOverflowMenuShowPending():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.isOverflowMenuShowing():boolean
    }
    public isTitleTruncated():boolean {
        // registers=6, insnsUnits=32, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // invoke: android.widget.TextView.getLayout():android.text.Layout
        // invoke: android.text.Layout.getLineCount():int
        // invoke: android.text.Layout.getEllipsisCount(int):int
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mShowOverflowMenuRunnable:java.lang.Runnable
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.Toolbar.removeCallbacks(java.lang.Runnable):boolean
    }
    public onHoverEvent(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=36, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingHover:boolean
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingHover:boolean
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingHover:boolean
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingHover:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.ViewGroup.onHoverEvent(android.view.MotionEvent):boolean
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=25, insnsUnits=783, instructions=438, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mTempMargins:int[]
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTempViews:java.util.ArrayList
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.appcompat.widget.Toolbar.getWidth():int
        // invoke: androidx.appcompat.widget.Toolbar.getHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingRight():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingBottom():int
        // invoke: androidx.core.view.ViewCompat.getMinimumHeight(android.view.View):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildRight(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildRight(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildRight(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetLeft():int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetRight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildRight(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildRight(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: android.widget.TextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
        // invoke: android.widget.TextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
        // invoke: android.widget.TextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.addCustomViewsWithGravity(java.util.List, int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.addCustomViewsWithGravity(java.util.List, int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildRight(android.view.View, int, int[], int):int
        // invoke: androidx.appcompat.widget.Toolbar.addCustomViewsWithGravity(java.util.List, int):void
        // invoke: androidx.appcompat.widget.Toolbar.getViewListMeasuredWidth(java.util.List, int[]):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.Toolbar.layoutChildLeft(android.view.View, int, int[], int):int
        // invoke: java.util.ArrayList.clear():void
    }
    protected onMeasure(int, int):void {
        // registers=19, insnsUnits=622, instructions=347, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar->mTempMargins:int[]
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mMaxButtonHeight:int
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mMaxButtonHeight:int
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMaxButtonHeight:int
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildConstrained(android.view.View, int, int, int, int, int):void
        // invoke: android.widget.ImageButton.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.Toolbar.getHorizontalMargins(android.view.View):int
        // invoke: android.widget.ImageButton.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.ImageButton.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildConstrained(android.view.View, int, int, int, int, int):void
        // invoke: android.widget.ImageButton.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.Toolbar.getHorizontalMargins(android.view.View):int
        // invoke: android.widget.ImageButton.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.ImageButton.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetStart():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildConstrained(android.view.View, int, int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.Toolbar.getHorizontalMargins(android.view.View):int
        // invoke: androidx.appcompat.widget.ActionMenuView.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionMenuView.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getCurrentContentInsetEnd():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildCollapseMargins(android.view.View, int, int, int, int, int[]):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildCollapseMargins(android.view.View, int, int, int, int, int[]):int
        // invoke: android.widget.ImageView.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.ImageView.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getChildCount():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildCollapseMargins(android.view.View, int, int, int, int, int[]):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildCollapseMargins(android.view.View, int, int, int, int, int[]):int
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.Toolbar.getHorizontalMargins(android.view.View):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: android.widget.TextView.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldLayout(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.measureChildCollapseMargins(android.view.View, int, int, int, int, int[]):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.Toolbar.getVerticalMargins(android.view.View):int
        // invoke: android.widget.TextView.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingRight():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingTop():int
        // invoke: androidx.appcompat.widget.Toolbar.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.Toolbar.getSuggestedMinimumWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getSuggestedMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.shouldCollapse():boolean
        // invoke: androidx.appcompat.widget.Toolbar.setMeasuredDimension(int, int):void
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$SavedState
        // type-ref: androidx.appcompat.widget.Toolbar$SavedState
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->expandedMenuItemId:int
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->expandedMenuItemId:int
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->isOverflowOpen:boolean
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.Toolbar$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.ActionMenuView.peekMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.Menu.findItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.expandActionView():boolean
        // invoke: androidx.appcompat.widget.Toolbar.postShowOverflowMenu():void
    }
    public onRtlPropertiesChanged(int):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: android.view.ViewGroup.onRtlPropertiesChanged(int):void
        // invoke: androidx.appcompat.widget.Toolbar.ensureContentInsets():void
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.setDirection(boolean):void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$SavedState
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->expandedMenuItemId:int
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->isOverflowOpen:boolean
        // invoke: android.view.ViewGroup.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.appcompat.widget.Toolbar$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getItemId():int
        // invoke: androidx.appcompat.widget.Toolbar.isOverflowMenuShowing():boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=6, insnsUnits=32, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingTouch:boolean
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingTouch:boolean
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingTouch:boolean
        // field-ref: androidx.appcompat.widget.Toolbar->mEatingTouch:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.ViewGroup.onTouchEvent(android.view.MotionEvent):boolean
    }
    removeChildrenForExpandedActionView():void {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // invoke: androidx.appcompat.widget.Toolbar.getChildCount():int
        // invoke: androidx.appcompat.widget.Toolbar.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.removeViewAt(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public setCollapseContentDescription(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.setCollapseContentDescription(java.lang.CharSequence):void
    }
    public setCollapseContentDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.ensureCollapseButtonView():void
        // invoke: android.widget.ImageButton.setContentDescription(java.lang.CharSequence):void
    }
    public setCollapseIcon(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.setCollapseIcon(android.graphics.drawable.Drawable):void
    }
    public setCollapseIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.ensureCollapseButtonView():void
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
    }
    public setCollapsible(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapsible:boolean
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setContentInsetEndWithActions(int):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetEndWithActions:int
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetEndWithActions:int
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setContentInsetStartWithNavigation(int):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetStartWithNavigation:int
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsetStartWithNavigation:int
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setContentInsetsAbsolute(int, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.Toolbar.ensureContentInsets():void
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.setAbsolute(int, int):void
    }
    public setContentInsetsRelative(int, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mContentInsets:androidx.appcompat.widget.RtlSpacingHelper
        // invoke: androidx.appcompat.widget.Toolbar.ensureContentInsets():void
        // invoke: androidx.appcompat.widget.RtlSpacingHelper.setRelative(int, int):void
    }
    public setLogo(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.setLogo(android.graphics.drawable.Drawable):void
    }
    public setLogo(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=50, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // invoke: androidx.appcompat.widget.Toolbar.ensureLogoView():void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.addSystemView(android.view.View, boolean):void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
    }
    public setLogoDescription(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.setLogoDescription(java.lang.CharSequence):void
    }
    public setLogoDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mLogoView:android.widget.ImageView
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.ensureLogoView():void
        // invoke: android.widget.ImageView.setContentDescription(java.lang.CharSequence):void
    }
    public setMenu(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.widget.ActionMenuPresenter):void {
        // registers=6, insnsUnits=97, instructions=45, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mOuterActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedMenuPresenter:androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupTheme:int
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.Toolbar->mOuterActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.Toolbar.ensureMenuView():void
        // invoke: androidx.appcompat.widget.ActionMenuView.peekMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
        // invoke: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter.<init>(androidx.appcompat.widget.Toolbar):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setExpandedActionViewsExclusive(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter.initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.updateMenuView(boolean):void
        // invoke: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter.updateMenuView(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setPopupTheme(int):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setPresenter(androidx.appcompat.widget.ActionMenuPresenter):void
    }
    public setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mActionMenuPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuBuilderCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void
    }
    public setNavigationContentDescription(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationContentDescription(java.lang.CharSequence):void
    }
    public setNavigationContentDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.ensureNavButtonView():void
        // invoke: android.widget.ImageButton.setContentDescription(java.lang.CharSequence):void
    }
    public setNavigationIcon(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
    }
    public setNavigationIcon(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=50, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // invoke: androidx.appcompat.widget.Toolbar.ensureNavButtonView():void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.addSystemView(android.view.View, boolean):void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
    }
    public setNavigationOnClickListener(android.view.View$OnClickListener):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mNavButtonView:android.widget.ImageButton
        // invoke: androidx.appcompat.widget.Toolbar.ensureNavButtonView():void
        // invoke: android.widget.ImageButton.setOnClickListener(android.view.View$OnClickListener):void
    }
    public setOnMenuItemClickListener(androidx.appcompat.widget.Toolbar$OnMenuItemClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mOnMenuItemClickListener:androidx.appcompat.widget.Toolbar$OnMenuItemClickListener
    }
    public setOverflowIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.Toolbar.ensureMenu():void
        // invoke: androidx.appcompat.widget.ActionMenuView.setOverflowIcon(android.graphics.drawable.Drawable):void
    }
    public setPopupTheme(int):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupTheme:int
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupTheme:int
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.Toolbar->mPopupContext:android.content.Context
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
    }
    public setSubtitle(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitle(java.lang.CharSequence):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=5, insnsUnits=96, instructions=45, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatTextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextAppearance:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextColor:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleText:java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
        // invoke: android.widget.TextView.setTextColor(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.addSystemView(android.view.View, boolean):void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public setSubtitleTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextAppearance:int
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
    }
    public setSubtitleTextColor(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitleTextColor(android.content.res.ColorStateList):void
    }
    public setSubtitleTextColor(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextColor:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.Toolbar->mSubtitleTextView:android.widget.TextView
        // invoke: android.widget.TextView.setTextColor(android.content.res.ColorStateList):void
    }
    public setTitle(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.setTitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=5, insnsUnits=96, instructions=45, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatTextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextAppearance:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextColor:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mHiddenViews:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleText:java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
        // invoke: android.widget.TextView.setTextColor(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.addSystemView(android.view.View, boolean):void
        // invoke: androidx.appcompat.widget.Toolbar.isChildOrHidden(android.view.View):boolean
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public setTitleMargin(int, int, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setTitleMarginBottom(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginBottom:int
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setTitleMarginEnd(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginEnd:int
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setTitleMarginStart(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginStart:int
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setTitleMarginTop(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleMarginTop:int
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
    }
    public setTitleTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextAppearance:int
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
    }
    public setTitleTextColor(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.Toolbar.setTitleTextColor(android.content.res.ColorStateList):void
    }
    public setTitleTextColor(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextColor:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.Toolbar->mTitleTextView:android.widget.TextView
        // invoke: android.widget.TextView.setTextColor(android.content.res.ColorStateList):void
    }
    public showOverflowMenu():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar->mMenuView:androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.showOverflowMenu():boolean
    }
}
