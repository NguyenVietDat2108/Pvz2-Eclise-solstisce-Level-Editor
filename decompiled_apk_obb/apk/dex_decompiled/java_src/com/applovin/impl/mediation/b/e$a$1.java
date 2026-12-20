package com.applovin.impl.mediation.b;
// from classes.dex
class e$a$1 extends com.applovin.impl.mediation.c.a {
    final com.applovin.impl.mediation.b.e$a a;

    <init>(com.applovin.impl.mediation.b.e$a, com.applovin.impl.mediation.ads.a$a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // invoke: com.applovin.impl.mediation.c.a.<init>(com.applovin.impl.mediation.ads.a$a):void
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=7, insnsUnits=129, instructions=63, tries=0
        // const-string: "Ad failed to load with error: "
        // const-string: "class"
        // const-string: "failed to load ad: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e$a.b(com.applovin.impl.mediation.b.e$a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e$a.b(com.applovin.impl.mediation.b.e$a):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.impl.sdk.k):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.mediation.b.e$a.c(com.applovin.impl.mediation.b.e$a):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.a.a.J():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.<init>(org.json.JSONObject, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.b.e.f(com.applovin.impl.mediation.b.e):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e$a.a(com.applovin.impl.mediation.b.e$a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e$a.d(com.applovin.impl.mediation.b.e$a):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "loaded ad"
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a$1->a:com.applovin.impl.mediation.b.e$a
        // invoke: com.applovin.impl.mediation.b.e$a.a(com.applovin.impl.mediation.b.e$a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e$a.a(com.applovin.impl.mediation.b.e$a):int
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.impl.mediation.b.e, com.applovin.mediation.MaxAd, int):void
    }
}
