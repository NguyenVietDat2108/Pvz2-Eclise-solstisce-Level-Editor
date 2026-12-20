package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class d$n implements java.lang.Runnable {
    final com.adcolony.sdk.AdColonyInterstitial a;
    final com.adcolony.sdk.AdColonyInterstitialListener b;
    final com.adcolony.sdk.d c;

    <init>(com.adcolony.sdk.d, com.adcolony.sdk.AdColonyInterstitial, com.adcolony.sdk.AdColonyInterstitialListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.d$n->c:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.d$n->a:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.d$n->b:com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.AdColonyZone
        // field-ref: com.adcolony.sdk.d$n->a:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.d$n->a:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.d$n->b:com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: com.adcolony.sdk.AdColonyZone.<init>(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyZone.c(int):void
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.onRequestNotFilled(com.adcolony.sdk.AdColonyZone):void
    }
}
