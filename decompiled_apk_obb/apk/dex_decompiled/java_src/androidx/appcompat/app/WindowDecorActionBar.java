package androidx.appcompat.app;
// SourceFile: WindowDecorActionBar.java from classes.dex
public class WindowDecorActionBar extends androidx.appcompat.app.ActionBar implements androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback {
    private static final long FADE_IN_DURATION_MS;
    private static final long FADE_OUT_DURATION_MS;
    private static final int INVALID_POSITION;
    private static final java.lang.String TAG;
    private static final android.view.animation.Interpolator sHideInterpolator;
    private static final android.view.animation.Interpolator sShowInterpolator;
    androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl mActionMode;
    private android.app.Activity mActivity;
    androidx.appcompat.widget.ActionBarContainer mContainerView;
    boolean mContentAnimations;
    android.view.View mContentView;
    android.content.Context mContext;
    androidx.appcompat.widget.ActionBarContextView mContextView;
    private int mCurWindowVisibility;
    androidx.appcompat.view.ViewPropertyAnimatorCompatSet mCurrentShowAnim;
    androidx.appcompat.widget.DecorToolbar mDecorToolbar;
    androidx.appcompat.view.ActionMode mDeferredDestroyActionMode;
    androidx.appcompat.view.ActionMode$Callback mDeferredModeDestroyCallback;
    private boolean mDisplayHomeAsUpSet;
    private boolean mHasEmbeddedTabs;
    boolean mHiddenByApp;
    boolean mHiddenBySystem;
    final androidx.core.view.ViewPropertyAnimatorListener mHideListener;
    boolean mHideOnContentScroll;
    private boolean mLastMenuVisibility;
    private java.util.ArrayList mMenuVisibilityListeners;
    private boolean mNowShowing;
    androidx.appcompat.widget.ActionBarOverlayLayout mOverlayLayout;
    private int mSavedTabPosition;
    private androidx.appcompat.app.WindowDecorActionBar$TabImpl mSelectedTab;
    private boolean mShowHideAnimationEnabled;
    final androidx.core.view.ViewPropertyAnimatorListener mShowListener;
    private boolean mShowingForMode;
    androidx.appcompat.widget.ScrollingTabContainerView mTabScrollView;
    private java.util.ArrayList mTabs;
    private android.content.Context mThemedContext;
    final androidx.core.view.ViewPropertyAnimatorUpdateListener mUpdateListener;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.view.animation.AccelerateInterpolator
        // type-ref: android.view.animation.DecelerateInterpolator
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->sHideInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->sShowInterpolator:android.view.animation.Interpolator
        // invoke: android.view.animation.AccelerateInterpolator.<init>():void
        // invoke: android.view.animation.DecelerateInterpolator.<init>():void
    }
    public <init>(android.app.Activity, boolean):void {
        // registers=4, insnsUnits=74, instructions=35, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$1
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$2
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$3
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurWindowVisibility:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mUpdateListener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentView:android.view.View
        // invoke: androidx.appcompat.app.ActionBar.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$1.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$2.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$3.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.appcompat.app.WindowDecorActionBar.init(android.view.View):void
        // invoke: android.view.View.findViewById(int):android.view.View
    }
    public <init>(android.app.Dialog):void {
        // registers=3, insnsUnits=61, instructions=29, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$1
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$2
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$3
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurWindowVisibility:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mUpdateListener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // invoke: androidx.appcompat.app.ActionBar.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$1.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$2.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$3.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.appcompat.app.WindowDecorActionBar.init(android.view.View):void
    }
    public <init>(android.view.View):void {
        // registers=3, insnsUnits=53, instructions=25, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$1
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$2
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$3
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurWindowVisibility:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mUpdateListener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // invoke: androidx.appcompat.app.ActionBar.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$1.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$2.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$3.<init>(androidx.appcompat.app.WindowDecorActionBar):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.init(android.view.View):void
    }
    static checkShowingFlags(boolean, boolean, boolean):boolean {
        // registers=4, insnsUnits=12, instructions=9, tries=0
    }
    private cleanupTabs():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeAllTabs():void
    }
    private configureTab(androidx.appcompat.app.ActionBar$Tab, int):void {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // const-string: "Action Bar Tab must have a Callback"
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.getCallback():androidx.appcompat.app.ActionBar$TabListener
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setPosition(int):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setPosition(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private ensureTabsExist():void {
        // registers=5, insnsUnits=57, instructions=28, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setEmbeddedTabView(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getNavigationMode():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTabContainer(androidx.appcompat.widget.ScrollingTabContainerView):void
    }
    private getDecorToolbar(android.view.View):androidx.appcompat.widget.DecorToolbar {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // const-string: "Can't make a decor toolbar out of "
        // const-string: "null"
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
    private hideForActionMode():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowingForMode:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowingForMode:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setShowingForActionMode(boolean):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.updateVisibility(boolean):void
    }
    private init(android.view.View):void {
        // registers=7, insnsUnits=179, instructions=91, tries=0
        // const-string: " can only be used with a compatible window decor layout"
        // type-ref: androidx.appcompat.widget.ActionBarOverlayLayout
        // type-ref: androidx.appcompat.widget.ActionBarContextView
        // type-ref: androidx.appcompat.widget.ActionBarContainer
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.R$id->decor_content_parent:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.R$id->action_bar:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.R$id->action_context_bar:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.R$id->action_bar_container:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDisplayHomeAsUpSet:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->ActionBar:int[]
        // field-ref: androidx.appcompat.R$attr->actionBarStyle:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_hideOnContentScroll:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_elevation:int
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setActionBarVisibilityCallback(androidx.appcompat.widget.ActionBarOverlayLayout$ActionBarVisibilityCallback):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getDecorToolbar(android.view.View):androidx.appcompat.widget.DecorToolbar
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.DecorToolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.DecorToolbar.getDisplayOptions():int
        // invoke: androidx.appcompat.view.ActionBarPolicy.get(android.content.Context):androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.enableHomeButtonByDefault():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setHomeButtonEnabled(boolean):void
        // invoke: androidx.appcompat.view.ActionBarPolicy.hasEmbeddedTabs():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setHasEmbeddedTabs(boolean):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setHideOnContentScrollEnabled(boolean):void
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setElevation(float):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private setHasEmbeddedTabs(boolean):void {
        // registers=6, insnsUnits=92, instructions=49, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.setEmbeddedTabView(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTabContainer(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTabContainer(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setEmbeddedTabView(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getNavigationMode():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setCollapsible(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setHasNonEmbeddedTabs(boolean):void
    }
    private shouldAnimateContextView():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
    }
    private showForActionMode():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowingForMode:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowingForMode:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setShowingForActionMode(boolean):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.updateVisibility(boolean):void
    }
    private updateVisibility(boolean):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenByApp:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenBySystem:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowingForMode:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.checkShowingFlags(boolean, boolean, boolean):boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.doShow(boolean):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.doHide(boolean):void
    }
    public addOnMenuVisibilityListener(androidx.appcompat.app.ActionBar$OnMenuVisibilityListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.addTab(androidx.appcompat.app.ActionBar$Tab, boolean):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.addTab(androidx.appcompat.app.ActionBar$Tab, int, boolean):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, int, boolean):void {
        // registers=5, insnsUnits=17, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // invoke: androidx.appcompat.app.WindowDecorActionBar.ensureTabsExist():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.addTab(androidx.appcompat.app.ActionBar$Tab, int, boolean):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.configureTab(androidx.appcompat.app.ActionBar$Tab, int):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, boolean):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: androidx.appcompat.app.WindowDecorActionBar.ensureTabsExist():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.addTab(androidx.appcompat.app.ActionBar$Tab, boolean):void
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.configureTab(androidx.appcompat.app.ActionBar$Tab, int):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
    }
    public animateToMode(boolean):void {
        // registers=10, insnsUnits=86, instructions=42, tries=0
        // type-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.app.WindowDecorActionBar.showForActionMode():void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.hideForActionMode():void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.shouldAnimateContextView():boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.ActionBarContextView.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.DecorToolbar.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.ActionBarContextView.setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.<init>():void
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.playSequentially(androidx.core.view.ViewPropertyAnimatorCompat, androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.start():void
        // invoke: androidx.appcompat.widget.DecorToolbar.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setVisibility(int):void
    }
    public collapseActionView():boolean {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.hasExpandedActionView():boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.collapseActionView():void
    }
    completeDeferredDestroyActionMode():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDeferredModeDestroyCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDeferredDestroyActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDeferredDestroyActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDeferredModeDestroyCallback:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.ActionMode$Callback.onDestroyActionMode(androidx.appcompat.view.ActionMode):void
    }
    public dispatchMenuVisibilityChanged(boolean):void {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: androidx.appcompat.app.ActionBar$OnMenuVisibilityListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mLastMenuVisibility:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mLastMenuVisibility:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.app.ActionBar$OnMenuVisibilityListener.onMenuVisibilityChanged(boolean):void
    }
    public doHide(boolean):void {
        // registers=6, insnsUnits=134, instructions=61, tries=0
        // type-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // type-ref: int[]
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurWindowVisibility:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowHideAnimationEnabled:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mUpdateListener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentView:android.view.View
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->sHideInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideListener:androidx.core.view.ViewPropertyAnimatorListener
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.cancel():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setAlpha(float):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTransitioning(boolean):void
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.<init>():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getLocationInWindow(int[]):void
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.translationY(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setUpdateListener(androidx.core.view.ViewPropertyAnimatorUpdateListener):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.play(androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.translationY(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.play(androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.setInterpolator(android.view.animation.Interpolator):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.setDuration(long):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.start():void
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationEnd(android.view.View):void
    }
    public doShow(boolean):void {
        // registers=6, insnsUnits=174, instructions=79, tries=0
        // type-ref: int[]
        // type-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurWindowVisibility:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowHideAnimationEnabled:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mUpdateListener:androidx.core.view.ViewPropertyAnimatorUpdateListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentView:android.view.View
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentView:android.view.View
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->sShowInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentView:android.view.View
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.cancel():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTranslationY(float):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getLocationInWindow(int[]):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTranslationY(float):void
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.<init>():void
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.translationY(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setUpdateListener(androidx.core.view.ViewPropertyAnimatorUpdateListener):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.play(androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: android.view.View.setTranslationY(float):void
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.translationY(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.play(androidx.core.view.ViewPropertyAnimatorCompat):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.setInterpolator(android.view.animation.Interpolator):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.setDuration(long):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.start():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setAlpha(float):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setTranslationY(float):void
        // invoke: android.view.View.setTranslationY(float):void
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationEnd(android.view.View):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    public enableContentAnimations(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContentAnimations:boolean
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getCustomView():android.view.View
    }
    public getDisplayOptions():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getDisplayOptions():int
    }
    public getElevation():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.core.view.ViewCompat.getElevation(android.view.View):float
    }
    public getHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.appcompat.widget.ActionBarContainer.getHeight():int
    }
    public getHideOffset():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.getActionBarHideOffset():int
    }
    public getNavigationItemCount():int {
        // registers=3, insnsUnits=28, instructions=17, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getNavigationMode():int
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.appcompat.widget.DecorToolbar.getDropdownItemCount():int
    }
    public getNavigationMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getNavigationMode():int
    }
    public getSelectedNavigationIndex():int {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getNavigationMode():int
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.getPosition():int
        // invoke: androidx.appcompat.widget.DecorToolbar.getDropdownSelectedPosition():int
    }
    public getSelectedTab():androidx.appcompat.app.ActionBar$Tab {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getSubtitle():java.lang.CharSequence
    }
    public getTabAt(int):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.appcompat.app.ActionBar$Tab
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getTabCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public getThemedContext():android.content.Context {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: android.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mThemedContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$attr->actionBarWidgetTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mThemedContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mThemedContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mThemedContext:android.content.Context
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getTitle():java.lang.CharSequence
    }
    public hasIcon():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.hasIcon():boolean
    }
    public hasLogo():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.hasLogo():boolean
    }
    public hide():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenByApp:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenByApp:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.updateVisibility(boolean):void
    }
    public hideForSystem():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenBySystem:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenBySystem:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.updateVisibility(boolean):void
    }
    public isHideOnContentScrollEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.isHideOnContentScrollEnabled():boolean
    }
    public isShowing():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mNowShowing:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getHeight():int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getHideOffset():int
    }
    public isTitleTruncated():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.isTitleTruncated():boolean
    }
    public newTab():androidx.appcompat.app.ActionBar$Tab {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.<init>(androidx.appcompat.app.WindowDecorActionBar):void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: androidx.appcompat.view.ActionBarPolicy.get(android.content.Context):androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.hasEmbeddedTabs():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setHasEmbeddedTabs(boolean):void
    }
    public onContentScrollStarted():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.cancel():void
    }
    public onContentScrollStopped():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onKeyShortcut(int, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=42, instructions=25, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActionMode:androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.getMenu():android.view.Menu
        // invoke: android.view.KeyEvent.getDeviceId():int
        // invoke: android.view.KeyCharacterMap.load(int):android.view.KeyCharacterMap
        // invoke: android.view.KeyCharacterMap.getKeyboardType():int
        // invoke: android.view.Menu.setQwertyMode(boolean):void
        // invoke: android.view.Menu.performShortcut(int, android.view.KeyEvent, int):boolean
    }
    public onWindowVisibilityChanged(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurWindowVisibility:int
    }
    public removeAllTabs():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.app.WindowDecorActionBar.cleanupTabs():void
    }
    public removeOnMenuVisibilityListener(androidx.appcompat.app.ActionBar$OnMenuVisibilityListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    public removeTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.ActionBar$Tab.getPosition():int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.removeTabAt(int):void
    }
    public removeTabAt(int):void {
        // registers=6, insnsUnits=89, instructions=47, tries=0
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.getPosition():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeTabAt(int):void
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setPosition(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setPosition(int):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
    }
    public requestFocus():boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.ViewGroup.hasFocus():boolean
        // invoke: android.view.ViewGroup.requestFocus():boolean
    }
    public selectTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=5, insnsUnits=129, instructions=65, tries=0
        // type-ref: androidx.fragment.app.FragmentActivity
        // type-ref: androidx.fragment.app.FragmentActivity
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSelectedTab:androidx.appcompat.app.WindowDecorActionBar$TabImpl
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getNavigationMode():int
        // invoke: androidx.appcompat.app.ActionBar$Tab.getPosition():int
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.ViewGroup.isInEditMode():boolean
        // invoke: androidx.fragment.app.FragmentActivity.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.disallowAddToBackStack():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.getCallback():androidx.appcompat.app.ActionBar$TabListener
        // invoke: androidx.appcompat.app.ActionBar$TabListener.onTabReselected(androidx.appcompat.app.ActionBar$Tab, androidx.fragment.app.FragmentTransaction):void
        // invoke: androidx.appcompat.app.ActionBar$Tab.getPosition():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.animateToTab(int):void
        // invoke: androidx.appcompat.app.ActionBar$Tab.getPosition():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setTabSelected(int):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.getCallback():androidx.appcompat.app.ActionBar$TabListener
        // invoke: androidx.appcompat.app.ActionBar$TabListener.onTabUnselected(androidx.appcompat.app.ActionBar$Tab, androidx.fragment.app.FragmentTransaction):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.getCallback():androidx.appcompat.app.ActionBar$TabListener
        // invoke: androidx.appcompat.app.ActionBar$TabListener.onTabSelected(androidx.appcompat.app.ActionBar$Tab, androidx.fragment.app.FragmentTransaction):void
        // invoke: androidx.fragment.app.FragmentTransaction.isEmpty():boolean
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.appcompat.widget.ActionBarContainer.setPrimaryBackground(android.graphics.drawable.Drawable):void
    }
    public setCustomView(int):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getThemedContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setCustomView(android.view.View):void
    }
    public setCustomView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setCustomView(android.view.View):void
    }
    public setCustomView(android.view.View, androidx.appcompat.app.ActionBar$LayoutParams):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setCustomView(android.view.View):void
    }
    public setDefaultDisplayHomeAsUpEnabled(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDisplayHomeAsUpSet:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setDisplayHomeAsUpEnabled(boolean):void
    }
    public setDisplayHomeAsUpEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayOptions(int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDisplayHomeAsUpSet:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setDisplayOptions(int):void
    }
    public setDisplayOptions(int, int):void {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDisplayHomeAsUpSet:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getDisplayOptions():int
        // invoke: androidx.appcompat.widget.DecorToolbar.setDisplayOptions(int):void
    }
    public setDisplayShowCustomEnabled(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayShowHomeEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayShowTitleEnabled(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayUseLogoEnabled(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setDisplayOptions(int, int):void
    }
    public setElevation(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.core.view.ViewCompat.setElevation(android.view.View, float):void
    }
    public setHideOffset(int):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "Action bar must be in overlay mode (Window.FEATURE_OVERLAY_ACTION_BAR) to set a non-zero hide offset"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.isInOverlayMode():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setActionBarHideOffset(int):void
    }
    public setHideOnContentScrollEnabled(boolean):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "Action bar must be in overlay mode (Window.FEATURE_OVERLAY_ACTION_BAR) to enable hide on content scroll"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideOnContentScroll:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.isInOverlayMode():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setHideOnContentScrollEnabled(boolean):void
    }
    public setHomeActionContentDescription(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationContentDescription(int):void
    }
    public setHomeActionContentDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationContentDescription(java.lang.CharSequence):void
    }
    public setHomeAsUpIndicator(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationIcon(int):void
    }
    public setHomeAsUpIndicator(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
    }
    public setHomeButtonEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setHomeButtonEnabled(boolean):void
    }
    public setIcon(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setIcon(int):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setIcon(android.graphics.drawable.Drawable):void
    }
    public setListNavigationCallbacks(android.widget.SpinnerAdapter, androidx.appcompat.app.ActionBar$OnNavigationListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.appcompat.app.NavItemSelectedListener
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.app.NavItemSelectedListener.<init>(androidx.appcompat.app.ActionBar$OnNavigationListener):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setDropdownParams(android.widget.SpinnerAdapter, android.widget.AdapterView$OnItemSelectedListener):void
    }
    public setLogo(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setLogo(int):void
    }
    public setLogo(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setLogo(android.graphics.drawable.Drawable):void
    }
    public setNavigationMode(int):void {
        // registers=7, insnsUnits=95, instructions=49, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mSavedTabPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHasEmbeddedTabs:boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.getNavigationMode():int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getSelectedNavigationIndex():int
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationMode(int):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.ensureTabsExist():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setSelectedNavigationItem(int):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setCollapsible(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setHasNonEmbeddedTabs(boolean):void
    }
    public setSelectedNavigationItem(int):void {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // const-string: "setSelectedNavigationIndex not valid for current navigation mode"
        // type-ref: androidx.appcompat.app.ActionBar$Tab
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabs:java.util.ArrayList
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getNavigationMode():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setDropdownSelectedPosition(int):void
    }
    public setShowHideAnimationEnabled(boolean):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mShowHideAnimationEnabled:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.cancel():void
    }
    public setSplitBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setStackedBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.appcompat.widget.ActionBarContainer.setStackedBackground(android.graphics.drawable.Drawable):void
    }
    public setSubtitle(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setSubtitle(java.lang.CharSequence):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setSubtitle(java.lang.CharSequence):void
    }
    public setTitle(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.WindowDecorActionBar.setTitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setTitle(java.lang.CharSequence):void
    }
    public setWindowTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setWindowTitle(java.lang.CharSequence):void
    }
    public show():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenByApp:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenByApp:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.updateVisibility(boolean):void
    }
    public showForSystem():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenBySystem:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenBySystem:boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.updateVisibility(boolean):void
    }
    public startActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=4, insnsUnits=59, instructions=28, tries=0
        // type-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActionMode:androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActionMode:androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.finish():void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setHideOnContentScrollEnabled(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.killMode():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.<init>(androidx.appcompat.app.WindowDecorActionBar, android.content.Context, androidx.appcompat.view.ActionMode$Callback):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.dispatchOnCreate():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.initForMode(androidx.appcompat.view.ActionMode):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.animateToMode(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.sendAccessibilityEvent(int):void
    }
}
