package com.ironsource.sdk.utils;
// from classes2.dex
public class SDKUtils {
    private static final java.lang.String a;
    private static java.lang.String b;
    private static boolean c;
    private static java.lang.String d;
    private static int e;
    private static java.lang.String f;
    private static java.util.Map g;
    private static java.lang.String h;
    private static final java.util.concurrent.atomic.AtomicInteger i;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.ironsource.sdk.utils.SDKUtils->i:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static convertDpToPx(int):int {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
    }
    public static convertPxToDp(int):int {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
    }
    public static createMainThreadHandler():android.os.Handler {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public static decodeString(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=34, instructions=17, tries=1
        // const-string: "UTF-8"
        // const-string: "Failed decoding string "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.utils.SDKUtils->a:java.lang.String
        // invoke: java.net.URLDecoder.decode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.io.UnsupportedEncodingException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.d(java.lang.String, java.lang.String):void
    }
    public static dpToPx(long):int {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static encodeString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=1
        // const-string: "UTF-8"
        // const-string: "+"
        // const-string: "%20"
        // const-string: ""
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    public static encrypt(java.lang.String):byte[] {
        // registers=4, insnsUnits=43, instructions=26, tries=2
        // const-string: "SHA-1"
        // const-string: "UTF-8"
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.reset():void
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
        // invoke: java.security.NoSuchAlgorithmException.printStackTrace():void
        // invoke: java.security.MessageDigest.digest():byte[]
    }
    public static fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(org.json.JSONObject):java.lang.String
    }
    public static fetchDemandSourceId(org.json.JSONObject):java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "demandSourceId"
        // const-string: "demandSourceName"
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public static flatMapToJsonAsString(java.util.Map):java.lang.String {
        // registers=6, insnsUnits=80, instructions=39, tries=1
        // const-string: "flatMapToJsonAsStringfailed "
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.utils.SDKUtils->a:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.util.Iterator.remove():void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public static generateViewId():int {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.utils.SDKUtils->i:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.compareAndSet(int, int):boolean
        // invoke: android.view.View.generateViewId():int
    }
    public static getActivityUIFlags(boolean):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static getAdvertiserId():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->b:java.lang.String
    }
    public static getControllerConfig():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->f:java.lang.String
    }
    public static getControllerConfigAsJSONObject():org.json.JSONObject {
        // registers=2, insnsUnits=20, instructions=10, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfig():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public static getControllerUrl():java.lang.String {
        // registers=1, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // field-ref: com.ironsource.sdk.utils.SDKUtils->d:java.lang.String
        // field-ref: com.ironsource.sdk.utils.SDKUtils->d:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static getDebugMode():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->e:int
    }
    public static getFileName(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=33, instructions=19, tries=1
        // const-string: "\\?"
        // const-string: "UTF-8"
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
    }
    public static getInitSDKParams():java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->g:java.util.Map
    }
    public static getMD5(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=59, instructions=31, tries=1
        // const-string: "MD5"
        // const-string: "0"
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.toString(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public static getMinOSVersionSupport():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "minOSVersionSupport"
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
    }
    public static getNetworkConfiguration():org.json.JSONObject {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // const-string: "networkConfig"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static getOrientation(android.content.Context):org.json.JSONObject {
        // registers=3, insnsUnits=24, instructions=12, tries=1
        // const-string: "orientation"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.h.p(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.translateOrientation(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static getProductType(java.lang.String):com.ironsource.sdk.g.d$e {
        // registers=2, insnsUnits=47, instructions=26, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static getSDKVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "5.107"
    }
    public static getTesterParameters():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->h:java.lang.String
    }
    public static getValueFromJsonObject(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=12, instructions=7, tries=1
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    public static isApplicationVisible(android.content.Context):boolean {
        // registers=5, insnsUnits=53, instructions=29, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->processName:java.lang.String
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getRunningAppProcesses():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static isExternalStorageAvailable():boolean {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // const-string: "mounted"
        // const-string: "mounted_ro"
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isIronSourceActivity(android.app.Activity):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // type-ref: com.ironsource.sdk.controller.ControllerActivity
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity
    }
    public static isLimitAdTrackingEnabled():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->c:boolean
    }
    public static loadGoogleAdvertiserInfo(android.content.Context):void {
        // registers=5, insnsUnits=111, instructions=54, tries=1
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.utils.SDKUtils->b:java.lang.String
        // field-ref: com.ironsource.sdk.utils.SDKUtils->c:boolean
        // field-ref: com.ironsource.sdk.utils.SDKUtils->a:java.lang.String
        // field-ref: com.ironsource.sdk.utils.SDKUtils->a:java.lang.String
        // invoke: com.ironsource.environment.h.a(android.content.Context):java.lang.String[]
        // invoke: java.lang.Boolean.valueOf(java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getCause():java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getCause():java.lang.Throwable
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public static mergeHashMaps(java.util.Map[]):java.util.Map {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public static mergeJSONObjects(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject {
        // registers=6, insnsUnits=51, instructions=25, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.names():org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static pxToDp(long):int {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static requireNonEmptyOrNull(java.lang.String, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static requireNonNull(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static setControllerConfig(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->f:java.lang.String
    }
    public static setControllerUrl(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->d:java.lang.String
    }
    public static setDebugMode(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->e:int
    }
    public static setInitSDKParams(java.util.Map):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->g:java.util.Map
    }
    public static setTesterParameters(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.utils.SDKUtils->h:java.lang.String
    }
    public static showNoInternetDialog(android.content.Context):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // const-string: "No Internet Connection"
        // const-string: "Ok"
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.ironsource.sdk.utils.SDKUtils$1
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.ironsource.sdk.utils.SDKUtils$1.<init>():void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.show():android.app.AlertDialog
    }
    public static translateDeviceOrientation(int):java.lang.String {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // const-string: "none"
        // const-string: "landscape"
        // const-string: "portrait"
    }
    public static translateOrientation(int):java.lang.String {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // const-string: "none"
        // const-string: "landscape"
        // const-string: "portrait"
    }
    public static translateRequestedOrientation(int):java.lang.String {
        // registers=2, insnsUnits=38, instructions=15, tries=0
        // const-string: "none"
        // const-string: "portrait"
        // const-string: "landscape"
    }
}
