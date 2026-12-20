package com.ironsource.mediationsdk;
// from classes2.dex
final class z$6 implements java.lang.Runnable {
    private java.lang.String a;
    private com.ironsource.mediationsdk.z b;

    <init>(com.ironsource.mediationsdk.z, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.z$6->b:com.ironsource.mediationsdk.z
        // field-ref: com.ironsource.mediationsdk.z$6->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "onInterstitialAdClicked() instanceId="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.z$6->b:com.ironsource.mediationsdk.z
        // field-ref: com.ironsource.mediationsdk.z$6->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.z$6->b:com.ironsource.mediationsdk.z
        // field-ref: com.ironsource.mediationsdk.z$6->a:java.lang.String
        // invoke: com.ironsource.mediationsdk.z.a(com.ironsource.mediationsdk.z):com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener.onInterstitialAdClicked(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.z.a(com.ironsource.mediationsdk.z, java.lang.String):void
    }
}
