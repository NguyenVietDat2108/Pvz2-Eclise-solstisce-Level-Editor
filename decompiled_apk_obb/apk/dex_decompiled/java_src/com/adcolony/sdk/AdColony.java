package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColony {
    static java.util.concurrent.ExecutorService a;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(com.adcolony.sdk.i, com.adcolony.sdk.n0):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: com.adcolony.sdk.AdColony.b(com.adcolony.sdk.i, com.adcolony.sdk.n0, long):java.lang.String
    }
    static a(com.adcolony.sdk.i, com.adcolony.sdk.n0, long):java.lang.String {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony.b(com.adcolony.sdk.i, com.adcolony.sdk.n0, long):java.lang.String
    }
    static a():org.json.JSONObject {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony.d():org.json.JSONObject
    }
    static a(long):org.json.JSONObject {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony.b(long):org.json.JSONObject
    }
    static a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions):void {
        // registers=11, insnsUnits=351, instructions=160, tries=0
        // const-string: "sessionId"
        // const-string: "unknown"
        // const-string: "advertiserId"
        // const-string: " ("
        // const-string: ")"
        // const-string: "countryLocale"
        // const-string: "countryLocaleShort"
        // const-string: "manufacturer"
        // const-string: "model"
        // const-string: "osVersion"
        // const-string: "carrierName"
        // const-string: "networkType"
        // const-string: "platform"
        // const-string: "android"
        // const-string: "appName"
        // const-string: "appVersion"
        // const-string: "appBuildNumber"
        // const-string: ""
        // const-string: "appId"
        // const-string: "apiLevel"
        // const-string: "sdkVersion"
        // const-string: "controllerVersion"
        // const-string: "zoneIds"
        // const-string: "mediation_network"
        // const-string: "mediationNetwork"
        // const-string: "mediation_network_version"
        // const-string: "mediationNetworkVersion"
        // const-string: "plugin"
        // const-string: "plugin_version"
        // const-string: "pluginVersion"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.s0.c(android.content.Context):java.lang.String
        // invoke: com.adcolony.sdk.s0.c():java.lang.String
        // invoke: com.adcolony.sdk.s0.d():int
        // invoke: com.adcolony.sdk.n.h():java.lang.String
        // invoke: com.adcolony.sdk.i.q():com.adcolony.sdk.g0
        // invoke: com.adcolony.sdk.g0.a():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getDisplayLanguage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getDisplayCountry():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.k():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.x():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.A():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.C():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.D():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyAppOptions.d():org.json.JSONArray
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getMediationInfo():org.json.JSONObject
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getPluginInfo():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.o():com.adcolony.sdk.b0
        // invoke: com.adcolony.sdk.b0.a(java.util.HashMap):void
    }
    private static a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean {
        // registers=10, insnsUnits=392, instructions=189, tries=0
        // const-string: "Cannot configure AdColony; configuration mechanism requires 5 "
        // const-string: "seconds between attempts."
        // const-string: "Ignoring call to AdColony.configure() as the provided Activity or "
        // const-string: "Application context is null and we do not currently hold a "
        // const-string: "reference to either for our use."
        // const-string: "reconfigurable"
        // const-string: "Ignoring call to AdColony.configure() as the app id does not "
        // const-string: "match what was used during the initial configuration."
        // const-string: "Ignoring call to AdColony.configure() as the same zone ids "
        // const-string: "were used during the previous configuration."
        // const-string: "HH:mm:ss:SSS"
        // const-string: ""
        // const-string: "The minimum API level for the AdColony SDK is 14."
        // const-string: "/adc3/AppInfo"
        // const-string: "appId"
        // const-string: "zoneIds"
        // const-string: "AdColony.configure() called with an empty app or zone id String."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColonyAppOptions
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.adcolony.sdk.a->c:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.l0.a(int, android.os.Bundle):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.prepare():void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.<init>():void
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.c():java.lang.String[]
        // invoke: com.adcolony.sdk.s0.a(java.lang.String[], java.lang.String[]):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(java.lang.String[]):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, boolean):void
        // invoke: com.adcolony.sdk.a.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.y():com.adcolony.sdk.o0
        // invoke: com.adcolony.sdk.o0.f():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.adcolony.sdk.x.c(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONArray, java.lang.String[], boolean):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(java.lang.String[]):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.j(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(com.adcolony.sdk.AdColonyAdViewListener, java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.adcolony.sdk.AdColony$b
        // invoke: com.adcolony.sdk.a.d():boolean
        // invoke: com.adcolony.sdk.AdColony$b.<init>(java.lang.String, com.adcolony.sdk.AdColonyAdViewListener):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    static a(com.adcolony.sdk.AdColonyInterstitialListener, java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.adcolony.sdk.AdColony$a
        // invoke: com.adcolony.sdk.a.d():boolean
        // invoke: com.adcolony.sdk.AdColony$a.<init>(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    public static addCustomMessageListener(com.adcolony.sdk.AdColonyCustomMessageListener, java.lang.String):boolean {
        // registers=4, insnsUnits=66, instructions=33, tries=0
        // const-string: "Ignoring call to AdColony.addCustomMessageListener as AdColony "
        // const-string: "has not yet been configured."
        // const-string: "Ignoring call to AdColony.addCustomMessageListener."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.i():java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static b(com.adcolony.sdk.i, com.adcolony.sdk.n0, long):java.lang.String {
        // registers=10, insnsUnits=149, instructions=74, tries=1
        // const-string: "signals_count"
        // const-string: "device_audio"
        // const-string: "launch_metadata"
        // const-string: "UTF-8"
        // const-string: ""
        // type-ref: com.adcolony.sdk.k0
        // type-ref: com.adcolony.sdk.AdColony$f
        // type-ref: com.adcolony.sdk.AdColony$g
        // type-ref: org.json.JSONObject[]
        // type-ref: org.json.JSONObject[]
        // type-ref: org.json.JSONObject[]
        // type-ref: org.json.JSONObject[]
        // invoke: com.adcolony.sdk.k0.<init>():void
        // invoke: com.adcolony.sdk.AdColony$f.<init>(com.adcolony.sdk.i, long):void
        // invoke: com.adcolony.sdk.k0.a(java.util.concurrent.Callable):void
        // invoke: com.adcolony.sdk.AdColony$g.<init>(com.adcolony.sdk.i, long):void
        // invoke: com.adcolony.sdk.k0.a(java.util.concurrent.Callable):void
        // invoke: com.adcolony.sdk.k0.a():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject[]):org.json.JSONObject
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.o():org.json.JSONObject
        // invoke: com.adcolony.sdk.AdColony.d():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject[]):org.json.JSONObject
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.i.c():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject[]):org.json.JSONObject
        // invoke: com.adcolony.sdk.n0.b():void
        // invoke: com.adcolony.sdk.n0.a():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.AdColony.e():boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    private static b(long):org.json.JSONObject {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "odt_payload"
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.i0.d():com.adcolony.sdk.i0
        // invoke: com.adcolony.sdk.i0.a(long):com.adcolony.sdk.l$b
        // invoke: com.adcolony.sdk.i0.d():com.adcolony.sdk.i0
        // invoke: com.adcolony.sdk.i0.c():com.adcolony.sdk.l$b
        // invoke: com.adcolony.sdk.l$b.c():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
    }
    static b():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.AdColony.f():void
    }
    static c():boolean {
        // registers=4, insnsUnits=36, instructions=19, tries=1
        // type-ref: com.adcolony.sdk.s0$b
        // invoke: com.adcolony.sdk.s0$b.<init>(double):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.G():boolean
        // invoke: com.adcolony.sdk.s0$b.a():boolean
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: com.adcolony.sdk.i.G():boolean
    }
    public static clearCustomMessageListeners():boolean {
        // registers=2, insnsUnits=43, instructions=22, tries=0
        // const-string: "Ignoring call to AdColony.clearCustomMessageListeners as AdColony"
        // const-string: " has not yet been configured."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.i():java.util.HashMap
        // invoke: java.util.HashMap.clear():void
    }
    public static collectSignals():java.lang.String {
        // registers=2, insnsUnits=38, instructions=19, tries=0
        // const-string: "Ignoring call to AdColony.collectSignals() as AdColony has not yet been configured."
        // const-string: ""
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.AdColony.a(com.adcolony.sdk.i, com.adcolony.sdk.n0):java.lang.String
    }
    public static collectSignals(com.adcolony.sdk.AdColonySignalsListener):void {
        // registers=5, insnsUnits=49, instructions=23, tries=1
        // const-string: "Ignoring call to AdColony.collectSignals() as AdColony has not yet been configured."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColony$e
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.AdColonySignalsListener.onFailure():void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.AdColony$e.<init>(com.adcolony.sdk.i, com.adcolony.sdk.n0, com.adcolony.sdk.AdColonySignalsListener):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.AdColonySignalsListener.onFailure():void
    }
    public static configure(android.app.Activity, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean
    }
    public static configure(android.app.Activity, java.lang.String, java.lang.String[]):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.AdColony.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean
    }
    public static configure(android.app.Application, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean
    }
    public static configure(android.app.Application, java.lang.String, java.lang.String[]):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.AdColony.configure(android.app.Application, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean
    }
    private static d():org.json.JSONObject {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: com.adcolony.sdk.AdColony.b(long):org.json.JSONObject
    }
    public static disable():boolean {
        // registers=4, insnsUnits=81, instructions=40, tries=0
        // type-ref: com.adcolony.sdk.b
        // type-ref: android.app.Activity
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // type-ref: com.adcolony.sdk.AdColony$c
        // type-ref: com.adcolony.sdk.AdColony$d
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.app.Activity.finish():void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.AdColony$c.<init>(com.adcolony.sdk.AdColonyInterstitial):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
        // invoke: com.adcolony.sdk.AdColony$d.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b(boolean):void
    }
    private static e():boolean {
        // registers=1, insnsUnits=17, instructions=10, tries=0
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.s0.a(android.content.Context):android.media.AudioManager
        // invoke: com.adcolony.sdk.s0.b(android.media.AudioManager):boolean
    }
    private static f():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "The AdColony API is not available while AdColony is disabled."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public static getAppOptions():com.adcolony.sdk.AdColonyAppOptions {
        // registers=1, insnsUnits=17, instructions=10, tries=0
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
    }
    public static getCustomMessageListener(java.lang.String):com.adcolony.sdk.AdColonyCustomMessageListener {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.adcolony.sdk.AdColonyCustomMessageListener
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.i():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public static getRewardListener():com.adcolony.sdk.AdColonyRewardListener {
        // registers=1, insnsUnits=17, instructions=10, tries=0
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.v():com.adcolony.sdk.AdColonyRewardListener
    }
    public static getSDKVersion():java.lang.String {
        // registers=1, insnsUnits=22, instructions=12, tries=0
        // const-string: ""
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.D():java.lang.String
    }
    public static getZone(java.lang.String):com.adcolony.sdk.AdColonyZone {
        // registers=3, insnsUnits=68, instructions=34, tries=0
        // const-string: "Ignoring call to AdColony.getZone() as AdColony has not yet been "
        // const-string: "configured."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.AdColonyZone
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyZone.<init>(java.lang.String):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static notifyIAPComplete(java.lang.String, java.lang.String):boolean {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // invoke: com.adcolony.sdk.AdColony.notifyIAPComplete(java.lang.String, java.lang.String, java.lang.String, double):boolean
    }
    public static notifyIAPComplete(java.lang.String, java.lang.String, java.lang.String, double):boolean {
        // registers=14, insnsUnits=163, instructions=82, tries=1
        // const-string: "Ignoring call to notifyIAPComplete as AdColony has not yet been "
        // const-string: "configured."
        // const-string: "You are trying to report an IAP event with a currency String "
        // const-string: "containing more than 3 characters."
        // const-string: "AdColony.notifyIAPComplete failed with error: "
        // const-string: "Ignoring call to notifyIAPComplete as one of the passed Strings "
        // const-string: "is greater than "
        // const-string: " characters."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColony$h
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.AdColony$h.<init>(double, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.RejectedExecutionException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public static removeCustomMessageListener(java.lang.String):boolean {
        // registers=2, insnsUnits=43, instructions=22, tries=0
        // const-string: "Ignoring call to AdColony.removeCustomMessageListener as AdColony"
        // const-string: " has not yet been configured."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.i():java.util.HashMap
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public static removeRewardListener():boolean {
        // registers=2, insnsUnits=40, instructions=21, tries=0
        // const-string: "Ignoring call to AdColony.removeRewardListener() as AdColony has "
        // const-string: "not yet been configured."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyRewardListener):void
    }
    public static requestAdView(java.lang.String, com.adcolony.sdk.AdColonyAdViewListener, com.adcolony.sdk.AdColonyAdSize):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.AdColony.requestAdView(java.lang.String, com.adcolony.sdk.AdColonyAdViewListener, com.adcolony.sdk.AdColonyAdSize, com.adcolony.sdk.AdColonyAdOptions):boolean
    }
    public static requestAdView(java.lang.String, com.adcolony.sdk.AdColonyAdViewListener, com.adcolony.sdk.AdColonyAdSize, com.adcolony.sdk.AdColonyAdOptions):boolean {
        // registers=7, insnsUnits=105, instructions=51, tries=1
        // const-string: "Ignoring call to requestAdView as AdColony has not yet been"
        // const-string: " configured."
        // const-string: "zone_id"
        // const-string: "Ignoring call to requestAdView as you've provided an AdColonyAdSize"
        // const-string: " object with an invalid width or height."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: android.os.Bundle
        // type-ref: com.adcolony.sdk.AdColony$i
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.AdColony.a(com.adcolony.sdk.AdColonyAdViewListener, java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyAdSize.getHeight():int
        // invoke: com.adcolony.sdk.AdColonyAdSize.getWidth():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.adcolony.sdk.l0.a(int, android.os.Bundle):boolean
        // invoke: com.adcolony.sdk.AdColony.a(com.adcolony.sdk.AdColonyAdViewListener, java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColony$i.<init>(com.adcolony.sdk.AdColonyAdViewListener, java.lang.String, com.adcolony.sdk.AdColonyAdSize, com.adcolony.sdk.AdColonyAdOptions):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.AdColony.a(com.adcolony.sdk.AdColonyAdViewListener, java.lang.String):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public static requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.AdColony.requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener, com.adcolony.sdk.AdColonyAdOptions):boolean
    }
    public static requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener, com.adcolony.sdk.AdColonyAdOptions):boolean {
        // registers=6, insnsUnits=95, instructions=45, tries=1
        // const-string: "Ignoring call to AdColony.requestInterstitial as AdColony has not"
        // const-string: " yet been configured."
        // const-string: "zone_id"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: android.os.Bundle
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.AdColony$k
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.AdColonyZone.<init>(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.onRequestNotFilled(com.adcolony.sdk.AdColonyZone):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.adcolony.sdk.l0.a(int, android.os.Bundle):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyZone.<init>(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.onRequestNotFilled(com.adcolony.sdk.AdColonyZone):void
        // invoke: com.adcolony.sdk.AdColony$k.<init>(com.adcolony.sdk.AdColonyInterstitialListener, java.lang.String, com.adcolony.sdk.AdColonyAdOptions):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.AdColony.a(com.adcolony.sdk.AdColonyInterstitialListener, java.lang.String):boolean
    }
    public static setAppOptions(com.adcolony.sdk.AdColonyAppOptions):boolean {
        // registers=3, insnsUnits=59, instructions=29, tries=1
        // const-string: "Ignoring call to AdColony.setAppOptions() as AdColony has not yet"
        // const-string: " been configured."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.AdColony$j
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.AdColony->a:java.util.concurrent.ExecutorService
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b(com.adcolony.sdk.AdColonyAppOptions):void
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b(android.content.Context):void
        // invoke: com.adcolony.sdk.AdColony$j.<init>(com.adcolony.sdk.AdColonyAppOptions):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public static setRewardListener(com.adcolony.sdk.AdColonyRewardListener):boolean {
        // registers=2, insnsUnits=39, instructions=20, tries=0
        // const-string: "Ignoring call to AdColony.setRewardListener() as AdColony has not"
        // const-string: " yet been configured."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.f():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyRewardListener):void
    }
}
