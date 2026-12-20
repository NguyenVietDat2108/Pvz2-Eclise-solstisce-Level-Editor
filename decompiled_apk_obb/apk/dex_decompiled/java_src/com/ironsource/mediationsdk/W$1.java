package com.ironsource.mediationsdk;
// from classes2.dex
final class W$1 implements java.lang.Runnable {
    private java.lang.String a;
    private com.ironsource.mediationsdk.W b;

    <init>(com.ironsource.mediationsdk.W, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.W$1->b:com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W$1->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "onRewardedVideoAdLoadSuccess() instanceId="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.W$1->b:com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.W$1->b:com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W$1->a:java.lang.String
        // invoke: com.ironsource.mediationsdk.W.a(com.ironsource.mediationsdk.W):com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener
        // invoke: com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener.onRewardedVideoAdLoadSuccess(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.W.a(com.ironsource.mediationsdk.W, java.lang.String):void
    }
}
