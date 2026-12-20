package com.ironsource.mediationsdk;
// from classes2.dex
final class W$5 implements java.lang.Runnable {
    private java.lang.String a;
    private com.ironsource.mediationsdk.logger.IronSourceError b;
    private com.ironsource.mediationsdk.W c;

    <init>(com.ironsource.mediationsdk.W, java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.W$5->c:com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W$5->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.W$5->b:com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=49, instructions=22, tries=0
        // const-string: "onRewardedVideoAdShowFailed() instanceId="
        // const-string: "error="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.W$5->c:com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W$5->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.W$5->b:com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.W$5->c:com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W$5->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.W$5->b:com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.W.a(com.ironsource.mediationsdk.W):com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener
        // invoke: com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener.onRewardedVideoAdShowFailed(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.W.a(com.ironsource.mediationsdk.W, java.lang.String):void
    }
}
