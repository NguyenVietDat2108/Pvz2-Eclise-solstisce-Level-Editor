package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class d$c$a implements java.lang.Runnable {
    final com.adcolony.sdk.c0 a;
    final com.adcolony.sdk.d$c b;

    <init>(com.adcolony.sdk.d$c, com.adcolony.sdk.c0):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.d$c$a->b:com.adcolony.sdk.d$c
        // field-ref: com.adcolony.sdk.d$c$a->a:com.adcolony.sdk.c0
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // const-string: "id"
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.d$c$a->b:com.adcolony.sdk.d$c
        // field-ref: com.adcolony.sdk.d$c->a:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.d$c$a->a:com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.d.b(com.adcolony.sdk.d):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.onAudioStopped(com.adcolony.sdk.AdColonyInterstitial):void
    }
}
