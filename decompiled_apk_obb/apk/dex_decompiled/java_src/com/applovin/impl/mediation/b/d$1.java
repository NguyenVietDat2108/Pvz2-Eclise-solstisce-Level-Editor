package com.applovin.impl.mediation.b;
// from classes.dex
class d$1 implements com.applovin.sdk.AppLovinPostbackListener {
    final com.applovin.impl.mediation.b.d a;

    <init>(com.applovin.impl.mediation.b.d):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.b.d$1->a:com.applovin.impl.mediation.b.d
        // invoke: java.lang.Object.<init>():void
    }
    public onPostbackFailure(java.lang.String, int):void {
        // registers=6, insnsUnits=31, instructions=13, tries=0
        // const-string: "Failed to fire postback with code: "
        // const-string: " and url: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.d$1->a:com.applovin.impl.mediation.b.d
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.d.a(com.applovin.impl.mediation.b.d, java.lang.String):void
    }
    public onPostbackSuccess(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
