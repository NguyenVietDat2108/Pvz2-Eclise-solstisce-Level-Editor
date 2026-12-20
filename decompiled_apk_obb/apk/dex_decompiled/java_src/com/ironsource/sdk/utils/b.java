package com.ironsource.sdk.utils;
// from classes2.dex
public class b {
    private static com.ironsource.sdk.utils.b b;
    public android.content.SharedPreferences a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>(android.content.Context):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "supersonic_shared_preferen"
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static a():com.ironsource.sdk.utils.b {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.ironsource.sdk.utils.b
        // field-ref: com.ironsource.sdk.utils.b->b:com.ironsource.sdk.utils.b
    }
    public static a(android.content.Context):com.ironsource.sdk.utils.b {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.sdk.utils.b
        // type-ref: com.ironsource.sdk.utils.b
        // field-ref: com.ironsource.sdk.utils.b->b:com.ironsource.sdk.utils.b
        // field-ref: com.ironsource.sdk.utils.b->b:com.ironsource.sdk.utils.b
        // field-ref: com.ironsource.sdk.utils.b->b:com.ironsource.sdk.utils.b
        // invoke: com.ironsource.sdk.utils.b.<init>(android.content.Context):void
    }
    public static b(java.lang.String):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "^\\d+_\\d+$"
        // invoke: java.lang.String.matches(java.lang.String):boolean
    }
    private c():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "version"
        // const-string: "-1"
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public final a(java.lang.String):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "version"
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: com.ironsource.sdk.utils.b.c():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final a(java.lang.String, java.lang.String, java.lang.String):boolean {
        // registers=7, insnsUnits=69, instructions=35, tries=1
        // const-string: "ssaUserData"
        // const-string: "timestamp"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public final b():java.util.List {
        // registers=5, insnsUnits=48, instructions=24, tries=1
        // const-string: "search_keys"
        // const-string: "searchKeys"
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: org.json.JSONArray
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.c(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.g.f.a(org.json.JSONArray):java.util.List
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: org.json.JSONException.printStackTrace():void
    }
}
