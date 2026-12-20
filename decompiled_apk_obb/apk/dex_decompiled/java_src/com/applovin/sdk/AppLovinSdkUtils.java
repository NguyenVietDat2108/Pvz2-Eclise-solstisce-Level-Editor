package com.applovin.sdk;
// from classes.dex
public class AppLovinSdkUtils {
    private static final android.os.Handler a;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.applovin.sdk.AppLovinSdkUtils->a:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static dpToPx(android.content.Context, int):int {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
    }
    public static isSdkVersionGreaterThanOrEqualTo(java.lang.String):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION_CODE:int
        // invoke: com.applovin.impl.sdk.utils.Utils.toVersionCode(java.lang.String):int
    }
    public static isTablet(android.content.Context):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: com.applovin.impl.sdk.utils.f.a(android.content.Context):android.graphics.Point
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
    }
    public static isValidString(java.lang.String):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static pxToDp(android.content.Context, int):int {
        // registers=2, insnsUnits=19, instructions=12, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Math.ceil(double):double
    }
    public static runOnUiThread(java.lang.Runnable):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(boolean, java.lang.Runnable):void
    }
    public static runOnUiThread(boolean, java.lang.Runnable):void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkUtils->a:android.os.Handler
        // invoke: com.applovin.impl.sdk.utils.Utils.isMainThread():boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public static runOnUiThreadDelayed(java.lang.Runnable, long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkUtils->a:android.os.Handler
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long, android.os.Handler):void
    }
    public static runOnUiThreadDelayed(java.lang.Runnable, long, android.os.Handler):void {
        // registers=7, insnsUnits=24, instructions=12, tries=0
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isMainThread():boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public static toMap(org.json.JSONObject):java.util.Map {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringMap(org.json.JSONObject):java.util.Map
    }
}
