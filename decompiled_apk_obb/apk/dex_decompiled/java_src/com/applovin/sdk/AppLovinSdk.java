package com.applovin.sdk;
// from classes.dex
public final class AppLovinSdk {
    private static final java.lang.String TAG;
    public static final java.lang.String VERSION;
    public static final int VERSION_CODE;
    private static final java.util.Map sdkInstances;
    private static final java.lang.Object sdkInstancesLock;
    public final com.applovin.impl.sdk.k coreSdk;

    static <clinit>():void {
        // registers=1, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION_CODE:int
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstances:java.util.Map
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstancesLock:java.lang.Object
        // invoke: com.applovin.sdk.AppLovinSdk.getVersion():java.lang.String
        // invoke: com.applovin.sdk.AppLovinSdk.getVersionCode():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk {
        // registers=9, insnsUnits=180, instructions=88, tries=1
        // const-string: "\n**************************************************\nINVALID SDK KEY: "
        // const-string: "\n**************************************************\n"
        // const-string: "AppLovinSdk"
        // const-string: ""
        // const-string: "AppLovinSdk"
        // const-string: "AppLovinSdk.getInstance()\n"
        // const-string: "No context specified"
        // const-string: "No userSettings specified"
        // type-ref: com.applovin.sdk.AppLovinSdk
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.sdk.AppLovinSdk
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.k
        // type-ref: com.applovin.sdk.AppLovinSdk
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstancesLock:java.lang.Object
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstances:java.util.Map
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.lang.Throwable.<init>():void
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.g(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):void
        // invoke: com.applovin.sdk.AppLovinSdk.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.sdk.AppLovinSdk):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a():java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstances:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public static getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.applovin.sdk.AppLovinSdk$a
        // invoke: com.applovin.sdk.AppLovinSdk$a.<init>(android.content.Context):void
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk
    }
    public static getInstance(com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // const-string: "applovin.sdk.key"
        // const-string: ""
        // const-string: "No context specified"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.impl.sdk.utils.c.a(android.content.Context):com.applovin.impl.sdk.utils.c
        // invoke: com.applovin.impl.sdk.utils.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getInstance(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.a(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk
    }
    private static getVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "10.3.4"
    }
    private static getVersionCode():int {
        // registers=1, insnsUnits=4, instructions=2, tries=0
    }
    public static initializeSdk(android.content.Context):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.initializeSdk(android.content.Context, com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void
    }
    public static initializeSdk(android.content.Context, com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void {
        // registers=2, insnsUnits=28, instructions=14, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Unable to initialize AppLovin SDK: SDK object not created"
        // const-string: "No context specified"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.initializeSdk(com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static reinitializeAll(java.lang.Boolean, java.lang.Boolean, java.lang.Boolean):void {
        // registers=10, insnsUnits=191, instructions=91, tries=1
        // const-string: "AppLovinSdk"
        // const-string: "Toggled 'huc' to "
        // const-string: "value"
        // const-string: "huc"
        // const-string: "AppLovinSdk"
        // const-string: "Toggled 'aru' to "
        // const-string: "value"
        // const-string: "aru"
        // const-string: "AppLovinSdk"
        // const-string: "Toggled 'dns' to "
        // const-string: "value"
        // const-string: "dns"
        // type-ref: com.applovin.sdk.AppLovinSdk
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstancesLock:java.lang.Object
        // field-ref: com.applovin.sdk.AppLovinSdk->sdkInstances:java.util.Map
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.b():void
        // invoke: com.applovin.impl.sdk.k.i():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.map(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: com.applovin.sdk.AppLovinSdk.getEventService():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.sdk.AppLovinEventService.trackEvent(java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.map(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: com.applovin.sdk.AppLovinSdk.getEventService():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.sdk.AppLovinEventService.trackEvent(java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.map(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: com.applovin.sdk.AppLovinSdk.getEventService():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.sdk.AppLovinEventService.trackEvent(java.lang.String, java.util.Map):void
    }
    public getAdService():com.applovin.sdk.AppLovinAdService {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
    }
    public getAvailableMediatedNetworks():java.util.List {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.impl.sdk.k):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.<init>(org.json.JSONObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getConfiguration():com.applovin.sdk.AppLovinSdkConfiguration {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.r():com.applovin.sdk.AppLovinSdkConfiguration
    }
    public getEventService():com.applovin.sdk.AppLovinEventService {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
    }
    public getMediationProvider():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.s():java.lang.String
    }
    public getPostbackService():com.applovin.sdk.AppLovinPostbackService {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.V():com.applovin.impl.sdk.network.PostbackServiceImpl
    }
    public getSdkKey():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
    }
    public getSettings():com.applovin.sdk.AppLovinSdkSettings {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
    }
    public getUserIdentifier():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.m():java.lang.String
    }
    public getUserSegment():com.applovin.sdk.AppLovinUserSegment {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.q():com.applovin.sdk.AppLovinUserSegment
    }
    public getUserService():com.applovin.sdk.AppLovinUserService {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.v():com.applovin.sdk.AppLovinUserService
    }
    public getVariableService():com.applovin.sdk.AppLovinVariableService {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.w():com.applovin.impl.sdk.VariableServiceImpl
    }
    public hasCriticalErrors():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.y():boolean
    }
    public initializeSdk():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public initializeSdk(com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.d():boolean
    }
    public isInitialized():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.d():boolean
    }
    public setMediationProvider(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.c(java.lang.String):void
    }
    public setPluginVersion(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(java.lang.String):void
    }
    public setUserIdentifier(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.b(java.lang.String):void
    }
    public showMediationDebugger():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.l():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=53, instructions=23, tries=0
        // const-string: "AppLovinSdk{sdkKey='"
        // const-string: "', isEnabled="
        // const-string: ", isFirstSession="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.sdk.AppLovinSdk.getSdkKey():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.sdk.AppLovinSdk.isEnabled():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.N():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
