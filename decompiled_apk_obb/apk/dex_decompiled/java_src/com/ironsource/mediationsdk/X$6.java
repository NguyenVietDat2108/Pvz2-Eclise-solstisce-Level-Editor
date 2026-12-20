package com.ironsource.mediationsdk;
// from classes2.dex
final class X$6 implements java.lang.Runnable {
    private boolean a;
    private com.ironsource.mediationsdk.X b;

    <init>(com.ironsource.mediationsdk.X, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.X$6->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$6->a:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=38, instructions=20, tries=1
        // const-string: "onRewardedVideoAvailabilityChanged() available="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.X$6->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$6->a:boolean
        // field-ref: com.ironsource.mediationsdk.X$6->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$6->a:boolean
        // invoke: com.ironsource.mediationsdk.X.a(com.ironsource.mediationsdk.X):com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.X.a(com.ironsource.mediationsdk.X, java.lang.String):void
    }
}
