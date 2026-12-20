package androidx.appcompat.widget;
// SourceFile: ToolbarWidgetWrapper.java from classes.dex
public class ToolbarWidgetWrapper implements androidx.appcompat.widget.DecorToolbar {
    private static final int AFFECTS_LOGO_MASK;
    private static final long DEFAULT_FADE_DURATION_MS;
    private static final java.lang.String TAG;
    private androidx.appcompat.widget.ActionMenuPresenter mActionMenuPresenter;
    private android.view.View mCustomView;
    private int mDefaultNavigationContentDescription;
    private android.graphics.drawable.Drawable mDefaultNavigationIcon;
    private int mDisplayOpts;
    private java.lang.CharSequence mHomeDescription;
    private android.graphics.drawable.Drawable mIcon;
    private android.graphics.drawable.Drawable mLogo;
    boolean mMenuPrepared;
    private android.graphics.drawable.Drawable mNavIcon;
    private int mNavigationMode;
    private android.widget.Spinner mSpinner;
    private java.lang.CharSequence mSubtitle;
    private android.view.View mTabView;
    java.lang.CharSequence mTitle;
    private boolean mTitleSet;
    androidx.appcompat.widget.Toolbar mToolbar;
    android.view.Window$Callback mWindowCallback;

    public <init>(androidx.appcompat.widget.Toolbar, boolean):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.R$string->abc_action_bar_up_description:int
        // field-ref: androidx.appcompat.R$drawable->abc_ic_ab_back_material:int
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.<init>(androidx.appcompat.widget.Toolbar, boolean, int, int):void
    }
    public <init>(androidx.appcompat.widget.Toolbar, boolean, int, int):void {
        // registers=8, insnsUnits=296, instructions=143, tries=0
        // type-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavigationMode:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationContentDescription:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSubtitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitleSet:boolean
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->ActionBar:int[]
        // field-ref: androidx.appcompat.R$attr->actionBarStyle:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_homeAsUpIndicator:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->ActionBar_title:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_subtitle:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_logo:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_icon:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->ActionBar_displayOptions:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_customNavigationLayout:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_height:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.R$styleable->ActionBar_contentInsetStart:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_contentInsetEnd:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.R$styleable->ActionBar_titleTextStyle:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.R$styleable->ActionBar_subtitleTextStyle:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.R$styleable->ActionBar_popupTheme:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mHomeDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.Toolbar.getTitle():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.getSubtitle():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setSubtitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setLogo(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setNavigationIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setDisplayOptions(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setCustomView(android.view.View):void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setDisplayOptions(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getLayoutDimension(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.Toolbar.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelOffset(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.setContentInsetsRelative(int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.Toolbar.setTitleTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitleTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.Toolbar.setPopupTheme(int):void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.detectDisplayOptions():int
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setDefaultNavigationContentDescription(int):void
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationContentDescription():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper$1.<init>(androidx.appcompat.widget.ToolbarWidgetWrapper):void
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationOnClickListener(android.view.View$OnClickListener):void
    }
    private detectDisplayOptions():int {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
    }
    private ensureSpinner():void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.R$attr->actionDropDownStyle:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.Spinner.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    private setTitleInt(java.lang.CharSequence):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setTitle(java.lang.CharSequence):void
    }
    private updateHomeAccessibility():void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mHomeDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationContentDescription:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mHomeDescription:java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationContentDescription(int):void
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationContentDescription(java.lang.CharSequence):void
    }
    private updateNavigationIcon():void {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
    }
    private updateToolbarLogo():void {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mLogo:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setLogo(android.graphics.drawable.Drawable):void
    }
    public animateToVisibility(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.start():void
    }
    public canShowOverflowMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.canShowOverflowMenu():boolean
    }
    public collapseActionView():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.collapseActionView():void
    }
    public dismissPopupMenus():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.dismissPopupMenus():void
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mCustomView:android.view.View
    }
    public getDisplayOptions():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
    }
    public getDropdownItemCount():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // invoke: android.widget.Spinner.getCount():int
    }
    public getDropdownSelectedPosition():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // invoke: android.widget.Spinner.getSelectedItemPosition():int
    }
    public getHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getHeight():int
    }
    public getMenu():android.view.Menu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getMenu():android.view.Menu
    }
    public getNavigationMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavigationMode:int
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getSubtitle():java.lang.CharSequence
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getTitle():java.lang.CharSequence
    }
    public getViewGroup():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
    }
    public getVisibility():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getVisibility():int
    }
    public hasEmbeddedTabs():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
    }
    public hasExpandedActionView():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.hasExpandedActionView():boolean
    }
    public hasIcon():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mIcon:android.graphics.drawable.Drawable
    }
    public hasLogo():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mLogo:android.graphics.drawable.Drawable
    }
    public hideOverflowMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.hideOverflowMenu():boolean
    }
    public initIndeterminateProgress():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "ToolbarWidgetWrapper"
        // const-string: "Progress display unsupported"
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public initProgress():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "ToolbarWidgetWrapper"
        // const-string: "Progress display unsupported"
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.isOverflowMenuShowPending():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.isOverflowMenuShowing():boolean
    }
    public isTitleTruncated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.isTitleTruncated():boolean
    }
    public restoreHierarchyState(android.util.SparseArray):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.restoreHierarchyState(android.util.SparseArray):void
    }
    public saveHierarchyState(android.util.SparseArray):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.saveHierarchyState(android.util.SparseArray):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
    }
    public setCollapsible(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setCollapsible(boolean):void
    }
    public setCustomView(android.view.View):void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View):void
    }
    public setDefaultNavigationContentDescription(int):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationContentDescription:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationContentDescription:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationContentDescription:int
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationContentDescription():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setNavigationContentDescription(int):void
    }
    public setDefaultNavigationIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDefaultNavigationIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateNavigationIcon():void
    }
    public setDisplayOptions(int):void {
        // registers=5, insnsUnits=86, instructions=41, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSubtitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateHomeAccessibility():void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateNavigationIcon():void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateToolbarLogo():void
        // invoke: androidx.appcompat.widget.Toolbar.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
    }
    public setDropdownParams(android.widget.SpinnerAdapter, android.widget.AdapterView$OnItemSelectedListener):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.ensureSpinner():void
        // invoke: android.widget.Spinner.setAdapter(android.widget.SpinnerAdapter):void
        // invoke: android.widget.Spinner.setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void
    }
    public setDropdownSelectedPosition(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "Can't set dropdown selected position without an adapter"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // invoke: android.widget.Spinner.setSelection(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setEmbeddedTabView(androidx.appcompat.widget.ScrollingTabContainerView):void {
        // registers=4, insnsUnits=55, instructions=28, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavigationMode:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View, int):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setAllowCollapse(boolean):void
    }
    public setHomeButtonEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setIcon(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setIcon(android.graphics.drawable.Drawable):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateToolbarLogo():void
    }
    public setLogo(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setLogo(android.graphics.drawable.Drawable):void
    }
    public setLogo(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mLogo:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateToolbarLogo():void
    }
    public setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.R$id->action_menu_presenter:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mActionMenuPresenter:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setId(int):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.widget.Toolbar.setMenu(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.widget.ActionMenuPresenter):void
    }
    public setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void
    }
    public setMenuPrepared():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mMenuPrepared:boolean
    }
    public setNavigationContentDescription(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.getContext():android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setNavigationContentDescription(java.lang.CharSequence):void
    }
    public setNavigationContentDescription(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mHomeDescription:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateHomeAccessibility():void
    }
    public setNavigationIcon(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setNavigationIcon(android.graphics.drawable.Drawable):void
    }
    public setNavigationIcon(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.updateNavigationIcon():void
    }
    public setNavigationMode(int):void {
        // registers=6, insnsUnits=117, instructions=58, tries=0
        // const-string: "Invalid navigation mode "
        // type-ref: androidx.appcompat.widget.Toolbar$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavigationMode:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mNavigationMode:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTabView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSpinner:android.widget.Spinner
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: android.widget.Spinner.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View, int):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.ensureSpinner():void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View, int):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mSubtitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mDisplayOpts:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setSubtitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitleSet:boolean
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setTitleInt(java.lang.CharSequence):void
    }
    public setVisibility(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setVisibility(int):void
    }
    public setWindowCallback(android.view.Window$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mWindowCallback:android.view.Window$Callback
    }
    public setWindowTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitleSet:boolean
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.setTitleInt(java.lang.CharSequence):void
    }
    public setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.alpha(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setDuration(long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper$2.<init>(androidx.appcompat.widget.ToolbarWidgetWrapper, int):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
    }
    public showOverflowMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.showOverflowMenu():boolean
    }
}
