package com.applovin.impl.sdk.utils;
// from classes.dex
public class g {
    private static final int[] a;
    private static final int[] b;
    private static final int[] c;
    private static final int[] d;

    static <clinit>():void {
        // registers=3, insnsUnits=78, instructions=20, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.applovin.impl.sdk.utils.g->a:int[]
        // field-ref: com.applovin.impl.sdk.utils.g->b:int[]
        // field-ref: com.applovin.impl.sdk.utils.g->c:int[]
        // field-ref: com.applovin.impl.sdk.utils.g->d:int[]
    }
    public static a(java.io.InputStream, com.applovin.impl.sdk.k):java.lang.String {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "UTF-8"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.lang.Integer
        // type-ref: byte[]
        // field-ref: com.applovin.impl.sdk.c.b->db:com.applovin.impl.sdk.c.b
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.toString(java.lang.String):java.lang.String
    }
    public static a(java.lang.String, com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->aR:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String {
        // registers=5, insnsUnits=53, instructions=26, tries=0
        // const-string: "No sdk specified"
        // const-string: "No endpoint specified"
        // const-string: "Invalid domain specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(org.json.JSONObject):org.json.JSONObject {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // const-string: "results"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.get(int):java.lang.Object
    }
    public static a(int, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=117, instructions=56, tries=0
        // const-string: ""
        // const-string: "SDK key \""
        // const-string: "\" is rejected by AppLovin. Please make sure the SDK key is correct."
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.c.b->X:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->Z:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->W:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->Y:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->Y:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.c.c.a():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.c.c.a():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.k():void
    }
    public static a(org.json.JSONObject, boolean, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(org.json.JSONObject, boolean):void
    }
    public static a():boolean {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String):boolean
    }
    private static a(int, int[]):boolean {
        // registers=6, insnsUnits=15, instructions=11, tries=0
    }
    public static a(android.content.Context):boolean {
        // registers=2, insnsUnits=23, instructions=14, tries=0
        // const-string: "connectivity"
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.b(android.content.Context):android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    public static a(java.lang.String):boolean {
        // registers=2, insnsUnits=38, instructions=21, tries=0
        // invoke: com.applovin.impl.sdk.utils.f.e():boolean
        // invoke: com.applovin.impl.sdk.utils.f.f():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted(java.lang.String):boolean
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted():boolean
    }
    private static b(android.content.Context):android.net.NetworkInfo {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
    }
    public static b(java.lang.String, com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->aS:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static c(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "persisted_data"
        // const-string: "ConnectionUtils"
        // const-string: "Updated persisted data"
        // field-ref: com.applovin.impl.sdk.c.d->y:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    public static d(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=62, instructions=31, tries=1
        // const-string: "settings"
        // const-string: "ConnectionUtils"
        // const-string: "Unable to parse settings out of API response"
        // const-string: "No sdk specified"
        // const-string: "No response specified"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.c.c.a(org.json.JSONObject):void
        // invoke: com.applovin.impl.sdk.c.c.a():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static e(com.applovin.impl.sdk.k):java.util.Map {
        // registers=4, insnsUnits=62, instructions=31, tries=0
        // const-string: "device_token"
        // const-string: "api_key"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.c.b->Z:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.h():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.Utils.stringifyObjectMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public static e(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=51, instructions=26, tries=0
        // const-string: "filesystem_values"
        // type-ref: java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getObject(org.json.JSONObject, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, android.content.SharedPreferences, android.content.SharedPreferences$Editor):void
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static f(com.applovin.impl.sdk.k):java.lang.String {
        // registers=4, insnsUnits=75, instructions=41, tries=0
        // const-string: "unknown"
        // const-string: "wifi"
        // const-string: "2g"
        // const-string: "3g"
        // const-string: "4g"
        // const-string: "5g"
        // const-string: "mobile"
        // field-ref: com.applovin.impl.sdk.utils.g->a:int[]
        // field-ref: com.applovin.impl.sdk.utils.g->b:int[]
        // field-ref: com.applovin.impl.sdk.utils.g->c:int[]
        // field-ref: com.applovin.impl.sdk.utils.g->d:int[]
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.g.b(android.content.Context):android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: com.applovin.impl.sdk.utils.g.a(int, int[]):boolean
        // invoke: com.applovin.impl.sdk.utils.g.a(int, int[]):boolean
        // invoke: com.applovin.impl.sdk.utils.g.a(int, int[]):boolean
        // invoke: com.applovin.impl.sdk.utils.g.a(int, int[]):boolean
    }
    public static f(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "zones"
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.k.Z():com.applovin.impl.sdk.a.e
        // invoke: com.applovin.impl.sdk.a.e.a(org.json.JSONArray):void
    }
    public static g(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // const-string: "5.0/ad"
        // const-string: "4.0/ad"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->dj:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->aP:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static g(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "zones"
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: com.applovin.impl.sdk.k.Z():com.applovin.impl.sdk.a.e
        // invoke: com.applovin.impl.sdk.a.e.b(org.json.JSONArray):java.util.LinkedHashSet
    }
    public static h(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // const-string: "5.0/ad"
        // const-string: "4.0/ad"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->dj:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->aQ:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static h(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "variables"
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.w():com.applovin.impl.sdk.VariableServiceImpl
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.updateVariables(org.json.JSONObject):void
    }
    public static i(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "1.0/variable_config"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->aV:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static j(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "1.0/variable_config"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->aW:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
}
