package com.applovin.impl.sdk.e;
// from classes.dex
public class p extends com.applovin.impl.sdk.e.a implements com.applovin.sdk.AppLovinAdLoadListener {
    private final org.json.JSONObject a;
    private final com.applovin.impl.sdk.a.d c;
    private final com.applovin.impl.sdk.a.b d;
    private final com.applovin.sdk.AppLovinAdLoadListener e;

    public <init>(org.json.JSONObject, com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.a.b, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void {
        // registers=7, insnsUnits=34, instructions=17, tries=0
        // const-string: "TaskProcessAdResponse"
        // const-string: "No zone specified"
        // const-string: "No response specified"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.e.p->a:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.p->c:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.e.p->d:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.e.p->e:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.p->e:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
    }
    private a(org.json.JSONObject):void {
        // registers=10, insnsUnits=104, instructions=50, tries=0
        // const-string: "type"
        // const-string: "undefined"
        // const-string: "applovin"
        // const-string: "Starting task for AppLovin ad..."
        // const-string: "vast"
        // const-string: "Starting task for VAST ad..."
        // const-string: "Unable to process ad of unknown type: "
        // type-ref: com.applovin.impl.sdk.e.r
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.p->a:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.p->d:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.e.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.p->a:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.p->d:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.e.p->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.e.p.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.r.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.e.p.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.q.a(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):com.applovin.impl.sdk.e.q
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.p.c(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.p.failedToReceiveAd(int):void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.p->e:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.adReceived(com.applovin.sdk.AppLovinAd):void
    }
    public failedToReceiveAd(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.e.p.a(int):void
    }
    public run():void {
        // registers=5, insnsUnits=68, instructions=32, tries=0
        // const-string: "ads"
        // const-string: "Processing ad..."
        // const-string: "No ads were returned from the server"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.p->a:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.p->c:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.e.p->c:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.e.p->a:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.p->b:com.applovin.impl.sdk.k
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.e.p.a(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.e.p.a(org.json.JSONObject):void
        // invoke: com.applovin.impl.sdk.e.p.c(java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.a.d.b():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.utils.Utils.maybeHandleNoFillResponseForPublisher(java.lang.String, com.applovin.mediation.MaxAdFormat, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.p.a(int):void
    }
}
