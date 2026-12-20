package com.applovin.impl.sdk.e;
// from classes.dex
class g$2 extends com.applovin.impl.sdk.e.t {
    final java.lang.String a;
    final com.applovin.impl.sdk.e.g c;

    <init>(com.applovin.impl.sdk.e.g, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->a:java.lang.String
        // invoke: com.applovin.impl.sdk.e.t.<init>(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.g.b(com.applovin.impl.sdk.e.g):com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.sdk.network.h.a():java.lang.String
    }
    public a(int, java.lang.String, java.lang.Object):void {
        // registers=12, insnsUnits=87, instructions=42, tries=0
        // const-string: "Failed to dispatch postback. Error code: "
        // const-string: " URL: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.g$2->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.g$2.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.g.a(com.applovin.impl.sdk.e.g):com.applovin.sdk.AppLovinPostbackListener
        // invoke: com.applovin.impl.sdk.e.g.a(com.applovin.impl.sdk.e.g):com.applovin.sdk.AppLovinPostbackListener
        // invoke: com.applovin.sdk.AppLovinPostbackListener.onPostbackFailure(java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.e.g.b(com.applovin.impl.sdk.e.g):com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.sdk.network.h.q():boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.e.g.b(com.applovin.impl.sdk.e.g):com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.sdk.network.h.r():java.lang.String
        // invoke: com.applovin.impl.sdk.g.a(java.lang.String, java.lang.String, int, java.lang.Object, java.lang.String, boolean):void
    }
    public a(java.lang.Object, int):void {
        // registers=11, insnsUnits=123, instructions=63, tries=1
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.g$2->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aM:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.g$2->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.g$2->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.g$2->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.g$2->c:com.applovin.impl.sdk.e.g
        // field-ref: com.applovin.impl.sdk.e.g$2->a:java.lang.String
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.g.d(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.c(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.e(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.g.a(com.applovin.impl.sdk.e.g):com.applovin.sdk.AppLovinPostbackListener
        // invoke: com.applovin.impl.sdk.e.g.a(com.applovin.impl.sdk.e.g):com.applovin.sdk.AppLovinPostbackListener
        // invoke: com.applovin.sdk.AppLovinPostbackListener.onPostbackSuccess(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.g.b(com.applovin.impl.sdk.e.g):com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.sdk.network.h.q():boolean
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.e.g.b(com.applovin.impl.sdk.e.g):com.applovin.impl.sdk.network.h
        // invoke: com.applovin.impl.sdk.network.h.r():java.lang.String
        // invoke: com.applovin.impl.sdk.g.a(java.lang.String, java.lang.String, int, java.lang.Object, java.lang.String, boolean):void
    }
}
