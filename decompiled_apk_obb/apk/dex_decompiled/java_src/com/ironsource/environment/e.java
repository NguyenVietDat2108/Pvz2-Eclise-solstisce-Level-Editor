package com.ironsource.environment;
// from classes2.dex
public final class e {
    public static java.lang.String c;
    android.content.Context a;
    java.lang.String b;
    private org.json.JSONObject d;
    private java.lang.String e;
    private java.lang.String f;
    private boolean g;
    private java.lang.Thread$UncaughtExceptionHandler h;
    private java.lang.String i;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=3, insnsUnits=36, instructions=17, tries=0
        // const-string: " "
        // const-string: "https://outcome-crash-report.supersonicads.com/reporter"
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.environment.d
        // field-ref: com.ironsource.environment.e->g:boolean
        // field-ref: com.ironsource.environment.e->d:org.json.JSONObject
        // field-ref: com.ironsource.environment.e->h:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.ironsource.environment.e->b:java.lang.String
        // field-ref: com.ironsource.environment.e->i:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.Thread.getDefaultUncaughtExceptionHandler():java.lang.Thread$UncaughtExceptionHandler
        // invoke: com.ironsource.environment.d.<init>(java.lang.Thread$UncaughtExceptionHandler):void
        // invoke: java.lang.Thread.setDefaultUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
    }
    <init>(byte):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.environment.e.<init>():void
    }
    public static a():com.ironsource.environment.e {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.e$a->a:com.ironsource.environment.e
    }
    private static a(android.content.Context):java.lang.String {
        // registers=6, insnsUnits=97, instructions=54, tries=2
        // const-string: "none"
        // const-string: "connectivity"
        // const-string: "cellular"
        // const-string: "wifi"
        // const-string: "WIFI"
        // const-string: "MOBILE"
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetwork():android.net.Network
        // invoke: android.net.ConnectivityManager.getNetworkCapabilities(android.net.Network):android.net.NetworkCapabilities
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getTypeName():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.net.NetworkInfo.getTypeName():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    static a(com.ironsource.environment.e):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.e->e:java.lang.String
    }
    static a(com.ironsource.environment.e, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.e->e:java.lang.String
    }
    static a(com.ironsource.environment.e, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.e->g:boolean
    }
    static b(com.ironsource.environment.e):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.e->i:java.lang.String
    }
    static c(com.ironsource.environment.e):org.json.JSONObject {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.e->d:org.json.JSONObject
    }
    public final a(android.content.Context, java.util.HashSet, java.lang.String, java.lang.String, boolean, java.lang.String, int, boolean):void {
        // registers=15, insnsUnits=357, instructions=166, tries=3
        // const-string: "automation_log"
        // const-string: "init ISCrashReporter"
        // const-string: "none"
        // const-string: "CRep"
        // const-string: "String1"
        // const-string: "sId"
        // const-string: "crashDate"
        // const-string: "stacktraceCrash"
        // const-string: "crashType"
        // const-string: "CrashReporterVersion"
        // const-string: "1.0.4"
        // const-string: "SDKVersion"
        // const-string: "7.1.12.1"
        // const-string: "deviceLanguage"
        // const-string: "appVersion"
        // const-string: "deviceOSVersion"
        // const-string: "network"
        // const-string: "deviceApiLevel"
        // const-string: "deviceModel"
        // const-string: "deviceOS"
        // const-string: "advertisingId"
        // const-string: "isLimitAdTrackingEnabled"
        // const-string: "deviceOEM"
        // const-string: "systemProperties"
        // const-string: "bundleId"
        // const-string: "ISCrashReport"
        // const-string: " Is Empty"
        // type-ref: com.ironsource.environment.a
        // type-ref: com.ironsource.environment.e$1
        // type-ref: com.ironsource.environment.c
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.Thread
        // type-ref: com.ironsource.environment.e$3
        // type-ref: java.lang.Thread
        // type-ref: com.ironsource.environment.e$2
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // field-ref: com.ironsource.environment.e->b:java.lang.String
        // field-ref: com.ironsource.environment.e->i:java.lang.String
        // field-ref: com.ironsource.environment.e->f:java.lang.String
        // field-ref: com.ironsource.environment.a->c:boolean
        // field-ref: com.ironsource.environment.a->b:boolean
        // field-ref: com.ironsource.environment.a->a:com.ironsource.environment.b
        // field-ref: com.ironsource.environment.e->a:android.content.Context
        // field-ref: com.ironsource.environment.e->e:java.lang.String
        // field-ref: com.ironsource.environment.e->f:java.lang.String
        // field-ref: com.ironsource.environment.e->g:boolean
        // field-ref: com.ironsource.environment.e->d:org.json.JSONObject
        // field-ref: com.ironsource.environment.e->d:org.json.JSONObject
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.a.<init>(int):void
        // invoke: com.ironsource.environment.e$1.<init>(com.ironsource.environment.e):void
        // invoke: com.ironsource.environment.a.start():void
        // invoke: com.ironsource.environment.e.a(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.f.a():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.environment.c.b():java.lang.String
        // invoke: com.ironsource.environment.c.a():java.lang.String
        // invoke: com.ironsource.environment.c.c():java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.b(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.c.c(android.content.Context, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.e():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.f():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.h.g():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.i():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.environment.h.h():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.System.getProperties():java.util.Properties
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.json.JSONObject.length():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.environment.e$3.<init>(com.ironsource.environment.e):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.ironsource.environment.f.c():void
        // invoke: com.ironsource.environment.e$2.<init>(com.ironsource.environment.e, android.content.Context, java.lang.String):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
}
