package com.facebook.ads.internal.api;
// SourceFile: BuildConfigApi.java from classes.dex
public class BuildConfigApi {
    static final java.lang.String UNITY_SHARED_PREFERENCES_SUFIX;
    static final java.lang.String UNITY_TAG;
    static final java.lang.String UNITY_VERSION_SUFIX;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getVersionName(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=29, instructions=14, tries=0
        // const-string: "-unity"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.BuildConfig->VERSION_NAME:java.lang.String
        // field-ref: com.facebook.ads.BuildConfig->VERSION_NAME:java.lang.String
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.isUnity(android.content.Context):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static isDebug():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.BuildConfig->DEBUG:boolean
    }
    private static isUnity(android.content.Context):boolean {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // const-string: ".v2.playerprefs"
        // const-string: "an_isUnitySDK"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
    }
}
