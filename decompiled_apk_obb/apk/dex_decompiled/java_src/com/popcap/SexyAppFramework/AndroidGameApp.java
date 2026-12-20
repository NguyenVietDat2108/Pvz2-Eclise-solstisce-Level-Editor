package com.popcap.SexyAppFramework;
// SourceFile: AndroidGameApp.java from classes2.dex
public class AndroidGameApp implements android.media.AudioManager$OnAudioFocusChangeListener {
    private static final java.lang.String EXP_PATH;
    private static final int UI_ORIENTATION_FACE_DOWN;
    private static final int UI_ORIENTATION_FACE_UP;
    private static final int UI_ORIENTATION_LANDSCAPE_LEFT;
    private static final int UI_ORIENTATION_LANDSCAPE_RIGHT;
    private static final int UI_ORIENTATION_PORTRAIT;
    private static final int UI_ORIENTATION_PORTRAIT_UPSIDE_DOWN;
    private static final int UI_ORIENTATION_UNKNOWN;
    private android.app.Activity mActivity;
    private java.lang.String mAdvertizerId;
    private com.popcap.SexyAppFramework.AndroidNotification mAndroidNotificationManager;
    private boolean mCanUseWakeLock;
    private java.lang.String mCommandLineFlag;
    private int mCurrentOrientation;
    private com.popcap.SexyAppFramework.AndroidSurfaceView mGLView;
    private com.popcap.SexyAppFramework.AndroidHttpProxy mHttpProxy;
    private com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements mPlayAchievementsClass;
    private com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect mPlayConnectClass;
    private com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard mPlayLeaderboardClass;
    private com.popcap.SexyAppFramework.AndroidUIEventManager mUIEventManager;
    private boolean mbAppIsFocusedState;
    public boolean mbAppIsSuspended;
    private boolean mbGotFocusEvent;
    private boolean mbGotResumedEvent;
    public boolean mbIsKeyboardShowing;
    private boolean mbMonitoringAudioFocus;
    public boolean mbNativeInitialized;
    private boolean mbSurfaceExists;
    private android.os.PowerManager$WakeLock mlWakeLock;

