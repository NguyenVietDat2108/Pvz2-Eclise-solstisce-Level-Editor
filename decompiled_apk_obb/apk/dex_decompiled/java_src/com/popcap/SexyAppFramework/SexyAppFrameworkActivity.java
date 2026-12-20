package com.popcap.SexyAppFramework;
// SourceFile: SexyAppFrameworkActivity.java from classes2.dex
public class SexyAppFrameworkActivity extends com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity {
    private static final int PLAY_SERVICES_RESOLUTION_REQUEST;
    private static final java.lang.String TAG;
    private static boolean mHasCrashReport;
    private static java.util.ArrayList mSplashScreenImages;
    private static boolean mSuperSonicWasInitialize;
    private static boolean mUltraWasInitialized;
    private static com.popcap.SexyAppFramework.SexyAppFrameworkActivity sTheActivity;
    private com.popcap.SexyAppFramework.cloud.Cloud mCloud;
    private com.popcap.SexyAppFramework.AndroidSurfaceView mGLView;
    private com.popcap.SexyAppFramework.AndroidGameApp mGameApp;
    private java.lang.Runnable mHideCallback;
    private android.os.Handler mHideHandler;
    private android.os.Bundle mSavedInstanceState;
    private boolean mSignInSucceeded;
    private com.popcap.SexyAppFramework.AndroidSplashScreen mSplashScreen;
    private com.popcap.SexyAppFramework.AndroidUIEventManager mUIEventManager;
    private int mVisibilityFlags;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=3, insnsUnits=25, instructions=16, tries=1
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSignInSucceeded:boolean
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mVisibilityFlags:int
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideCallback:java.lang.Runnable
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideHandler:android.os.Handler
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->sTheActivity:com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.<init>(int):void
    }
    protected static AddSplashScreenImage(int, int, int):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$SplashImage
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$SplashImage.<init>(int, int, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static FrameworkInfo_SysGetMainExpansionFilePath():java.lang.String {
        // registers=8, insnsUnits=156, instructions=80, tries=1
        // const-string: "mounted"
        // const-string: "SexyAppFramework"
        // const-string: ""
        // const-string: "Could not determine OBB path from download DB."
        // const-string: "Couldn't determine package name to use."
        // const-string: "External Storage not mounted. Can not download OBB."
        // const-string: "OBB file loc: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->sTheActivity:com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mIndex:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloads():com.google.android.vending.expansion.downloader.impl.DownloadInfo[]
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadInfo.logVerboseInfo():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.google.android.vending.expansion.downloader.Helpers.generateSaveFileName(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getExpansionAPKFileName(android.content.Context, boolean, int):java.lang.String
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.google.android.vending.expansion.downloader.Helpers.generateSaveFileName(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static GetBestFitSplashImage(int, int):int {
        // registers=8, insnsUnits=89, instructions=46, tries=0
        // const-string: "No splash screen for display size: %dx%d"
        // const-string: "SexyAppFramework"
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$SplashImageComparator
        // type-ref: android.graphics.Rect
        // type-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$SplashImage
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$SplashImageComparator.<init>():void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$SplashImage.GetIntendedDisplayRect():android.graphics.Rect
        // invoke: android.graphics.Rect.contains(android.graphics.Rect):boolean
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$SplashImage.GetResourceID():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private native Native_createNativeApplicationLifecycleObserver():void {
    }
    static access$000(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mVisibilityFlags:int
    }
    static access$100(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideCallback:java.lang.Runnable
    }
    static access$200(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideHandler:android.os.Handler
    }
    static access$300(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):com.popcap.SexyAppFramework.AndroidSplashScreen {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreen:com.popcap.SexyAppFramework.AndroidSplashScreen
    }
    static access$302(com.popcap.SexyAppFramework.SexyAppFrameworkActivity, com.popcap.SexyAppFramework.AndroidSplashScreen):com.popcap.SexyAppFramework.AndroidSplashScreen {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreen:com.popcap.SexyAppFramework.AndroidSplashScreen
    }
    private checkPlayServices():boolean {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "This device is not supported."
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.isUserRecoverableError(int):boolean
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.getErrorDialog(int, android.app.Activity, int):android.app.Dialog
        // invoke: android.app.Dialog.show():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.finish():void
    }
    public static getAndroidPackageName():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getPackageName():java.lang.String
    }
    private getCoppaAge(java.lang.String):int {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to get parseable age for COPPA: "
        // const-string: "SexyAppFramework"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.recordException(java.lang.Throwable):void
    }
    public static getHasCrashReport():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHasCrashReport:boolean
    }
    private initHideHandler():void {
        // registers=3, insnsUnits=62, instructions=29, tries=0
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$1
        // type-ref: android.os.Handler
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideCallback:java.lang.Runnable
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideHandler:android.os.Handler
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mVisibilityFlags:int
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mVisibilityFlags:int
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideCallback:java.lang.Runnable
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideHandler:android.os.Handler
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setSystemUiVisibility(int):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$1.<init>(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$2.<init>(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):void
        // invoke: android.view.View.setOnSystemUiVisibilityChangeListener(android.view.View$OnSystemUiVisibilityChangeListener):void
    }
    public static instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->sTheActivity:com.popcap.SexyAppFramework.SexyAppFrameworkActivity
    }
    public AddSplashScreen():void {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "No splash screen specified for app. Add a call AddSplashScreenImage in your source wrapper to enable a splash screen."
        // type-ref: com.popcap.SexyAppFramework.AndroidSplashScreen
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreenImages:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreen:com.popcap.SexyAppFramework.AndroidSplashScreen
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreen:com.popcap.SexyAppFramework.AndroidSplashScreen
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreen:com.popcap.SexyAppFramework.AndroidSplashScreen
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen.<init>(android.content.Context):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public KillApplication():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.finishAndRemoveTask():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.finishAffinity():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.finish():void
    }
    public RemoveSplashScreen():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$5
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$5.<init>(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.runOnUiThread(java.lang.Runnable):void
    }
    public SplashScreenShowing():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSplashScreen:com.popcap.SexyAppFramework.AndroidSplashScreen
    }
    public getApiClient():com.google.android.gms.common.api.GoogleApiClient {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.getApiClient():com.google.android.gms.common.api.GoogleApiClient
    }
    public getDisplaySize():android.graphics.Point {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: android.graphics.Point
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: android.view.Display.getWidth():int
        // invoke: android.view.Display.getHeight():int
    }
    public launchGame():void {
        // registers=11, insnsUnits=181, instructions=90, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "SexyAppFrameworkActivity::LaunchGame"
        // const-string: "activity"
        // const-string: "generic"
        // type-ref: android.app.ActivityManager
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$3
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$4
        // type-ref: com.popcap.SexyAppFramework.AndroidSurfaceView
        // type-ref: com.popcap.SexyAppFramework.cloud.Cloud
        // type-ref: com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: android.content.pm.ConfigurationInfo->reqGlEsVersion:int
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mCloud:com.popcap.SexyAppFramework.cloud.Cloud
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSignInSucceeded:boolean
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mCloud:com.popcap.SexyAppFramework.cloud.Cloud
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSavedInstanceState:android.os.Bundle
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.initHideHandler():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getDeviceConfigurationInfo():android.content.pm.ConfigurationInfo
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$3.<init>(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity$4.<init>(com.popcap.SexyAppFramework.SexyAppFrameworkActivity):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getWindowManager():android.view.WindowManager
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.<init>(android.content.Context, android.view.WindowManager, com.popcap.SexyAppFramework.AndroidUIEventManager, int, com.popcap.SexyAppFramework.AndroidSurfaceView$Callback, com.popcap.SexyAppFramework.AndroidSurfaceView$Callback):void
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.<init>():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.<init>(android.app.Activity, com.popcap.SexyAppFramework.AndroidSurfaceView, com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.cloud.Cloud):void
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.Cloud_attemptSilentSync():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getDisplaySize():android.graphics.Point
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.SetScreenSizeInPixels(int, int):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.init(int, int, int, int, int, int):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.setContentView(android.view.View):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.AddSplashScreen():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getIntent():android.content.Intent
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onActivityCreate(android.os.Bundle, android.content.Intent):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.setStartUrl(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onActivityStart():void
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=7, insnsUnits=35, instructions=18, tries=0
        // const-string: "onActivityResult: requestCode: %d; resultCode: %d"
        // const-string: "SexyAppFramework"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onActivityResult(int, int, android.content.Intent):void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityResult(int, int, android.content.Intent, android.app.Activity):void
    }
    public onAuthStatusChanged(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mCloud:com.popcap.SexyAppFramework.cloud.Cloud
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.Native_AuthStatusChanged(boolean):void
    }
    public onBackPressed():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "Back Button pressed."
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.onBackButtonPressed():void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.HandleOnConfigurationChanged(android.content.res.Configuration):void
    }
    public onCreate(android.os.Bundle):void {
        // registers=7, insnsUnits=112, instructions=54, tries=2
        // const-string: "pcpid"
        // const-string: "EnableCrashlytics"
        // const-string: "SexyAppFramework"
        // const-string: "onCreate"
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHasCrashReport:boolean
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSavedInstanceState:android.os.Bundle
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onCreate(android.os.Bundle):void
        // invoke: com.ea.nimble.ApplicationEnvironment.setCurrentActivity(android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.Native_createNativeApplicationLifecycleObserver():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityCreate(android.os.Bundle, android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getPackageManager():android.content.pm.PackageManager
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.analytics.FirebaseAnalytics.getInstance(android.content.Context):com.google.firebase.analytics.FirebaseAnalytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.setCrashlyticsCollectionEnabled(boolean):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.didCrashOnPreviousExecution():boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.setUserId(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.setCustomKey(java.lang.String, java.lang.String):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.checkPlayServices():boolean
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.<init>():void
    }
    public onDestroy():void {
        // registers=4, insnsUnits=41, instructions=22, tries=1
        // const-string: "SexyAppFramework"
        // const-string: "onDestroy"
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->sTheActivity:com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->sTheActivity:com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onDestroy():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityDestroy(android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onActivityDestroy():void
    }
    public onKeyboardDismissedWithBackButton():void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
    }
    protected onNewIntent(android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.setIntent(android.content.Intent):void
    }
    public onPause():void {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "onPause"
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onPause():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityPause(android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onActivityPause():void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.onPause():void
    }
    public onRestart():void {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "onRestart"
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onRestart():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityRestart(android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onActivityRestart():void
    }
    public onRestoreInstanceState(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityRestoreInstanceState(android.os.Bundle, android.app.Activity):void
    }
    public onResume():void {
        // registers=3, insnsUnits=38, instructions=16, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "onResume"
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.checkPlayServices():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onResume():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityResume(android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.onResume():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onActivityResume():void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.requestFocus():boolean
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onSaveInstanceState(android.os.Bundle):void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivitySaveInstanceState(android.os.Bundle, android.app.Activity):void
    }
    public onSignInFailed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSignInSucceeded():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mSignInSucceeded:boolean
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mCloud:com.popcap.SexyAppFramework.cloud.Cloud
        // invoke: com.popcap.SexyAppFramework.cloud.Cloud.Cloud_attemptSilentSync():void
    }
    public onStart():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "onStart"
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onStart():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityStart(android.app.Activity):void
    }
    public onStop():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "SexyAppFramework"
        // const-string: "onStop"
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onStop():void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityStop(android.app.Activity):void
    }
    public onSurfaceCreated():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onSurfaceCreated():void
    }
    public onSurfaceDestroyed():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onSurfaceDestroyed():void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideHandler:android.os.Handler
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideCallback:java.lang.Runnable
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideHandler:android.os.Handler
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHideCallback:java.lang.Runnable
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mGameApp:com.popcap.SexyAppFramework.AndroidGameApp
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.onWindowFocusChanged(boolean):void
        // invoke: com.ea.nimble.ApplicationLifecycle.onActivityWindowFocusChanged(boolean, android.app.Activity):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.initHideHandler():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.onWindowFocusChanged(boolean):void
    }
    public reconnectClient():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.reconnectClient():void
    }
    public requestAuthCode(java.lang.String, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.requestServerAuthCode(java.lang.String, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void
    }
}
