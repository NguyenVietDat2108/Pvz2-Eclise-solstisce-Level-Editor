package com.applovin.impl.sdk;
// from classes.dex
class k$3 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinSdk$SdkInitializationListener a;
    final com.applovin.impl.sdk.k b;

    <init>(com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k$3->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.k$3->a:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Calling back publisher's initialization completion handler..."
        // field-ref: com.applovin.impl.sdk.k$3->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.k$3->a:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.k$3->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.k):com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.c(com.applovin.impl.sdk.k):com.applovin.sdk.AppLovinSdkConfiguration
        // invoke: com.applovin.sdk.AppLovinSdk$SdkInitializationListener.onSdkInitialized(com.applovin.sdk.AppLovinSdkConfiguration):void
    }
}
