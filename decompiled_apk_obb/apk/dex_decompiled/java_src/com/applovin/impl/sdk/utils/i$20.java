package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$20 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinPostbackListener a;
    final java.lang.String b;

    <init>(com.applovin.sdk.AppLovinPostbackListener, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$20->a:com.applovin.sdk.AppLovinPostbackListener
        // field-ref: com.applovin.impl.sdk.utils.i$20->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=39, instructions=18, tries=1
        // const-string: "Unable to notify AppLovinPostbackListener about postback URL ("
        // const-string: ") executed"
        // const-string: "ListenerCallbackInvoker"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.utils.i$20->a:com.applovin.sdk.AppLovinPostbackListener
        // field-ref: com.applovin.impl.sdk.utils.i$20->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.i$20->b:java.lang.String
        // invoke: com.applovin.sdk.AppLovinPostbackListener.onPostbackSuccess(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
