package com.ironsource.environment;
// from classes2.dex
public final class h {
    private static java.lang.String a;
    private static java.lang.String b;
    private static java.lang.String c;
    private static java.lang.String d;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static A(android.content.Context):int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "screen_brightness"
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
    public static B(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // const-string: "Tablet"
        // const-string: "Phone"
        // invoke: com.ironsource.environment.h.d(android.content.Context):boolean
    }
    public static C(android.content.Context):java.lang.String {
        // registers=9, insnsUnits=121, instructions=62, tries=1
        // const-string: ""
        // const-string: "com.google.android.gms.appset.AppSet"
        // const-string: "getClient"
        // const-string: "getAppSetIdInfo"
        // const-string: "com.google.android.gms.tasks.OnSuccessListener"
        // const-string: "addOnSuccessListener"
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: com.ironsource.environment.h$1
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.environment.g->a:com.ironsource.environment.g
        // field-ref: com.ironsource.environment.h->d:java.lang.String
        // field-ref: com.ironsource.environment.h->d:java.lang.String
        // invoke: com.ironsource.environment.g.a():boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getContextClassLoader():java.lang.ClassLoader
        // invoke: com.ironsource.environment.h$1.<init>():void
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static a():long {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.Calendar.getInstance(java.util.TimeZone):java.util.Calendar
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: java.util.Date.getTime():long
    }
    private static a(java.io.File):long {
        // registers=6, insnsUnits=41, instructions=22, tries=0
        // type-ref: android.os.StatFs
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getAvailableBlocks():int
        // invoke: android.os.StatFs.getBlockSize():int
        // invoke: android.os.StatFs.getAvailableBlocksLong():long
        // invoke: android.os.StatFs.getBlockSizeLong():long
    }
    public static a(java.lang.String):long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.ironsource.environment.h.a(java.io.File):long
    }
    public static a(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=17, instructions=12, tries=1
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "browser_user_agent"
        // type-ref: com.ironsource.environment.h
        // invoke: com.ironsource.environment.j.a(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void
    }
    public static a(android.app.Activity):boolean {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getSystemUiVisibility():int
    }
    public static a(android.content.Context):java.lang.String[] {
        // registers=7, insnsUnits=94, instructions=48, tries=0
        // const-string: "com.google.android.gms.ads.identifier.AdvertisingIdClient"
        // const-string: "getAdvertisingIdInfo"
        // const-string: "getId"
        // const-string: "isLimitAdTrackingEnabled"
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static b():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: com.ironsource.environment.h.a():long
        // invoke: java.util.TimeZone.getOffset(long):int
    }
    public static b(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=15, instructions=8, tries=0
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.getLanguage():java.lang.String
    }
    static b(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.h->d:java.lang.String
    }
    public static c():java.lang.String {
        // registers=1, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
    }
    public static c(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=15, instructions=8, tries=0
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.getCountry():java.lang.String
    }
    static c(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.h->c:java.lang.String
    }
    public static d():boolean {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // const-string: "mounted"
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Environment.isExternalStorageRemovable():boolean
    }
    public static d(android.content.Context):boolean {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: android.util.DisplayMetrics
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
    }
    private static d(java.lang.String):boolean {
        // registers=10, insnsUnits=60, instructions=31, tries=1
        // const-string: "/sbin/"
        // const-string: "/system/bin/"
        // const-string: "/system/xbin/"
        // const-string: "/data/local/xbin/"
        // const-string: "/data/local/bin/"
        // const-string: "/system/sd/xbin/"
        // const-string: "/system/bin/failsafe/"
        // const-string: "/data/local/"
        // type-ref: java.lang.String[]
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public static e(android.content.Context):long {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$MemoryInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.ActivityManager$MemoryInfo->totalMem:long
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
    }
    public static e():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
    }
    public static f():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static f(android.content.Context):boolean {
        // registers=3, insnsUnits=32, instructions=20, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "status"
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    public static g(android.content.Context):int {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "plugged"
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    public static g():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->MODEL:java.lang.String
    }
    public static h():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
    }
    public static h(android.content.Context):boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=1
        // const-string: "airplane_mode_on"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String, int):int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static i():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "android"
    }
    public static i(android.content.Context):boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=1
        // const-string: "stay_on_while_plugged_in"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Global.getInt(android.content.ContentResolver, java.lang.String, int):int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static j(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: ""
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
    }
    public static j():boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // const-string: "su"
        // invoke: com.ironsource.environment.h.d(java.lang.String):boolean
    }
    public static k():int {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static k(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: ""
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkCountryIso():java.lang.String
    }
    public static l():int {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static l(android.content.Context):int {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRotation():int
    }
    public static m(android.content.Context):float {
        // registers=3, insnsUnits=28, instructions=17, tries=1
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static m():int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.environment.h.k():int
    }
    public static n():int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.environment.h.l():int
    }
    public static n(android.content.Context):int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // invoke: android.app.Activity.getRequestedOrientation():int
    }
    public static o():float {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static o(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=46, instructions=19, tries=0
        // const-string: ""
        // const-string: "none"
        // const-string: "portrait"
        // const-string: "landscape"
        // invoke: com.ironsource.environment.h.n(android.content.Context):int
    }
    public static p(android.content.Context):int {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public static p():long {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: com.ironsource.environment.h.a(java.io.File):long
    }
    public static q(android.content.Context):java.util.List {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getInstalledApplications(int):java.util.List
    }
    public static q():void {
        // registers=3, insnsUnits=39, instructions=19, tries=1
        // type-ref: com.ironsource.environment.h$2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.environment.h->c:java.lang.String
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: com.ironsource.environment.h.a(android.content.Context, java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.h$2.<init>(android.content.Context):void
        // invoke: com.ironsource.environment.ContextProvider.runOnUIThread(java.lang.Runnable):void
    }
    public static r():java.lang.String {
        // registers=4, insnsUnits=32, instructions=17, tries=1
        // const-string: ""
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "browser_user_agent"
        // field-ref: com.ironsource.environment.h->c:java.lang.String
        // field-ref: com.ironsource.environment.h->c:java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.environment.j.b(android.content.Context, java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    public static r(android.content.Context):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // const-string: "accelerometer_rotation"
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
    public static s(android.content.Context):java.io.File {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.Context.getExternalCacheDir():java.io.File
    }
    static s():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.h->c:java.lang.String
    }
    public static t(android.content.Context):java.io.File {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: android.content.Context.getExternalFilesDir(java.lang.String):java.io.File
    }
    public static u(android.content.Context):java.io.File {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.Context.getCacheDir():java.io.File
    }
    public static v(android.content.Context):java.io.File {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.Context.getFilesDir():java.io.File
    }
    public static w(android.content.Context):int {
        // registers=5, insnsUnits=51, instructions=31, tries=1
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "level"
        // const-string: "scale"
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static x(android.content.Context):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=1
        // const-string: "power"
        // type-ref: android.os.PowerManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.isPowerSaveMode():boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static y(android.content.Context):java.lang.String {
        // registers=6, insnsUnits=77, instructions=44, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "uuidEnabled"
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "cachedUUID"
        // const-string: ""
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "cachedUUID"
        // type-ref: com.ironsource.environment.h
        // field-ref: com.ironsource.environment.h->a:java.lang.String
        // field-ref: com.ironsource.environment.h->a:java.lang.String
        // field-ref: com.ironsource.environment.h->a:java.lang.String
        // field-ref: com.ironsource.environment.h->a:java.lang.String
        // field-ref: com.ironsource.environment.h->a:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.ironsource.environment.j.b(android.content.Context, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.ironsource.environment.j.a(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void
    }
    public static z(android.content.Context):java.lang.String {
        // registers=5, insnsUnits=63, instructions=36, tries=3
        // const-string: ""
        // const-string: "supersonic_shared_preferen"
        // const-string: "auid"
        // const-string: ""
        // const-string: "supersonic_shared_preferen"
        // const-string: "auid"
        // type-ref: com.ironsource.environment.h
        // field-ref: com.ironsource.environment.h->b:java.lang.String
        // field-ref: com.ironsource.environment.h->b:java.lang.String
        // field-ref: com.ironsource.environment.h->b:java.lang.String
        // field-ref: com.ironsource.environment.h->b:java.lang.String
        // field-ref: com.ironsource.environment.h->b:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.j.b(android.content.Context, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.ironsource.environment.j.a(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void
    }
}
