package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class n {
    static final java.lang.String i;
    static final int j;
    private static int k;
    private java.lang.String a;
    private java.lang.String b;
    private final com.adcolony.sdk.e c;
    private boolean d;
    private org.json.JSONObject e;
    private java.lang.String f;
    private java.lang.String g;
    private java.lang.String h;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>():void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: ""
        // const-string: "android"
        // const-string: "android_native"
        // type-ref: com.adcolony.sdk.e
        // field-ref: com.adcolony.sdk.n->a:java.lang.String
        // field-ref: com.adcolony.sdk.n->c:com.adcolony.sdk.e
        // field-ref: com.adcolony.sdk.n->e:org.json.JSONObject
        // field-ref: com.adcolony.sdk.n->f:java.lang.String
        // field-ref: com.adcolony.sdk.n->g:java.lang.String
        // field-ref: com.adcolony.sdk.n->h:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.e.<init>():void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
    }
    static a(com.adcolony.sdk.n):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->b:java.lang.String
    }
    static a(com.adcolony.sdk.n, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->b:java.lang.String
    }
    A():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->MODEL:java.lang.String
    }
    B():int {
        // registers=4, insnsUnits=27, instructions=17, tries=0
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    C():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
    }
    D():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.5.0"
    }
    E():java.lang.String {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // const-string: ""
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getSimCountryIso():java.lang.String
    }
    F():int {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getOffset(long):int
    }
    G():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
    }
    H():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->b:java.lang.String
    }
    I():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "Device.get_info"
        // type-ref: com.adcolony.sdk.n$a
        // field-ref: com.adcolony.sdk.n->c:com.adcolony.sdk.e
        // invoke: com.adcolony.sdk.e.a(boolean):void
        // invoke: com.adcolony.sdk.n$a.<init>(com.adcolony.sdk.n):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
    }
    J():boolean {
        // registers=7, insnsUnits=46, instructions=28, tries=0
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->xdpi:float
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: android.util.DisplayMetrics->ydpi:float
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Math.sqrt(double):double
    }
    K():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.adcolony.sdk.n$b
        // invoke: com.adcolony.sdk.n$b.<init>(com.adcolony.sdk.n):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    a():java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "os.arch"
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
    a(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.s0.c(android.content.Context):java.lang.String
    }
    a(long):org.json.JSONObject {
        // registers=8, insnsUnits=565, instructions=257, tries=0
        // const-string: "carrier_name"
        // const-string: "data_path"
        // const-string: "device_api"
        // const-string: "display_width"
        // const-string: "display_height"
        // const-string: "screen_width"
        // const-string: "screen_height"
        // const-string: "display_dpi"
        // const-string: "device_type"
        // const-string: "locale_language_code"
        // const-string: "ln"
        // const-string: "locale_country_code"
        // const-string: "locale"
        // const-string: "mac_address"
        // const-string: "manufacturer"
        // const-string: "device_brand"
        // const-string: "media_path"
        // const-string: "temp_storage_path"
        // const-string: "memory_class"
        // const-string: "network_speed"
        // const-string: "memory_used_mb"
        // const-string: "model"
        // const-string: "device_model"
        // const-string: "sdk_type"
        // const-string: "sdk_version"
        // const-string: "network_type"
        // const-string: "os_version"
        // const-string: "os_name"
        // const-string: "platform"
        // const-string: "arch"
        // const-string: "user_id"
        // const-string: "app_id"
        // const-string: "app_bundle_name"
        // const-string: "app_bundle_version"
        // const-string: "battery_level"
        // const-string: "cell_service_country_code"
        // const-string: "timezone_ietf"
        // const-string: "timezone_gmt_m"
        // const-string: "timezone_dst_m"
        // const-string: "launch_metadata"
        // const-string: "controller_version"
        // const-string: "current_orientation"
        // const-string: "cleartext_permitted"
        // const-string: "density"
        // const-string: "dark_mode"
        // const-string: "com.android.vending"
        // const-string: "google"
        // const-string: "com.amazon.venezia"
        // const-string: "amazon"
        // const-string: "available_stores"
        // const-string: "permissions"
        // const-string: "advertiser_id"
        // const-string: "limit_tracking"
        // const-string: ""
        // const-string: "android_id_sha1"
        // field-ref: com.adcolony.sdk.n->g:java.lang.String
        // field-ref: com.adcolony.sdk.n->f:java.lang.String
        // field-ref: com.adcolony.sdk.n->f:java.lang.String
        // field-ref: com.adcolony.sdk.n->k:int
        // field-ref: com.adcolony.sdk.n->c:com.adcolony.sdk.e
        // field-ref: com.adcolony.sdk.n->c:com.adcolony.sdk.e
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.n.h():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.y():com.adcolony.sdk.o0
        // invoke: com.adcolony.sdk.o0.b():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.f():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.s():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.s():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.q():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.p():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.t():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.t():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.k():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.k():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.w():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.x():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.x():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.y():com.adcolony.sdk.o0
        // invoke: com.adcolony.sdk.o0.c():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.y():com.adcolony.sdk.o0
        // invoke: com.adcolony.sdk.o0.d():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.y():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.z():long
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, long):boolean
        // invoke: com.adcolony.sdk.n.A():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.A():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.D():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.i.q():com.adcolony.sdk.g0
        // invoke: com.adcolony.sdk.g0.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.C():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.s0.b():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.s0.c():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.g():double
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.n.E():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.G():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.F():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.l():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.u():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.i.d():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.B():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.n.i():boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.n.m():boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.s0.c(java.lang.String):boolean
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.adcolony.sdk.s0.c(java.lang.String):boolean
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.s0.d(android.content.Context):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: com.adcolony.sdk.e.a():boolean
        // invoke: com.adcolony.sdk.e.a(long):void
        // invoke: com.adcolony.sdk.n.b():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.n.v():boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.n.b():java.lang.String
        // invoke: com.adcolony.sdk.n.b():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.n.e():java.lang.String
        // invoke: com.adcolony.sdk.s0.b(java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    a(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->a:java.lang.String
    }
    a(org.json.JSONObject):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->e:org.json.JSONObject
    }
    a(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.n->c:com.adcolony.sdk.e
        // invoke: com.adcolony.sdk.e.a(boolean):void
    }
    b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->a:java.lang.String
    }
    b(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->h:java.lang.String
    }
    b(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->d:boolean
    }
    c():java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: ""
        // const-string: "advertising_id"
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
    }
    d():boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=1
        // const-string: "limit_ad_tracking"
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getInt(android.content.ContentResolver, java.lang.String):int
    }
    e():java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: ""
        // const-string: "android_id"
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
    }
    f():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    g():double {
        // registers=7, insnsUnits=52, instructions=29, tries=1
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "level"
        // const-string: "scale"
        // type-ref: android.content.IntentFilter
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    h():java.lang.String {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // const-string: ""
        // const-string: "phone"
        // const-string: "unknown"
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
        // invoke: java.lang.String.length():int
    }
    i():boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted():boolean
    }
    j():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->h:java.lang.String
    }
    k():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getCountry():java.lang.String
    }
    l():int {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.util.Date
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.TimeZone.inDaylightTime(java.util.Date):boolean
        // invoke: java.util.TimeZone.getDSTSavings():int
    }
    m():boolean {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.res.Configuration->uiMode:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    n():float {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    o():org.json.JSONObject {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.adcolony.sdk.n.a(long):org.json.JSONObject
    }
    p():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "tablet"
        // const-string: "phone"
        // invoke: com.adcolony.sdk.n.J():boolean
    }
    q():int {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "window"
        // type-ref: android.util.DisplayMetrics
        // type-ref: android.view.WindowManager
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
    }
    r():int {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "window"
        // type-ref: android.util.DisplayMetrics
        // type-ref: android.view.WindowManager
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
    }
    s():int {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "window"
        // type-ref: android.util.DisplayMetrics
        // type-ref: android.view.WindowManager
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
    }
    t():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
    }
    u():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->e:org.json.JSONObject
    }
    v():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.n->d:boolean
    }
    w():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: ""
    }
    x():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
    }
    y():int {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getMemoryClass():int
    }
    z():long {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.totalMemory():long
        // invoke: java.lang.Runtime.freeMemory():long
    }
}
