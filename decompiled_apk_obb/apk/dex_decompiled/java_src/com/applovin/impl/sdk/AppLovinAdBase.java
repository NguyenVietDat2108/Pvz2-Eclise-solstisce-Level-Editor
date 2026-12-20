package com.applovin.impl.sdk;
// from classes.dex
public abstract class AppLovinAdBase implements com.applovin.sdk.AppLovinAd {
    private final int a;
    protected final org.json.JSONObject adObject;
    protected final java.lang.Object adObjectLock;
    private com.applovin.impl.sdk.a.d b;
    private final long c;
    private com.applovin.impl.sdk.a.h d;
    protected final org.json.JSONObject fullResponse;
    protected final java.lang.Object fullResponseLock;
    protected final com.applovin.impl.sdk.k sdk;
    protected final com.applovin.impl.sdk.a.b source;

    protected <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=84, instructions=40, tries=0
        // const-string: "No sdk specified"
        // const-string: "No response specified"
        // const-string: "No ad object specified"
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->source:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->c:long
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->a:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: java.util.Arrays.sort(char[]):void
        // invoke: java.lang.String.<init>(char[]):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected containsKeyForAdObject(java.lang.String):boolean {
        // registers=4, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=69, instructions=41, tries=0
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->source:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->source:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->a:int
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->a:int
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.applovin.impl.sdk.a.d.equals(java.lang.Object):boolean
    }
    public getAdIdNumber():long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "ad_id"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getLongFromAdObject(java.lang.String, long):long
    }
    public getAdValue(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdValue(java.lang.String, java.lang.String):java.lang.String
    }
    public getAdValue(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // const-string: "ad_values"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getJsonObjectFromAdObject(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public getAdZone():com.applovin.impl.sdk.a.d {
        // registers=4, insnsUnits=58, instructions=31, tries=0
        // const-string: "zone_id"
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->b:com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.c():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.a.d.d():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getSize():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getType():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getSize():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getType():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d
    }
    protected getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean {
        // registers=5, insnsUnits=18, instructions=12, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    protected getBooleanFromFullResponse(java.lang.String, boolean):boolean {
        // registers=5, insnsUnits=22, instructions=14, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public getClCode():java.lang.String {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // const-string: "clcode"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
    }
    protected getColorFromAdObject(java.lang.String, int):int {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
    }
    public getCreatedAtMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->c:long
    }
    public getDummyAd():com.applovin.impl.sdk.a.h {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->d:com.applovin.impl.sdk.a.h
    }
    public getFetchLatencyMillis():long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "ad_fetch_latency_millis"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getLongFromFullResponse(java.lang.String, long):long
    }
    public getFetchResponseSize():long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "ad_fetch_response_size"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getLongFromFullResponse(java.lang.String, long):long
    }
    protected getFloatFromAdObject(java.lang.String, float):float {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getFloat(org.json.JSONObject, java.lang.String, float):float
    }
    protected getFloatFromFullResponse(java.lang.String, float):float {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getFloat(org.json.JSONObject, java.lang.String, float):float
    }
    protected getIntFromAdObject(java.lang.String, int):int {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
    }
    protected getIntFromFullResponse(java.lang.String, int):int {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
    }
    protected getJsonObjectFromAdObject(java.lang.String, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
    }
    protected getJsonObjectFromFullResponse(java.lang.String, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
    }
    protected getLongFromAdObject(java.lang.String, long):long {
        // registers=6, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getLong(org.json.JSONObject, java.lang.String, long):long
    }
    protected getLongFromFullResponse(java.lang.String, long):long {
        // registers=6, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getLong(org.json.JSONObject, java.lang.String, long):long
    }
    public getPrimaryKey():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "pk"
        // const-string: "NA"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public getRawFullResponse():java.lang.String {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public getSdk():com.applovin.impl.sdk.k {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->sdk:com.applovin.impl.sdk.k
    }
    public getSecondaryKey1():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "sk1"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public getSecondaryKey2():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "sk2"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public getSize():com.applovin.sdk.AppLovinAdSize {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "ad_size"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdSize.fromString(java.lang.String):com.applovin.sdk.AppLovinAdSize
    }
    public getSource():com.applovin.impl.sdk.a.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->source:com.applovin.impl.sdk.a.b
    }
    protected getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    protected getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->fullResponse:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public getType():com.applovin.sdk.AppLovinAdType {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "ad_type"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdType.fromString(java.lang.String):com.applovin.sdk.AppLovinAdType
    }
    public getZoneId():java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "zone_id"
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.e():boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
    }
    public hasShown():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "shown"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public hasVideoUrl():boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "AppLovinAdBase"
        // const-string: "Attempting to invoke hasVideoUrl() from base ad class"
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->a:int
    }
    public isVideoAd():boolean {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "is_video_ad"
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.hasVideoUrl():boolean
    }
    public setDummyAd(com.applovin.impl.sdk.a.h):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->d:com.applovin.impl.sdk.a.h
    }
    public setHasShown(boolean):void {
        // registers=5, insnsUnits=16, instructions=11, tries=3
        // const-string: "shown"
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdBase->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
    }
    public shouldCancelHtmlCachingIfShown():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "chcis"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=56, instructions=24, tries=0
        // const-string: "AppLovinAd{adIdNumber="
        // const-string: ", source="
        // const-string: ", zoneId='"
        // const-string: "'"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getSource():com.applovin.impl.sdk.a.b
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getZoneId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
