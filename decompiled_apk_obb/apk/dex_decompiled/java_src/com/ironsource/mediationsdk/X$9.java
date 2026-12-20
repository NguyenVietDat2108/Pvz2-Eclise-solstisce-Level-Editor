package com.ironsource.mediationsdk;
// from classes2.dex
final class X$9 implements java.lang.Runnable {
    private com.ironsource.mediationsdk.model.Placement a;
    private com.ironsource.mediationsdk.X b;

    <init>(com.ironsource.mediationsdk.X, com.ironsource.mediationsdk.model.Placement):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.X$9->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$9->a:com.ironsource.mediationsdk.model.Placement
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=43, instructions=22, tries=1
        // const-string: "onRewardedVideoAdRewarded("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.X$9->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$9->a:com.ironsource.mediationsdk.model.Placement
        // field-ref: com.ironsource.mediationsdk.X$9->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$9->a:com.ironsource.mediationsdk.model.Placement
        // invoke: com.ironsource.mediationsdk.X.a(com.ironsource.mediationsdk.X):com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoListener.onRewardedVideoAdRewarded(com.ironsource.mediationsdk.model.Placement):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.X.a(com.ironsource.mediationsdk.X, java.lang.String):void
    }
}
