package com.applovin.impl.sdk.network;
// from classes.dex
class f$2 implements com.applovin.sdk.AppLovinPostbackListener {
    final com.applovin.impl.sdk.network.g a;
    final com.applovin.sdk.AppLovinPostbackListener b;
    final com.applovin.impl.sdk.network.f c;

    <init>(com.applovin.impl.sdk.network.f, com.applovin.impl.sdk.network.g, com.applovin.sdk.AppLovinPostbackListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.network.f$2->c:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.network.f$2->a:com.applovin.impl.sdk.network.g
        // field-ref: com.applovin.impl.sdk.network.f$2->b:com.applovin.sdk.AppLovinPostbackListener
        // invoke: java.lang.Object.<init>():void
    }
    public onPostbackFailure(java.lang.String, int):void {
        // registers=6, insnsUnits=51, instructions=22, tries=0
        // const-string: "Failed to submit postback with errorCode "
        // const-string: ". Will retry later...  Postback: "
        // const-string: "PersistentPostbackManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.f$2->c:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.network.f$2->a:com.applovin.impl.sdk.network.g
        // field-ref: com.applovin.impl.sdk.network.f$2->c:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.network.f$2->a:com.applovin.impl.sdk.network.g
        // field-ref: com.applovin.impl.sdk.network.f$2->b:com.applovin.sdk.AppLovinPostbackListener
        // invoke: com.applovin.impl.sdk.network.f.b(com.applovin.impl.sdk.network.f):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.f.c(com.applovin.impl.sdk.network.f, com.applovin.impl.sdk.network.g):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinPostbackListener, java.lang.String, int):void
    }
    public onPostbackSuccess(java.lang.String):void {
        // registers=5, insnsUnits=48, instructions=21, tries=0
        // const-string: "Successfully submitted postback: "
        // const-string: "PersistentPostbackManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.f$2->c:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.network.f$2->a:com.applovin.impl.sdk.network.g
        // field-ref: com.applovin.impl.sdk.network.f$2->c:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.network.f$2->a:com.applovin.impl.sdk.network.g
        // field-ref: com.applovin.impl.sdk.network.f$2->c:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.network.f$2->b:com.applovin.sdk.AppLovinPostbackListener
        // invoke: com.applovin.impl.sdk.network.f.b(com.applovin.impl.sdk.network.f, com.applovin.impl.sdk.network.g):void
        // invoke: com.applovin.impl.sdk.network.f.b(com.applovin.impl.sdk.network.f):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.f.c(com.applovin.impl.sdk.network.f):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinPostbackListener, java.lang.String):void
    }
}
