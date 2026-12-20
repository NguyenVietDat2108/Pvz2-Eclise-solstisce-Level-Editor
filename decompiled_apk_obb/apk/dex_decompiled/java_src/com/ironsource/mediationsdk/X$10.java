package com.ironsource.mediationsdk;
// from classes2.dex
final class X$10 implements java.lang.Runnable {
    private com.ironsource.mediationsdk.logger.IronSourceError a;
    private com.ironsource.mediationsdk.X b;

    <init>(com.ironsource.mediationsdk.X, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.X$10->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$10->a:com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=42, instructions=22, tries=1
        // const-string: "onRewardedVideoAdShowFailed() error="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.X$10->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$10->a:com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.X$10->b:com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X$10->a:com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.X.a(com.ironsource.mediationsdk.X):com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.X.a(com.ironsource.mediationsdk.X, java.lang.String):void
    }
}