    public <init>(android.app.Activity, com.popcap.SexyAppFramework.AndroidSurfaceView, com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.cloud.Cloud):void {
        // registers=15, insnsUnits=132, instructions=65, tries=0
        // const-string: "Uninitialized"
        // const-string: "Constructor: CurrentUIOrientation %d"
        // const-string: "AndroidGameApp"
        // type-ref: com.popcap.SexyAppFramework.AndroidHttpProxy
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard
        // type-ref: com.popcap.SexyAppFramework.AndroidNotification
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayConnectClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayAchievementsClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayLeaderboardClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCanUseWakeLock:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCommandLineFlag:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbMonitoringAudioFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mAdvertizerId:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mHttpProxy:com.popcap.SexyAppFramework.AndroidHttpProxy
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsSuspended:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayConnectClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayAchievementsClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayLeaderboardClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mAndroidNotificationManager:com.popcap.SexyAppFramework.AndroidNotification
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mHttpProxy:com.popcap.SexyAppFramework.AndroidHttpProxy
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayConnectClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayAchievementsClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mPlayLeaderboardClass:com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbNativeInitialized:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCurrentOrientation:int
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCanUseWakeLock:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.popcap.SexyAppFramework.AndroidHttpProxy.<init>(android.content.Context):void
        // invoke: com.popcap.SexyAppFramework.AndroidHttpProxy.Startup():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect.<init>():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.<init>():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.<init>():void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.<init>():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_GameAppInitialize(com.popcap.SexyAppFramework.AndroidSurfaceView, com.popcap.SexyAppFramework.AndroidHttpProxy, com.popcap.SexyAppFramework.cloud.Cloud, com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect, com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements, com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard, com.popcap.SexyAppFramework.AndroidNotification):boolean
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Device_GetCurrentUIOrientation():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    private BuildAdvertizerId():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidGameApp$BuildAdvertizerIdTask
        // type-ref: java.lang.Void[]
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp$BuildAdvertizerIdTask.<init>(com.popcap.SexyAppFramework.AndroidGameApp, com.popcap.SexyAppFramework.AndroidGameApp$1):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp$BuildAdvertizerIdTask.execute(java.lang.Object[]):android.os.AsyncTask
    }
    private Config_ConfigReadBoolean(java.lang.String):boolean {
        // registers=4, insnsUnits=12, instructions=7, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
    }
    private Config_ConfigReadInteger(java.lang.String):int {
        // registers=4, insnsUnits=12, instructions=7, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
    private Config_ConfigReadString(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=13, instructions=8, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    private Config_ConfigWriteBoolean(java.lang.String, boolean):boolean {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private Config_ConfigWriteInteger(java.lang.String, int):boolean {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private Config_ConfigWriteString(java.lang.String, java.lang.String):boolean {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private DEBUG_PauseInJava(java.lang.String, int):void {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // const-string: "File: \"%s\"(%d)"
        // const-string: "PauseInJava"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Deprecated_DisplayGetSize(android.view.Display, android.graphics.Point):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: android.view.Display.getWidth():int
        // invoke: android.view.Display.getHeight():int
    }
    private Device_ExitToHome():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidGameApp$2
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp$2.<init>(com.popcap.SexyAppFramework.AndroidGameApp):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    private Device_GetCachesDir():java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
    }
    private Device_GetCurrentUIOrientation():int {
        // registers=7, insnsUnits=82, instructions=49, tries=1
        // const-string: "Exception"
        // type-ref: android.graphics.Point
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: android.app.Activity.getWindowManager():android.view.WindowManager
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.view.Display.getSize(android.graphics.Point):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Deprecated_DisplayGetSize(android.view.Display, android.graphics.Point):void
        // invoke: android.view.Display.getRotation():int
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Device_IsSupportedUIOrientation(int):boolean {
        // registers=4, insnsUnits=16, instructions=12, tries=0
    }
    private Device_KillApplication():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.KillApplication():void
    }
    private Diag_GetDeviceID():java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "android_id"
        // const-string: "UNKNOWN/EMULATOR"
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
    }
    private Diag_GetHardwareModel():java.lang.String {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private Diag_GetIDForAdvertisers():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mAdvertizerId:java.lang.String
    }
    private Diag_GetMemoryAvailable():long {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$MemoryInfo
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.app.ActivityManager$MemoryInfo->availMem:long
        // field-ref: android.app.ActivityManager$MemoryInfo->threshold:long
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
    }
    private Diag_GetMemoryTotal():long {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$MemoryInfo
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.app.ActivityManager$MemoryInfo->totalMem:long
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
    }
    private Diag_GetMemoryUsed():long {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.os.Debug$MemoryInfo
        // invoke: android.os.Debug$MemoryInfo.<init>():void
        // invoke: android.os.Debug.getMemoryInfo(android.os.Debug$MemoryInfo):void
        // invoke: android.os.Debug$MemoryInfo.getTotalPss():int
    }
    private Diag_GetOSVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
    }
    private GetBuildURL():java.lang.String {
        // registers=4, insnsUnits=36, instructions=20, tries=1
        // const-string: "BuildURL"
        // const-string: "NOT FOUND"
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    private Info_SysGetActivityName():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getComponentName():android.content.ComponentName
        // invoke: android.content.ComponentName.getClassName():java.lang.String
    }
    private Info_SysGetIntentExtraDataString(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // const-string: "data.fields"
        // type-ref: android.os.Bundle
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
    }
    private Info_SysGetPackageName():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    private Info_SysGetProductVersion():int {
        // registers=4, insnsUnits=28, instructions=17, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    private Info_SysGetProductVersionString():java.lang.String {
        // registers=5, insnsUnits=27, instructions=16, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    private Info_SysGetUserCurrencyCode():java.lang.String {
        // registers=3, insnsUnits=28, instructions=15, tries=1
        // const-string: "Info_SysGetUserCurrencyCode"
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Currency.getInstance(java.util.Locale):java.util.Currency
        // invoke: java.util.Currency.getCurrencyCode():java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Info_SysGetUserCurrencySymbol():java.lang.String {
        // registers=3, insnsUnits=32, instructions=17, tries=1
        // const-string: "Info_SysGetUserCurrencySymbol"
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Currency.getInstance(java.util.Locale):java.util.Currency
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Currency.getSymbol(java.util.Locale):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private IsUserMusicPlaying():boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.isMusicActive():boolean
    }
    private native Native_GameAppInitialize(com.popcap.SexyAppFramework.AndroidSurfaceView, com.popcap.SexyAppFramework.AndroidHttpProxy, com.popcap.SexyAppFramework.cloud.Cloud, com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect, com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements, com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard, com.popcap.SexyAppFramework.AndroidNotification):boolean {
    }
    private native Native_GameAppTeardown():void {
    }
    private native Native_NotifyAppRunning(boolean):void {
    }
    private native Native_NotifyAudioGainedFocus():void {
    }
    private native Native_NotifyAudioLostFocus():void {
    }
    private native Native_NotifyFocusChange(boolean):void {
    }
    private native Native_NotifySurfaceChange(boolean):void {
    }
    private native Native_applicationDidBecomeActive():void {
    }
    private native Native_applicationDidEnterBackground():void {
    }
    private native Native_applicationDidFinishLaunching():void {
    }
    private native Native_applicationWillBecomeForeground():void {
    }
    private native Native_applicationWillFinishLaunching(java.lang.String):void {
    }
    private native Native_applicationWillResignActive():void {
    }
    private native Native_applicationWillTerminate():void {
    }
    private native Native_onOrientationChanged(int, int):void {
    }
    private native Native_setStartUrl(java.lang.String):void {
    }
    private ReleaseAudioFocus():boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbMonitoringAudioFocus:boolean
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyAudioLostFocus():void
    }
    private RequestAudioFocus():boolean {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbMonitoringAudioFocus:boolean
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.isMusicActive():boolean
        // invoke: android.media.AudioManager.requestAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener, int, int):int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyAudioGainedFocus():void
    }
    private Resources_GetAppSupportDataFolder():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Resources_GetUserDataFolder():java.lang.String
    }
    private Resources_GetAssetFileInfo(java.lang.String, long[]):java.lang.String {
        // registers=6, insnsUnits=60, instructions=32, tries=1
        // const-string: "GetAssetFileInfo"
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getAssets():android.content.res.AssetManager
        // invoke: java.lang.String.length():int
        // invoke: com.popcap.SexyAppFramework.AndroidAssetUtils.GetAssetNameFromFileName(java.lang.String):java.lang.String
        // invoke: android.content.res.AssetManager.openFd(java.lang.String):android.content.res.AssetFileDescriptor
        // invoke: android.content.res.AssetFileDescriptor.getStartOffset():long
        // invoke: android.content.res.AssetFileDescriptor.getLength():long
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: android.app.Activity.getPackageResourcePath():java.lang.String
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Resources_GetAssetFileSize(java.lang.String):long {
        // registers=4, insnsUnits=40, instructions=21, tries=1
        // const-string: "GetAssetFileSize"
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getAssets():android.content.res.AssetManager
        // invoke: java.lang.String.length():int
        // invoke: com.popcap.SexyAppFramework.AndroidAssetUtils.GetAssetNameFromFileName(java.lang.String):java.lang.String
        // invoke: android.content.res.AssetManager.openFd(java.lang.String):android.content.res.AssetFileDescriptor
        // invoke: android.content.res.AssetFileDescriptor.getLength():long
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Resources_GetCacheDataFolder():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Resources_GetUserDataFolder():java.lang.String
    }
    private Resources_GetExternalStorageDirectory():java.lang.String {
        // registers=4, insnsUnits=22, instructions=12, tries=1
        // const-string: "mounted"
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
    }
    private Resources_GetFileSystemBlockCount(java.lang.String):long {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // const-string: "GetFileSystemBlockCount"
        // type-ref: android.os.StatFs
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getBlockCountLong():long
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Resources_GetFileSystemBlockSize(java.lang.String):long {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // const-string: "GetFileSystemBlockSize"
        // type-ref: android.os.StatFs
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getBlockSizeLong():long
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Resources_GetFileSystemBlocksFree(java.lang.String):long {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // const-string: "GetFileSystemBlocksFree"
        // type-ref: android.os.StatFs
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getAvailableBlocksLong():long
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private Resources_GetResourceFolder():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getFilesDir():java.io.File
        // invoke: java.io.File.toString():java.lang.String
    }
    private Resources_GetUserDataFolder():java.lang.String {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getExternalFilesDir(java.lang.String):java.io.File
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
    }
    private TryGainFocus():void {
        // registers=5, insnsUnits=97, instructions=50, tries=0
        // const-string: "TryGainFocus IsFocused=%b GotFocus=%b GotResumed=%b Orientation=%d SufaceExists=%b"
        // const-string: "AndroidGameApp"
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCurrentOrientation:int
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCurrentOrientation:int
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Device_GetCurrentUIOrientation():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.HandleGotFocus():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationDidBecomeActive():void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.SetFocusState(boolean):void
    }
    private TryLoseFocus():void {
        // registers=6, insnsUnits=93, instructions=48, tries=0
        // const-string: "TryLoseFocus IsFocused=%b, GotFocus=%b, GotResumed=%b Orientation=%d SufaceExists=%b"
        // const-string: "AndroidGameApp"
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCurrentOrientation:int
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbAppIsFocusedState:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.SetFocusState(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.HandleLostFocus():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationWillResignActive():void
    }
    private UI_DidRecieveFocus():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.RemoveSplashScreen():void
    }
    private UI_ProcessEvents(java.nio.ByteBuffer):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.ProcessEvents(java.nio.ByteBuffer):boolean
    }
    private UI_UpdateSelection(int, int, int, int):void {
        // registers=12, insnsUnits=21, instructions=13, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.inputmethod.InputMethodManager.updateSelection(android.view.View, int, int, int, int):void
    }
    private Web_SysOpenURL(java.lang.String):boolean {
        // registers=4, insnsUnits=32, instructions=16, tries=1
        // const-string: "android.intent.action.VIEW"
        // const-string: "Web_SysOpenURL"
        // type-ref: android.content.Intent
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    static access$000(com.popcap.SexyAppFramework.AndroidGameApp):com.popcap.SexyAppFramework.AndroidSurfaceView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
    }
    static access$100(com.popcap.SexyAppFramework.AndroidGameApp):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
    }
    static access$302(com.popcap.SexyAppFramework.AndroidGameApp, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mAdvertizerId:java.lang.String
    }
    private isValidUrl(java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.webkit.URLUtil.isValidUrl(java.lang.String):boolean
    }
    public Config_ConfigEraseKey(java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public Config_ConfigKeyExists(java.lang.String):boolean {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.getPreferences(int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
    }
    public Device_ForceRotateToOrientation(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // invoke: android.app.Activity.setRequestedOrientation(int):void
    }
    public Device_GetDeviceName():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidUtil.getDeviceName():java.lang.String
    }
    public Device_HideKeyboard():void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.getWindowToken():android.os.IBinder
        // invoke: android.view.inputmethod.InputMethodManager.hideSoftInputFromWindow(android.os.IBinder, int):boolean
    }
    public Device_IsKeyboardShowing():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
    }
    public Device_IsTablet():boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: android.content.res.Configuration->screenLayout:int
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public Device_ShowKeyboard():void {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setUseNumericKeyboard(java.lang.Boolean):void
        // invoke: android.view.inputmethod.InputMethodManager.restartInput(android.view.View):void
        // invoke: android.view.inputmethod.InputMethodManager.showSoftInput(android.view.View, int, android.os.ResultReceiver):boolean
    }
    public Device_ShowNumericKeyboard():void {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbIsKeyboardShowing:boolean
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.setUseNumericKeyboard(java.lang.Boolean):void
        // invoke: android.view.inputmethod.InputMethodManager.restartInput(android.view.View):void
        // invoke: android.view.inputmethod.InputMethodManager.showSoftInput(android.view.View, int, android.os.ResultReceiver):boolean
    }
    public HandleOnConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCurrentOrientation:int
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCurrentOrientation:int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Device_GetCurrentUIOrientation():int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_onOrientationChanged(int, int):void
    }
    public Info_SysGetCountryCodeString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getCountry():java.lang.String
    }
    public Info_SysGetUserLocale():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
    }
    public Util_GetUUIDString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    public onActivityCreate(android.os.Bundle, android.content.Intent):void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "commandLine"
        // const-string: "power"
        // const-string: "PopCapWakeLock"
        // type-ref: android.os.PowerManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCommandLineFlag:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCanUseWakeLock:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationWillFinishLaunching(java.lang.String):void
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.acquire():void
    }
    public onActivityDestroy():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mHttpProxy:com.popcap.SexyAppFramework.AndroidHttpProxy
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mHttpProxy:com.popcap.SexyAppFramework.AndroidHttpProxy
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationWillTerminate():void
        // invoke: com.popcap.SexyAppFramework.AndroidHttpProxy.Shutdown():void
    }
    public onActivityPause():void {
        // registers=3, insnsUnits=59, instructions=27, tries=0
        // const-string: "AudioFocus"
        // const-string: "Failed to release audio focus!"
        // type-ref: com.popcap.SexyAppFramework.AndroidGameApp$1
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbMonitoringAudioFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mGLView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Device_HideKeyboard():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyAppRunning(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.ReleaseAudioFocus():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.TryLoseFocus():void
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationDidEnterBackground():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp$1.<init>(com.popcap.SexyAppFramework.AndroidGameApp):void
        // invoke: com.popcap.SexyAppFramework.AndroidSurfaceView.queueEvent(java.lang.Runnable):void
    }
    public onActivityRestart():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityResume():void {
        // registers=4, insnsUnits=66, instructions=32, tries=0
        // const-string: "AudioFocus"
        // const-string: "Failed to gain audio focus!"
        // const-string: "power"
        // const-string: "PopCapWakeLock"
        // type-ref: android.os.PowerManager
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotResumedEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mCanUseWakeLock:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mlWakeLock:android.os.PowerManager$WakeLock
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.RequestAudioFocus():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyAppRunning(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationWillBecomeForeground():void
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.TryGainFocus():void
    }
    public onActivityStart():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_applicationDidFinishLaunching():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.BuildAdvertizerId():void
    }
    public onAudioFocusChange(int):void {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // const-string: "FocusChange: "
        // const-string: "AudioFocus"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyAudioGainedFocus():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyAudioLostFocus():void
    }
    public onSurfaceCreated():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifySurfaceChange(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.TryGainFocus():void
    }
    public onSurfaceDestroyed():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbSurfaceExists:boolean
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifySurfaceChange(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.TryLoseFocus():void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidGameApp->mbGotFocusEvent:boolean
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_NotifyFocusChange(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.TryGainFocus():void
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.TryLoseFocus():void
    }
    public setStartUrl(java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidGameApp.Native_setStartUrl(java.lang.String):void
    }
}
