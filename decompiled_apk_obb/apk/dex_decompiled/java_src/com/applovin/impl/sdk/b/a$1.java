package com.applovin.impl.sdk.b;
// from classes.dex
class a$1 implements com.applovin.sdk.AppLovinAdRewardListener {
    final com.applovin.impl.sdk.b.a a;

    <init>(com.applovin.impl.sdk.b.a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$1->a:com.applovin.impl.sdk.b.a
        // invoke: java.lang.Object.<init>():void
    }
    public userDeclinedToViewAd(com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "IncentivizedAdController"
        // const-string: "User declined to view"
        // field-ref: com.applovin.impl.sdk.b.a$1->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public userOverQuota(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "User over quota: "
        // const-string: "IncentivizedAdController"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.b.a$1->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "Reward rejected: "
        // const-string: "IncentivizedAdController"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.b.a$1->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "Reward validated: "
        // const-string: "IncentivizedAdController"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.b.a$1->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "Reward validation failed: "
        // const-string: "IncentivizedAdController"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.b.a$1->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
}
