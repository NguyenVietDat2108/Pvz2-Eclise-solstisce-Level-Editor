package com.applovin.impl.sdk.a;
// from classes.dex
public final class a extends com.applovin.impl.sdk.a.g {
    private final java.lang.String a;
    private final java.lang.String b;
    private final java.lang.String c;

    public <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.applovin.impl.sdk.a.a->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.a->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.a->c:java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.a.c():java.lang.String
        // invoke: com.applovin.impl.sdk.a.a.i():java.lang.String
        // invoke: com.applovin.impl.sdk.a.a.aO():java.lang.String
    }
    private aO():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "stream_url"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.a.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public a():void {
        // registers=5, insnsUnits=26, instructions=15, tries=1
        // const-string: "html"
        // const-string: "stream_url"
        // field-ref: com.applovin.impl.sdk.a.a->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.a->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.a->c:java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    public a(android.net.Uri):void {
        // registers=5, insnsUnits=19, instructions=12, tries=1
        // const-string: "video"
        // field-ref: com.applovin.impl.sdk.a.a->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    public a(java.lang.String):void {
        // registers=5, insnsUnits=15, instructions=10, tries=1
        // const-string: "html"
        // field-ref: com.applovin.impl.sdk.a.a->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    public b():org.json.JSONObject {
        // registers=5, insnsUnits=62, instructions=32, tries=2
        // const-string: "ads"
        // const-string: "html"
        // const-string: "video"
        // const-string: "stream_url"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.a->fullResponseLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.a->fullResponse:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.a->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.a->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.a->c:java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.deepCopy(org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    public c():java.lang.String {
        // registers=5, insnsUnits=17, instructions=12, tries=1
        // const-string: "html"
        // field-ref: com.applovin.impl.sdk.a.a->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.a->b:java.lang.String
    }
    public e():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.a->c:java.lang.String
    }
    public f():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "stream_url"
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
    }
    public g():void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // const-string: "stream_url"
        // field-ref: com.applovin.impl.sdk.a.a->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
    }
    public h():android.net.Uri {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // invoke: com.applovin.impl.sdk.a.a.aO():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.a.a.i():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public hasVideoUrl():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.applovin.impl.sdk.a.a.h():android.net.Uri
    }
    public i():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "video"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.a.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public j():android.net.Uri {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "click_url"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.a.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public k():android.net.Uri {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "video_click_url"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.a.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.a.a.j():android.net.Uri
    }
    public l():float {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "mraid_close_delay_graphic"
        // invoke: com.applovin.impl.sdk.a.a.getFloatFromAdObject(java.lang.String, float):float
    }
    public m():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "close_button_graphic_hidden"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.a.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public n():boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // const-string: "close_button_expandable_hidden"
        // field-ref: com.applovin.impl.sdk.a.a->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.a.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public o():com.applovin.impl.adview.j$a {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "expandable_style"
        // field-ref: com.applovin.impl.adview.j$a->c:com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.j$a.a():int
        // invoke: com.applovin.impl.sdk.a.a.getIntFromAdObject(java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.a.a.a(int):com.applovin.impl.adview.j$a
    }
}
