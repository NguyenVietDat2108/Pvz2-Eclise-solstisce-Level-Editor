package com.ironsource.sdk;
// from classes2.dex
public class IronSourceNetwork {
    private static com.ironsource.sdk.e a;
    private static com.ironsource.sdk.j.d b;
    private static org.json.JSONObject c;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a():void {
        // registers=3, insnsUnits=20, instructions=13, tries=2
        // const-string: "Call initSDK first"
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // type-ref: java.lang.NullPointerException
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public static applyConsentInfo(org.json.JSONObject):void {
        // registers=3, insnsUnits=21, instructions=15, tries=2
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.e.a(org.json.JSONObject):void
    }
    public static getInitListener():com.ironsource.sdk.j.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.IronSourceNetwork->b:com.ironsource.sdk.j.d
    }
    public static getOfferWallCredits(com.ironsource.sdk.j.e):void {
        // registers=3, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.a():void
        // invoke: com.ironsource.sdk.e.a(com.ironsource.sdk.j.e):void
    }
    public static getRawToken(android.content.Context):org.json.JSONObject {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // invoke: com.ironsource.sdk.service.e.a():com.ironsource.sdk.service.e
        // invoke: com.ironsource.sdk.service.e.b(android.content.Context):org.json.JSONObject
    }
    public static getToken(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // invoke: com.ironsource.sdk.service.e.a():com.ironsource.sdk.service.e
        // invoke: com.ironsource.sdk.service.e.a(android.content.Context):java.lang.String
    }
    public static getVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.utils.SDKUtils.getSDKVersion():java.lang.String
    }
    public static initOfferWall(java.util.Map, com.ironsource.sdk.j.e):void {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.a():void
        // invoke: com.ironsource.sdk.e.a(java.util.Map, com.ironsource.sdk.j.e):void
    }
    public static initSDK(android.content.Context, java.lang.String, java.lang.String, java.util.Map):void {
        // registers=10, insnsUnits=193, instructions=93, tries=4
        // const-string: "IronSourceNetwork"
        // const-string: "applicationKey is NULL"
        // const-string: "events"
        // const-string: "endpoint"
        // const-string: "GET"
        // const-string: "enabled"
        // const-string: "Content-Type"
        // const-string: "application/json"
        // const-string: "charset"
        // const-string: "utf-8"
        // const-string: "sessionid"
        // const-string: "sessionid"
        // const-string: "IronSourceNetwork"
        // const-string: "Failed to init event tracker: "
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // type-ref: com.ironsource.a.a$a
        // type-ref: com.ironsource.sdk.a.c
        // type-ref: java.util.ArrayList
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: com.ironsource.a.a
        // type-ref: com.ironsource.sdk.a.b$a
        // type-ref: java.lang.String
        // type-ref: com.ironsource.sdk.a.b
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // field-ref: com.ironsource.a.a$a->c:java.lang.String
        // field-ref: com.ironsource.a.a$a->b:boolean
        // field-ref: com.ironsource.a.a$a->d:com.ironsource.a.d
        // field-ref: com.ironsource.a.a$a->f:java.util.ArrayList
        // field-ref: com.ironsource.a.a$a->e:boolean
        // field-ref: com.ironsource.a.a->b:boolean
        // field-ref: com.ironsource.sdk.a.b$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.a.b$a->c:android.content.Context
        // field-ref: com.ironsource.sdk.a.b$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.a.b$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // field-ref: com.ironsource.sdk.IronSourceNetwork->c:org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.setInitSDKParams(java.util.Map):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getNetworkConfiguration():org.json.JSONObject
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.a.a$a.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.a.c.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.ironsource.a.a.<init>(com.ironsource.a.a$a):void
        // invoke: com.ironsource.sdk.a.b$a.<init>():void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.a.b.<init>(com.ironsource.sdk.a.b$a, byte):void
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.a.a, com.ironsource.sdk.a.b):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.d.b.a(java.lang.String, java.lang.String, android.content.Context):com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.applyConsentInfo(org.json.JSONObject):void
    }
    public static isAdAvailableForInstance(com.ironsource.sdk.b):boolean {
        // registers=3, insnsUnits=19, instructions=14, tries=2
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.e.a(com.ironsource.sdk.b):boolean
    }
    public static loadAd(android.app.Activity, com.ironsource.sdk.b, java.util.Map):void {
        // registers=5, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.a():void
        // invoke: com.ironsource.sdk.e.a(android.app.Activity, com.ironsource.sdk.b, java.util.Map):void
    }
    public static onPause(android.app.Activity):void {
        // registers=3, insnsUnits=17, instructions=12, tries=2
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.e.b(android.app.Activity):void
    }
    public static onResume(android.app.Activity):void {
        // registers=3, insnsUnits=17, instructions=12, tries=2
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.e.c(android.app.Activity):void
    }
    public static release(android.app.Activity):void {
        // registers=3, insnsUnits=17, instructions=12, tries=2
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.e.a(android.app.Activity):void
    }
    public static requestToDestroyBanner():void {
        // registers=2, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.a():void
        // invoke: com.ironsource.sdk.e.a():void
    }
    public static setInitListener(com.ironsource.sdk.j.d):void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->b:com.ironsource.sdk.j.d
    }
    public static showAd(com.ironsource.sdk.b, java.util.Map):void {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.a():void
        // invoke: com.ironsource.sdk.e.a(com.ironsource.sdk.b, java.util.Map):void
    }
    public static showOfferWall(android.app.Activity, java.util.Map):void {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->a:com.ironsource.sdk.e
        // invoke: com.ironsource.sdk.IronSourceNetwork.a():void
        // invoke: com.ironsource.sdk.e.a(android.app.Activity, java.util.Map):void
    }
    public static updateConsentInfo(org.json.JSONObject):void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // field-ref: com.ironsource.sdk.IronSourceNetwork->c:org.json.JSONObject
        // invoke: com.ironsource.sdk.IronSourceNetwork.applyConsentInfo(org.json.JSONObject):void
    }
    public static updateMetadata(org.json.JSONObject):void {
        // registers=7, insnsUnits=52, instructions=29, tries=1
        // const-string: "metadata_"
        // type-ref: com.ironsource.sdk.IronSourceNetwork
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: com.ironsource.sdk.service.e.a():com.ironsource.sdk.service.e
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
    }
}
