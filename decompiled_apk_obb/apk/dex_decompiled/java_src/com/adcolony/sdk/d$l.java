package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class d$l implements java.lang.Runnable {
    final com.adcolony.sdk.AdColonyInterstitial a;
    final com.adcolony.sdk.AdColonyInterstitialListener b;
    final com.adcolony.sdk.d c;

    <init>(com.adcolony.sdk.d, com.adcolony.sdk.AdColonyInterstitial, com.adcolony.sdk.AdColonyInterstitialListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.d$l->c:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.d$l->a:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.d$l->b:com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // field-ref: com.adcolony.sdk.d$l->a:com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.d$l->b:com.adcolony.sdk.AdColonyInterstitialListener
        // field-ref: com.adcolony.sdk.d$l->a:com.adcolony.sdk.AdColonyInterstitial
        // invoke: com.adcolony.sdk.AdColonyInterstitial.a(boolean):void
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.onExpiring(com.adcolony.sdk.AdColonyInterstitial):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.k():com.adcolony.sdk.o
        // invoke: com.adcolony.sdk.o.a():android.app.AlertDialog
        // invoke: com.adcolony.sdk.o.a():android.app.AlertDialog
        // invoke: android.app.AlertDialog.dismiss():void
        // invoke: com.adcolony.sdk.o.a(android.app.AlertDialog):void
    }
}
