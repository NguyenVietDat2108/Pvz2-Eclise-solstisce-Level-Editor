package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl extends androidx.appcompat.app.AppCompatDelegate implements androidx.appcompat.view.menu.MenuBuilder$Callback, android.view.LayoutInflater$Factory2 {
    static final java.lang.String EXCEPTION_HANDLER_MESSAGE_SUFFIX;
    private static final boolean IS_PRE_LOLLIPOP;
    private static final boolean sCanApplyOverrideConfiguration;
    private static final boolean sCanReturnDifferentContext;
    private static boolean sInstalledExceptionHandler;
    private static final androidx.collection.SimpleArrayMap sLocalNightModes;
    private static final int[] sWindowBackgroundStyleable;
    androidx.appcompat.app.ActionBar mActionBar;
    private androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback mActionMenuPresenterCallback;
    androidx.appcompat.view.ActionMode mActionMode;
    android.widget.PopupWindow mActionModePopup;
    androidx.appcompat.widget.ActionBarContextView mActionModeView;
    private boolean mActivityHandlesUiMode;
    private boolean mActivityHandlesUiModeChecked;
    final androidx.appcompat.app.AppCompatCallback mAppCompatCallback;
    private androidx.appcompat.app.AppCompatViewInflater mAppCompatViewInflater;
    private androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback mAppCompatWindowCallback;
    private androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager mAutoBatteryNightModeManager;
    private androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager mAutoTimeNightModeManager;
    private boolean mBaseContextAttached;
    private boolean mClosingActionMenu;
    final android.content.Context mContext;
    private boolean mCreated;
    private androidx.appcompat.widget.DecorContentParent mDecorContentParent;
    private boolean mEnableDefaultActionBarUp;
    androidx.core.view.ViewPropertyAnimatorCompat mFadeAnim;
    private boolean mFeatureIndeterminateProgress;
    private boolean mFeatureProgress;
    private boolean mHandleNativeActionModes;
    boolean mHasActionBar;
    final java.lang.Object mHost;
    int mInvalidatePanelMenuFeatures;
    boolean mInvalidatePanelMenuPosted;
    private final java.lang.Runnable mInvalidatePanelMenuRunnable;
    boolean mIsDestroyed;
    boolean mIsFloating;
    private int mLocalNightMode;
    private boolean mLongPressBackDown;
    android.view.MenuInflater mMenuInflater;
    boolean mOverlayActionBar;
    boolean mOverlayActionMode;
    private androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback mPanelMenuPresenterCallback;
    private androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState[] mPanels;
    private androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState mPreparedPanel;
    java.lang.Runnable mShowActionModePopup;
    private boolean mStarted;
    private android.view.View mStatusGuard;
    android.view.ViewGroup mSubDecor;
    private boolean mSubDecorInstalled;
    private android.graphics.Rect mTempRect1;
    private android.graphics.Rect mTempRect2;
    private int mThemeResId;
    private java.lang.CharSequence mTitle;
    private android.widget.TextView mTitleView;
    android.view.Window mWindow;
    boolean mWindowNoTitle;

    static <clinit>():void {
        // registers=5, insnsUnits=70, instructions=37, tries=0
        // const-string: "robolectric"
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: int[]
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$1
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sLocalNightModes:androidx.collection.SimpleArrayMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->IS_PRE_LOLLIPOP:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sWindowBackgroundStyleable:int[]
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sCanReturnDifferentContext:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sCanApplyOverrideConfiguration:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sInstalledExceptionHandler:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sInstalledExceptionHandler:boolean
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Thread.getDefaultUncaughtExceptionHandler():java.lang.Thread$UncaughtExceptionHandler
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$1.<init>(java.lang.Thread$UncaughtExceptionHandler):void
        // invoke: java.lang.Thread.setDefaultUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
    }
    <init>(android.app.Activity, androidx.appcompat.app.AppCompatCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback, java.lang.Object):void
    }
    <init>(android.app.Dialog, androidx.appcompat.app.AppCompatCallback):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: android.app.Dialog.getContext():android.content.Context
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback, java.lang.Object):void
    }
    <init>(android.content.Context, android.app.Activity, androidx.appcompat.app.AppCompatCallback):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback, java.lang.Object):void
    }
    <init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback, java.lang.Object):void
    }
    private <init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback, java.lang.Object):void {
        // registers=7, insnsUnits=98, instructions=48, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$2
        // type-ref: android.app.Dialog
        // type-ref: java.lang.Integer
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHandleNativeActionModes:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatCallback:androidx.appcompat.app.AppCompatCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sLocalNightModes:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // invoke: androidx.appcompat.app.AppCompatDelegate.<init>():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$2.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.tryUnwrapContext():androidx.appcompat.app.AppCompatActivity
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.getLocalNightMode():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.attachToWindow(android.view.Window):void
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.preload():void
    }
    private applyDayNight(boolean):boolean {
        // registers=4, insnsUnits=60, instructions=31, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoTimeNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoBatteryNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.calculateNightMode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.mapNightMode(android.content.Context, int):int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.updateForNightMode(int, boolean):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getAutoTimeNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.setup():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.cleanup():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getAutoBatteryNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.setup():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.cleanup():void
    }
    private applyFixedSizeWindow():void {
        // registers=6, insnsUnits=137, instructions=64, tries=0
        // type-ref: androidx.appcompat.widget.ContentFrameLayout
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowMinWidthMajor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowMinWidthMinor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedWidthMajor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedWidthMajor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedWidthMinor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedWidthMinor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedHeightMajor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedHeightMajor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedHeightMinor:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowFixedHeightMinor:int
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getPaddingLeft():int
        // invoke: android.view.View.getPaddingTop():int
        // invoke: android.view.View.getPaddingRight():int
        // invoke: android.view.View.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.ContentFrameLayout.setDecorPadding(int, int, int, int):void
        // invoke: android.content.Context.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getMinWidthMajor():android.util.TypedValue
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getMinWidthMinor():android.util.TypedValue
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getFixedWidthMajor():android.util.TypedValue
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getFixedWidthMinor():android.util.TypedValue
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getFixedHeightMajor():android.util.TypedValue
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getFixedHeightMinor():android.util.TypedValue
        // invoke: android.content.res.TypedArray.getValue(int, android.util.TypedValue):boolean
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.requestLayout():void
    }
    private attachToWindow(android.view.Window):void {
        // registers=5, insnsUnits=61, instructions=30, tries=0
        // const-string: "AppCompat has already installed itself into the Window"
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sWindowBackgroundStyleable:int[]
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // invoke: android.view.Window.getCallback():android.view.Window$Callback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.<init>(androidx.appcompat.app.AppCompatDelegateImpl, android.view.Window$Callback):void
        // invoke: android.view.Window.setCallback(android.view.Window$Callback):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawableIfKnown(int):android.graphics.drawable.Drawable
        // invoke: android.view.Window.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private calculateNightMode():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getDefaultNightMode():int
    }
    private cleanupAutoManagers():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoTimeNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoBatteryNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.cleanup():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.cleanup():void
    }
    private createOverrideConfigurationForDayNight(android.content.Context, int, android.content.res.Configuration):android.content.res.Configuration {
        // registers=5, insnsUnits=49, instructions=27, tries=0
        // type-ref: android.content.res.Configuration
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->fontScale:float
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.<init>():void
        // invoke: android.content.res.Configuration.setTo(android.content.res.Configuration):void
    }
    private createSubDecor():android.view.ViewGroup {
        // registers=8, insnsUnits=435, instructions=206, tries=0
        // const-string: "AppCompat does not support the current theme features: { windowActionBar: "
        // const-string: ", windowActionBarOverlay: "
        // const-string: ", android:windowIsFloating: "
        // const-string: ", windowActionModeOverlay: "
        // const-string: ", windowNoTitle: "
        // const-string: " }"
        // const-string: "You need to use a Theme.AppCompat theme (or descendant) with this activity."
        // type-ref: android.view.ViewGroup
        // type-ref: android.util.TypedValue
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.widget.DecorContentParent
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$3
        // type-ref: androidx.appcompat.widget.FitWindowsViewGroup
        // type-ref: androidx.appcompat.widget.FitWindowsViewGroup
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$4
        // type-ref: android.widget.TextView
        // type-ref: androidx.appcompat.widget.ContentFrameLayout
        // type-ref: android.view.ViewGroup
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$5
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowActionBar:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowNoTitle:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowActionBar:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowActionBarOverlay:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_windowActionModeOverlay:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_android_windowIsFloating:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsFloating:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindowNoTitle:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsFloating:boolean
        // field-ref: androidx.appcompat.R$layout->abc_dialog_title_material:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$attr->actionBarTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$layout->abc_screen_toolbar:int
        // field-ref: androidx.appcompat.R$id->decor_content_parent:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFeatureProgress:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFeatureIndeterminateProgress:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionMode:boolean
        // field-ref: androidx.appcompat.R$layout->abc_screen_simple_overlay_action_mode:int
        // field-ref: androidx.appcompat.R$layout->abc_screen_simple:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.R$id->title:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.R$id->action_bar_activity_content:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsFloating:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindowNoTitle:boolean
        // invoke: android.content.Context.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.requestWindowFeature(int):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.requestWindowFeature(int):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.requestWindowFeature(int):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.requestWindowFeature(int):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureWindow():void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: androidx.appcompat.widget.DecorContentParent.setWindowCallback(android.view.Window$Callback):void
        // invoke: androidx.appcompat.widget.DecorContentParent.initFeature(int):void
        // invoke: androidx.appcompat.widget.DecorContentParent.initFeature(int):void
        // invoke: androidx.appcompat.widget.DecorContentParent.initFeature(int):void
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$3.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.core.view.ViewCompat.setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$4.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.appcompat.widget.FitWindowsViewGroup.setOnFitSystemWindowsListener(androidx.appcompat.widget.FitWindowsViewGroup$OnFitSystemWindowsListener):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ViewUtils.makeOptionalFitsSystemWindows(android.view.View):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: android.view.ViewGroup.removeViewAt(int):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.addView(android.view.View):void
        // invoke: android.view.ViewGroup.setId(int):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.setId(int):void
        // invoke: android.widget.FrameLayout.setForeground(android.graphics.drawable.Drawable):void
        // invoke: android.view.Window.setContentView(android.view.View):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$5.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.setAttachListener(androidx.appcompat.widget.ContentFrameLayout$OnAttachListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private ensureSubDecor():void {
        // registers=3, insnsUnits=81, instructions=40, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecorInstalled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecorInstalled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.createSubDecor():android.view.ViewGroup
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getTitle():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.setWindowTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.peekSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.peekSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setWindowTitle(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyFixedSizeWindow():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onSubDecorInstalled(android.view.ViewGroup):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.invalidatePanelMenu(int):void
    }
    private ensureWindow():void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // const-string: "We have not been given a Window"
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.attachToWindow(android.view.Window):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static generateConfigDelta(android.content.res.Configuration, android.content.res.Configuration):android.content.res.Configuration {
        // registers=5, insnsUnits=297, instructions=151, tries=0
        // type-ref: android.content.res.Configuration
        // field-ref: android.content.res.Configuration->fontScale:float
        // field-ref: android.content.res.Configuration->fontScale:float
        // field-ref: android.content.res.Configuration->fontScale:float
        // field-ref: android.content.res.Configuration->fontScale:float
        // field-ref: android.content.res.Configuration->fontScale:float
        // field-ref: android.content.res.Configuration->mcc:int
        // field-ref: android.content.res.Configuration->mcc:int
        // field-ref: android.content.res.Configuration->mcc:int
        // field-ref: android.content.res.Configuration->mcc:int
        // field-ref: android.content.res.Configuration->mnc:int
        // field-ref: android.content.res.Configuration->mnc:int
        // field-ref: android.content.res.Configuration->mnc:int
        // field-ref: android.content.res.Configuration->mnc:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: android.content.res.Configuration->touchscreen:int
        // field-ref: android.content.res.Configuration->touchscreen:int
        // field-ref: android.content.res.Configuration->touchscreen:int
        // field-ref: android.content.res.Configuration->touchscreen:int
        // field-ref: android.content.res.Configuration->keyboard:int
        // field-ref: android.content.res.Configuration->keyboard:int
        // field-ref: android.content.res.Configuration->keyboard:int
        // field-ref: android.content.res.Configuration->keyboard:int
        // field-ref: android.content.res.Configuration->keyboardHidden:int
        // field-ref: android.content.res.Configuration->keyboardHidden:int
        // field-ref: android.content.res.Configuration->keyboardHidden:int
        // field-ref: android.content.res.Configuration->keyboardHidden:int
        // field-ref: android.content.res.Configuration->navigation:int
        // field-ref: android.content.res.Configuration->navigation:int
        // field-ref: android.content.res.Configuration->navigation:int
        // field-ref: android.content.res.Configuration->navigation:int
        // field-ref: android.content.res.Configuration->navigationHidden:int
        // field-ref: android.content.res.Configuration->navigationHidden:int
        // field-ref: android.content.res.Configuration->navigationHidden:int
        // field-ref: android.content.res.Configuration->navigationHidden:int
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->smallestScreenWidthDp:int
        // field-ref: android.content.res.Configuration->smallestScreenWidthDp:int
        // field-ref: android.content.res.Configuration->smallestScreenWidthDp:int
        // field-ref: android.content.res.Configuration->smallestScreenWidthDp:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.Configuration.<init>():void
        // invoke: android.content.res.Configuration.diff(android.content.res.Configuration):int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ConfigurationImplApi24.generateConfigDelta_locale(android.content.res.Configuration, android.content.res.Configuration, android.content.res.Configuration):void
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ConfigurationImplApi26.generateConfigDelta_colorMode(android.content.res.Configuration, android.content.res.Configuration, android.content.res.Configuration):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ConfigurationImplApi17.generateConfigDelta_densityDpi(android.content.res.Configuration, android.content.res.Configuration, android.content.res.Configuration):void
    }
    private getAutoBatteryNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoBatteryNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoBatteryNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoBatteryNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoBatteryNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoBatteryNightModeManager.<init>(androidx.appcompat.app.AppCompatDelegateImpl, android.content.Context):void
    }
    private getAutoTimeNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoTimeNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoTimeNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoTimeNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAutoTimeNightModeManager:androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.TwilightManager.getInstance(android.content.Context):androidx.appcompat.app.TwilightManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoTimeNightModeManager.<init>(androidx.appcompat.app.AppCompatDelegateImpl, androidx.appcompat.app.TwilightManager):void
    }
    private initWindowDecorActionBar():void {
        // registers=4, insnsUnits=57, instructions=28, tries=0
        // type-ref: android.app.Activity
        // type-ref: androidx.appcompat.app.WindowDecorActionBar
        // type-ref: android.app.Activity
        // type-ref: android.app.Dialog
        // type-ref: androidx.appcompat.app.WindowDecorActionBar
        // type-ref: android.app.Dialog
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mEnableDefaultActionBarUp:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.<init>(android.app.Activity, boolean):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.<init>(android.app.Dialog):void
        // invoke: androidx.appcompat.app.ActionBar.setDefaultDisplayHomeAsUpEnabled(boolean):void
    }
    private initializePanelContent(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState):boolean {
        // registers=5, insnsUnits=44, instructions=25, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanelMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanelMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanelMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState.getListMenuView(androidx.appcompat.view.menu.MenuPresenter$Callback):androidx.appcompat.view.menu.MenuView
    }
    private initializePanelDecor(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState):boolean {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listPresenterContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->gravity:int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getActionBarThemedContext():android.content.Context
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState.setStyle(android.content.Context):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView.<init>(androidx.appcompat.app.AppCompatDelegateImpl, android.content.Context):void
    }
    private initializePanelMenu(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState):boolean {
        // registers=8, insnsUnits=113, instructions=53, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.R$attr->actionBarTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.R$attr->actionBarWidgetTheme:int
        // field-ref: androidx.appcompat.R$attr->actionBarWidgetTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.newTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.newTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState.setMenu(androidx.appcompat.view.menu.MenuBuilder):void
    }
    private invalidatePanelMenu(int):void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuFeatures:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuFeatures:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuPosted:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuPosted:boolean
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.ViewCompat.postOnAnimation(android.view.View, java.lang.Runnable):void
    }
    private isActivityManifestHandlingUiMode():boolean {
        // registers=8, insnsUnits=86, instructions=48, tries=1
        // const-string: "AppCompatDelegate"
        // const-string: "Exception while getting ActivityInfo"
        // type-ref: android.app.Activity
        // type-ref: android.content.ComponentName
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActivityHandlesUiModeChecked:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: android.content.pm.ActivityInfo->configChanges:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActivityHandlesUiMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActivityHandlesUiMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActivityHandlesUiModeChecked:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActivityHandlesUiMode:boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.pm.PackageManager.getActivityInfo(android.content.ComponentName, int):android.content.pm.ActivityInfo
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private onKeyDownPanel(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
    }
    private onKeyUpPanel(int, android.view.KeyEvent):boolean {
        // registers=6, insnsUnits=136, instructions=73, tries=0
        // const-string: "audio"
        // const-string: "AppCompatDelegate"
        // const-string: "Couldn't get audio manager"
        // type-ref: android.media.AudioManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isHandled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshMenuContent:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.widget.DecorContentParent.canShowOverflowMenu():boolean
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.hasPermanentMenuKey():boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.isOverflowMenuShowing():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.showOverflowMenu():boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.hideOverflowMenu():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.openPanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.playSoundEffect(int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private openPanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):void {
        // registers=16, insnsUnits=248, instructions=131, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.WindowManager$LayoutParams
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->background:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isHandled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->x:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->y:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->gravity:int
        // field-ref: android.view.WindowManager$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->windowAnimations:int
        // field-ref: android.view.WindowManager$LayoutParams->windowAnimations:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.initializePanelDecor(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState):boolean
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.initializePanelContent(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState.hasPanelItems():boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.ViewGroup.setBackgroundResource(int):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.hasFocus():boolean
        // invoke: android.view.View.requestFocus():boolean
        // invoke: android.view.WindowManager$LayoutParams.<init>(int, int, int, int, int, int, int):void
        // invoke: android.view.WindowManager.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    private performPanelShortcut(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, int, android.view.KeyEvent, int):boolean {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // invoke: android.view.KeyEvent.isSystem():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performShortcut(int, android.view.KeyEvent, int):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
    }
    private preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean {
        // registers=11, insnsUnits=241, instructions=123, tries=0
        // type-ref: androidx.appcompat.app.ToolbarActionBar
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshMenuContent:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshMenuContent:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenActionViewState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenActionViewState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenActionViewState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMenuPresenterCallback:androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->qwertyMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->qwertyMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isHandled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onCreatePanelView(int):android.view.View
        // invoke: androidx.appcompat.widget.DecorContentParent.setMenuPrepared():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.peekSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.initializePanelMenu(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.appcompat.widget.DecorContentParent.setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: android.view.Window$Callback.onCreatePanelMenu(int, android.view.Menu):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState.setMenu(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.widget.DecorContentParent.setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.restoreActionViewStates(android.os.Bundle):void
        // invoke: android.view.Window$Callback.onPreparePanel(int, android.view.View, android.view.Menu):boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
        // invoke: android.view.KeyEvent.getDeviceId():int
        // invoke: android.view.KeyCharacterMap.load(int):android.view.KeyCharacterMap
        // invoke: android.view.KeyCharacterMap.getKeyboardType():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setQwertyMode(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    private reopenMenu(boolean):void {
        // registers=7, insnsUnits=146, instructions=73, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuPosted:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuFeatures:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshMenuContent:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.canShowOverflowMenu():boolean
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.hasPermanentMenuKey():boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.isOverflowMenuShowPending():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: androidx.appcompat.widget.DecorContentParent.isOverflowMenuShowing():boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.hideOverflowMenu():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: android.view.Window$Callback.onPanelClosed(int, android.view.Menu):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: android.view.Window$Callback.onPreparePanel(int, android.view.View, android.view.Menu):boolean
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.showOverflowMenu():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.openPanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):void
    }
    private sanitizeWindowFeatureId(int):int {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "AppCompatDelegate"
        // const-string: "You should now use the AppCompatDelegate.FEATURE_SUPPORT_ACTION_BAR id when requesting this feature."
        // const-string: "You should now use the AppCompatDelegate.FEATURE_SUPPORT_ACTION_BAR_OVERLAY id when requesting this feature."
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private shouldInheritContext(android.view.ViewParent):boolean {
        // registers=5, insnsUnits=36, instructions=22, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
    private throwFeatureRequestIfSubDecorInstalled():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Window feature must be requested before adding content"
        // type-ref: android.util.AndroidRuntimeException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecorInstalled:boolean
        // invoke: android.util.AndroidRuntimeException.<init>(java.lang.String):void
    }
    private tryUnwrapContext():androidx.appcompat.app.AppCompatActivity {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.appcompat.app.AppCompatActivity
        // type-ref: androidx.appcompat.app.AppCompatActivity
        // type-ref: android.content.ContextWrapper
        // type-ref: android.content.ContextWrapper
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
    }
    private updateForNightMode(int, boolean):boolean {
        // registers=9, insnsUnits=95, instructions=50, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: androidx.appcompat.app.AppCompatActivity
        // type-ref: androidx.appcompat.app.AppCompatActivity
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mBaseContextAttached:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sCanReturnDifferentContext:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mCreated:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.createOverrideConfigurationForDayNight(android.content.Context, int, android.content.res.Configuration):android.content.res.Configuration
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.isActivityManifestHandlingUiMode():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.app.Activity.isChild():boolean
        // invoke: androidx.core.app.ActivityCompat.recreate(android.app.Activity):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.updateResourcesConfigurationForNightMode(int, boolean, android.content.res.Configuration):void
        // invoke: androidx.appcompat.app.AppCompatActivity.onNightModeChanged(int):void
    }
    private updateResourcesConfigurationForNightMode(int, boolean, android.content.res.Configuration):void {
        // registers=7, insnsUnits=116, instructions=57, tries=0
        // type-ref: android.content.res.Configuration
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mThemeResId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mThemeResId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStarted:boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.<init>(android.content.res.Configuration):void
        // invoke: android.content.res.Configuration.updateFrom(android.content.res.Configuration):int
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Resources.updateConfiguration(android.content.res.Configuration, android.util.DisplayMetrics):void
        // invoke: androidx.appcompat.app.ResourcesFlusher.flush(android.content.res.Resources):void
        // invoke: android.content.Context.setTheme(int):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
    }
    private updateStatusGuardColor(android.view.View):void {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$color->abc_decor_view_status_guard_light:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$color->abc_decor_view_status_guard:int
        // invoke: androidx.core.view.ViewCompat.getWindowSystemUiVisibility(android.view.View):int
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: android.view.View.setBackgroundColor(int):void
    }
    public addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.getWrapped():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onContentChanged():void
    }
    public applyDayNight():boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight(boolean):boolean
    }
    public attachBaseContext2(android.content.Context):android.content.Context {
        // registers=8, insnsUnits=140, instructions=76, tries=4
        // const-string: "Application failed to obtain resources from itself"
        // type-ref: android.view.ContextThemeWrapper
        // type-ref: android.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mBaseContextAttached:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sCanApplyOverrideConfiguration:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sCanReturnDifferentContext:boolean
        // field-ref: androidx.appcompat.R$style->Theme_AppCompat_Empty:int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.calculateNightMode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.mapNightMode(android.content.Context, int):int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.createOverrideConfigurationForDayNight(android.content.Context, int, android.content.res.Configuration):android.content.res.Configuration
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ContextThemeWrapperCompatApi17Impl.applyOverrideConfiguration(android.view.ContextThemeWrapper, android.content.res.Configuration):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.createOverrideConfigurationForDayNight(android.content.Context, int, android.content.res.Configuration):android.content.res.Configuration
        // invoke: androidx.appcompat.view.ContextThemeWrapper.applyOverrideConfiguration(android.content.res.Configuration):void
        // invoke: androidx.appcompat.app.AppCompatDelegate.attachBaseContext2(android.content.Context):android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getResourcesForApplication(android.content.pm.ApplicationInfo):android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.equals(android.content.res.Configuration):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.generateConfigDelta(android.content.res.Configuration, android.content.res.Configuration):android.content.res.Configuration
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.createOverrideConfigurationForDayNight(android.content.Context, int, android.content.res.Configuration):android.content.res.Configuration
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.applyOverrideConfiguration(android.content.res.Configuration):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.core.content.res.ResourcesCompat$ThemeCompat.rebase(android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.app.AppCompatDelegate.attachBaseContext2(android.content.Context):android.content.Context
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    callOnPanelClosed(int, androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.Menu):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanels:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState[]
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.getWrapped():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPanelClosed(int, android.view.Menu):void
    }
    checkCloseActionMenu(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mClosingActionMenu:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mClosingActionMenu:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mClosingActionMenu:boolean
        // invoke: androidx.appcompat.widget.DecorContentParent.dismissPopups():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPanelClosed(int, android.view.Menu):void
    }
    closePanel(int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
    }
    closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void {
        // registers=6, insnsUnits=74, instructions=38, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isHandled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.widget.DecorContentParent.isOverflowMenuShowing():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.checkCloseActionMenu(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.removeView(android.view.View):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.callOnPanelClosed(int, androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.Menu):void
    }
    public createView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=16, insnsUnits=132, instructions=72, tries=1
        // const-string: "Failed to instantiate custom view inflater "
        // const-string: ". Falling back to default."
        // const-string: "AppCompatDelegate"
        // type-ref: androidx.appcompat.app.AppCompatViewInflater
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.appcompat.app.AppCompatViewInflater
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.appcompat.app.AppCompatViewInflater
        // type-ref: org.xmlpull.v1.XmlPullParser
        // type-ref: org.xmlpull.v1.XmlPullParser
        // type-ref: android.view.ViewParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatViewInflater:androidx.appcompat.app.AppCompatViewInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_viewInflaterClass:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatViewInflater:androidx.appcompat.app.AppCompatViewInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatViewInflater:androidx.appcompat.app.AppCompatViewInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatViewInflater:androidx.appcompat.app.AppCompatViewInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->IS_PRE_LOLLIPOP:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatViewInflater:androidx.appcompat.app.AppCompatViewInflater
        // invoke: android.content.Context.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.AppCompatViewInflater.<init>():void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.appcompat.app.AppCompatViewInflater.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.shouldInheritContext(android.view.ViewParent):boolean
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.shouldBeUsed():boolean
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet, boolean, boolean, boolean, boolean):android.view.View
    }
    dismissPopups():void {
        // registers=3, insnsUnits=58, instructions=28, tries=1
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mShowActionModePopup:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.DecorContentParent.dismissPopups():void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.widget.PopupWindow.isShowing():boolean
        // invoke: android.widget.PopupWindow.dismiss():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.endOnGoingFadeAnimation():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close():void
    }
    dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=71, instructions=39, tries=0
        // type-ref: androidx.core.view.KeyEventDispatcher$Component
        // type-ref: androidx.appcompat.app.AppCompatDialog
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.KeyEventDispatcher.dispatchBeforeHierarchy(android.view.View, android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.getWrapped():android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onKeyDown(int, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onKeyUp(int, android.view.KeyEvent):boolean
    }
    doInvalidatePanelMenu(int):void {
        // registers=6, insnsUnits=65, instructions=32, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenActionViewState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshMenuContent:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.saveActionViewStates(android.os.Bundle):void
        // invoke: android.os.Bundle.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.clear():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
    }
    endOnGoingFadeAnimation():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.cancel():void
    }
    findMenuPanel(android.view.Menu):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState {
        // registers=7, insnsUnits=24, instructions=16, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanels:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState[]
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
    }
    public findViewById(int):android.view.View {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
        // invoke: android.view.Window.findViewById(int):android.view.View
    }
    final getActionBarThemedContext():android.content.Context {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.getThemedContext():android.content.Context
    }
    final getAutoTimeNightModeManager():androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getAutoTimeNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
    }
    public final getDrawerToggleDelegate():androidx.appcompat.app.ActionBarDrawerToggle$Delegate {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
    }
    public getLocalNightMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
    }
    public getMenuInflater():android.view.MenuInflater {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mMenuInflater:android.view.MenuInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mMenuInflater:android.view.MenuInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mMenuInflater:android.view.MenuInflater
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.initWindowDecorActionBar():void
        // invoke: androidx.appcompat.app.ActionBar.getThemedContext():android.content.Context
        // invoke: androidx.appcompat.view.SupportMenuInflater.<init>(android.content.Context):void
    }
    protected getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState {
        // registers=6, insnsUnits=33, instructions=18, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState[]
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanels:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState[]
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPanels:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState.<init>(int):void
    }
    getSubDecor():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
    }
    public getSupportActionBar():androidx.appcompat.app.ActionBar {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.initWindowDecorActionBar():void
    }
    final getTitle():java.lang.CharSequence {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTitle:java.lang.CharSequence
        // invoke: android.app.Activity.getTitle():java.lang.CharSequence
    }
    final getWindowCallback():android.view.Window$Callback {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // invoke: android.view.Window.getCallback():android.view.Window$Callback
    }
    public hasWindowFeature(int):boolean {
        // registers=6, insnsUnits=58, instructions=36, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFeatureIndeterminateProgress:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFeatureProgress:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindowNoTitle:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.sanitizeWindowFeatureId(int):int
        // invoke: android.view.Window.hasFeature(int):boolean
    }
    public installViewFactory():void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // const-string: "AppCompatDelegate"
        // const-string: "The Activity's LayoutInflater already has a Factory installed so we can not install AppCompat's"
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.getFactory():android.view.LayoutInflater$Factory
        // invoke: androidx.core.view.LayoutInflaterCompat.setFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void
        // invoke: android.view.LayoutInflater.getFactory2():android.view.LayoutInflater$Factory2
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public invalidateOptionsMenu():void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.invalidateOptionsMenu():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.invalidatePanelMenu(int):void
    }
    public isHandleNativeActionModesEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHandleNativeActionModes:boolean
    }
    mapNightMode(android.content.Context, int):int {
        // registers=5, insnsUnits=71, instructions=40, tries=0
        // const-string: "Unknown value set for night mode. Please use one of the MODE_NIGHT values from AppCompatDelegate."
        // type-ref: java.lang.IllegalStateException
        // type-ref: android.app.UiModeManager
        // type-ref: android.app.UiModeManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getAutoBatteryNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.getApplyableNightMode():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.app.UiModeManager.getNightMode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getAutoTimeNightModeManager(android.content.Context):androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.getApplyableNightMode():int
    }
    onBackPressed():boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.finish():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.collapseActionView():boolean
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecorInstalled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.get():androidx.appcompat.widget.AppCompatDrawableManager
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.onConfigurationChanged(android.content.Context):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight(boolean):boolean
    }
    public onCreate(android.os.Bundle):void {
        // registers=4, insnsUnits=45, instructions=24, tries=1
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mBaseContextAttached:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mEnableDefaultActionBarUp:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mCreated:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight(boolean):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureWindow():void
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.app.Activity):java.lang.String
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.peekSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setDefaultDisplayHomeAsUpEnabled(boolean):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.addActiveDelegate(androidx.appcompat.app.AppCompatDelegate):void
    }
    public final onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.createView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public onCreateView(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public onDestroy():void {
        // registers=4, insnsUnits=98, instructions=48, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuPosted:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mInvalidatePanelMenuRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStarted:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sLocalNightModes:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->sLocalNightModes:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.removeActivityDelegate(androidx.appcompat.app.AppCompatDelegate):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.app.Activity.isChangingConfigurations():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.appcompat.app.ActionBar.onDestroy():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.cleanupAutoManagers():void
    }
    onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLongPressBackDown:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onKeyDownPanel(int, android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getFlags():int
    }
    onKeyShortcut(int, android.view.KeyEvent):boolean {
        // registers=6, insnsUnits=61, instructions=33, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isHandled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mPreparedPanel:androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isPrepared:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.onKeyShortcut(int, android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.performPanelShortcut(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, int, android.view.KeyEvent, int):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.preparePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.performPanelShortcut(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, int, android.view.KeyEvent, int):boolean
    }
    onKeyUp(int, android.view.KeyEvent):boolean {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLongPressBackDown:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLongPressBackDown:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onKeyUpPanel(int, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onBackPressed():boolean
    }
    public onMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getRootMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.findMenuPanel(android.view.Menu):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: android.view.Window$Callback.onMenuItemSelected(int, android.view.MenuItem):boolean
    }
    public onMenuModeChange(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.reopenMenu(boolean):void
    }
    onMenuOpened(int):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.dispatchMenuVisibilityChanged(boolean):void
    }
    onPanelClosed(int):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.dispatchMenuVisibilityChanged(boolean):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
    }
    public onPostCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
    }
    public onPostResume():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setShowHideAnimationEnabled(boolean):void
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStart():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStarted:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight():boolean
    }
    public onStop():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStarted:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setShowHideAnimationEnabled(boolean):void
    }
    onSubDecorInstalled(android.view.ViewGroup):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    final peekSupportActionBar():androidx.appcompat.app.ActionBar {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
    }
    public requestWindowFeature(int):boolean {
        // registers=6, insnsUnits=84, instructions=45, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindowNoTitle:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionMode:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFeatureIndeterminateProgress:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFeatureProgress:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindowNoTitle:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.sanitizeWindowFeatureId(int):int
        // invoke: android.view.Window.requestFeature(int):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.throwFeatureRequestIfSubDecorInstalled():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.throwFeatureRequestIfSubDecorInstalled():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.throwFeatureRequestIfSubDecorInstalled():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.throwFeatureRequestIfSubDecorInstalled():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.throwFeatureRequestIfSubDecorInstalled():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.throwFeatureRequestIfSubDecorInstalled():void
    }
    public setContentView(int):void {
        // registers=4, insnsUnits=36, instructions=16, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.getWrapped():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onContentChanged():void
    }
    public setContentView(android.view.View):void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: android.view.ViewGroup.addView(android.view.View):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.getWrapped():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onContentChanged():void
    }
    public setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.ensureSubDecor():void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: android.view.ViewGroup.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.getWrapped():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onContentChanged():void
    }
    public setHandleNativeActionModesEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHandleNativeActionModes:boolean
    }
    public setLocalNightMode(int):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mLocalNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mBaseContextAttached:boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight():boolean
    }
    public setSupportActionBar(androidx.appcompat.widget.Toolbar):void {
        // registers=5, insnsUnits=69, instructions=34, tries=0
        // const-string: "This Activity already has an action bar supplied by the window decor. Do not request Window.FEATURE_SUPPORT_ACTION_BAR and set windowActionBar to false in your theme to use a Toolbar instead."
        // type-ref: android.app.Activity
        // type-ref: androidx.appcompat.app.WindowDecorActionBar
        // type-ref: androidx.appcompat.app.ToolbarActionBar
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHost:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mMenuInflater:android.view.MenuInflater
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionBar:androidx.appcompat.app.ActionBar
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatWindowCallback:androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.onDestroy():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getTitle():java.lang.CharSequence
        // invoke: androidx.appcompat.app.ToolbarActionBar.<init>(androidx.appcompat.widget.Toolbar, java.lang.CharSequence, android.view.Window$Callback):void
        // invoke: androidx.appcompat.app.ToolbarActionBar.getWrappedWindowCallback():android.view.Window$Callback
        // invoke: android.view.Window.setCallback(android.view.Window$Callback):void
        // invoke: android.view.Window.setCallback(android.view.Window$Callback):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.invalidateOptionsMenu():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setTheme(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mThemeResId:int
    }
    public final setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mDecorContentParent:androidx.appcompat.widget.DecorContentParent
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTitleView:android.widget.TextView
        // invoke: androidx.appcompat.widget.DecorContentParent.setWindowTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.peekSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.peekSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setWindowTitle(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    final shouldAnimateActionModeView():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecorInstalled:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
    }
    public startSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "ActionMode callback can not be null."
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatCallback:androidx.appcompat.app.AppCompatCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.finish():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9.<init>(androidx.appcompat.app.AppCompatDelegateImpl, androidx.appcompat.view.ActionMode$Callback):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.startActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.app.AppCompatCallback.onSupportActionModeStarted(androidx.appcompat.view.ActionMode):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.startSupportActionModeFromWindow(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    startSupportActionModeFromWindow(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=9, insnsUnits=368, instructions=176, tries=1
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9
        // type-ref: android.util.TypedValue
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.widget.ActionBarContextView
        // type-ref: android.widget.PopupWindow
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$6
        // type-ref: androidx.appcompat.widget.ViewStubCompat
        // type-ref: androidx.appcompat.widget.ActionBarContextView
        // type-ref: androidx.appcompat.view.StandaloneActionMode
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$7
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatCallback:androidx.appcompat.app.AppCompatCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsFloating:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$attr->actionBarTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.R$attr->actionModePopupWindowStyle:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.R$attr->actionBarSize:int
        // field-ref: android.util.TypedValue->data:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mShowActionModePopup:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.R$id->action_mode_bar_stub:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mShowActionModePopup:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatCallback:androidx.appcompat.app.AppCompatCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.endOnGoingFadeAnimation():void
        // invoke: androidx.appcompat.view.ActionMode.finish():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9.<init>(androidx.appcompat.app.AppCompatDelegateImpl, androidx.appcompat.view.ActionMode$Callback):void
        // invoke: androidx.appcompat.app.AppCompatCallback.onWindowStartingSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.newTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.<init>(android.content.Context):void
        // invoke: android.widget.PopupWindow.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.core.widget.PopupWindowCompat.setWindowLayoutType(android.widget.PopupWindow, int):void
        // invoke: android.widget.PopupWindow.setContentView(android.view.View):void
        // invoke: android.widget.PopupWindow.setWidth(int):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.complexToDimensionPixelSize(int, android.util.DisplayMetrics):int
        // invoke: androidx.appcompat.widget.ActionBarContextView.setContentHeight(int):void
        // invoke: android.widget.PopupWindow.setHeight(int):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$6.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getActionBarThemedContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.widget.ViewStubCompat.setLayoutInflater(android.view.LayoutInflater):void
        // invoke: androidx.appcompat.widget.ViewStubCompat.inflate():android.view.View
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.endOnGoingFadeAnimation():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.killMode():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: androidx.appcompat.view.StandaloneActionMode.<init>(android.content.Context, androidx.appcompat.widget.ActionBarContextView, androidx.appcompat.view.ActionMode$Callback, boolean):void
        // invoke: androidx.appcompat.view.ActionMode.getMenu():android.view.Menu
        // invoke: androidx.appcompat.view.ActionMode$Callback.onCreateActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean
        // invoke: androidx.appcompat.view.ActionMode.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.initForMode(androidx.appcompat.view.ActionMode):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.shouldAnimateActionModeView():boolean
        // invoke: androidx.appcompat.widget.ActionBarContextView.setAlpha(float):void
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.alpha(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$7.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.ActionBarContextView.setAlpha(float):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.sendAccessibilityEvent(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.ActionBarContextView.getParent():android.view.ViewParent
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.post(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.app.AppCompatCallback.onSupportActionModeStarted(androidx.appcompat.view.ActionMode):void
    }
    final updateStatusGuard(androidx.core.view.WindowInsetsCompat, android.graphics.Rect):int {
        // registers=13, insnsUnits=285, instructions=151, tries=0
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.view.View
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTempRect1:android.graphics.Rect
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTempRect1:android.graphics.Rect
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTempRect2:android.graphics.Rect
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTempRect1:android.graphics.Rect
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mTempRect2:android.graphics.Rect
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->leftMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: android.view.ViewGroup$MarginLayoutParams->height:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->height:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mOverlayActionMode:boolean
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mStatusGuard:android.view.View
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.appcompat.widget.ActionBarContextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarContextView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionBarContextView.isShown():boolean
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ViewUtils.computeFitSystemWindows(android.view.View, android.graphics.Rect, android.graphics.Rect):void
        // invoke: androidx.core.view.ViewCompat.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.updateStatusGuardColor(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.setVisibility(int):void
    }
}
