package com.ironsource.sdk.service;
// from classes2.dex
public class b {
    private static final java.lang.String a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(android.content.Context):org.json.JSONObject {
        // registers=5, insnsUnits=72, instructions=33, tries=1
        // const-string: "add AID and LAT"
        // const-string: "isLimitAdTrackingEnabled"
        // const-string: "deviceIds"
        // const-string: "[AID"
        // const-string: "]"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.service.b->a:java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.loadGoogleAdvertiserInfo(android.content.Context):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getAdvertiserId():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.isLimitAdTrackingEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private static a(org.json.JSONObject, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static b(android.content.Context):org.json.JSONObject {
        // registers=11, insnsUnits=316, instructions=157, tries=11
        // const-string: "stayOnWhenPluggedIn"
        // const-string: "airplaneMode"
        // const-string: "chargingType"
        // const-string: "isCharging"
        // const-string: "sdCardAvailable"
        // const-string: "displaySizeWidth"
        // const-string: "displaySizeHeight"
        // const-string: "none"
        // const-string: "connectionType"
        // const-string: "hasVPN"
        // const-string: "diskFreeSize"
        // const-string: "batteryLevel"
        // const-string: "lpm"
        // const-string: "deviceVolume"
        // type-ref: org.json.JSONObject
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.h.k():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.service.b.a(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.environment.h.l():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.service.b.a(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.c.a.a(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.c.a.c(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.environment.h.p():long
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.w(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.x(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.a.a(android.content.Context):com.ironsource.sdk.utils.a
        // invoke: com.ironsource.sdk.utils.a.b(android.content.Context):float
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.d():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.f(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.g(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.h(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.i(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static c(android.content.Context):org.json.JSONObject {
        // registers=7, insnsUnits=503, instructions=239, tries=1
        // const-string: "totalDeviceRAM"
        // const-string: "deviceOEM"
        // const-string: "deviceModel"
        // const-string: "deviceOs"
        // const-string: "[^0-9/.]"
        // const-string: ""
        // const-string: "deviceOSVersion"
        // const-string: "deviceOSVersionFull"
        // const-string: "deviceApiLevel"
        // const-string: "SDKVersion"
        // const-string: "mobileCarrier"
        // const-string: "deviceLanguage"
        // const-string: "bundleId"
        // const-string: "deviceScreenScale"
        // const-string: "unLocked"
        // const-string: "gpi"
        // const-string: "mcc"
        // const-string: "mnc"
        // const-string: "phoneType"
        // const-string: "simOperator"
        // const-string: "lastUpdateTime"
        // const-string: "firstInstallTime"
        // const-string: "appVersion"
        // const-string: "installerPackageName"
        // const-string: "localTime"
        // const-string: "timezoneOffset"
        // const-string: "icc"
        // const-string: "tz"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.utils.a->a:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->c:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->d:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->d:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->e:int
        // field-ref: com.ironsource.sdk.utils.a->f:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->f:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->f:java.lang.String
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // invoke: com.ironsource.sdk.utils.a.a(android.content.Context):com.ironsource.sdk.utils.a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.a.a():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.length():int
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.environment.h.e(android.content.Context):long
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.o():float
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.j():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.d.a(android.content.Context):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.environment.a$1.c(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.a$1.d(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.a$1.f(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.a$1.e(android.content.Context):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.c.b(android.content.Context):long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.c.a(android.content.Context):long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.c.c(android.content.Context):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.c.d(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.a():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.b():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.k(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.c():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
