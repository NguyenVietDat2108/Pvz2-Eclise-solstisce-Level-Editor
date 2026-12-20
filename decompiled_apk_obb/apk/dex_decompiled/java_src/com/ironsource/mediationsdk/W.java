package com.ironsource.mediationsdk;
// from classes2.dex
public final class W {
    private static final com.ironsource.mediationsdk.W b;
    com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener a;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.W
        // field-ref: com.ironsource.mediationsdk.W->b:com.ironsource.mediationsdk.W
        // invoke: com.ironsource.mediationsdk.W.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.W->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.ironsource.mediationsdk.W {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.W->b:com.ironsource.mediationsdk.W
    }
    static a(com.ironsource.mediationsdk.W):com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.W->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener
    }
    static a(com.ironsource.mediationsdk.W, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.W$2
        // field-ref: com.ironsource.mediationsdk.W->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.W$2.<init>(com.ironsource.mediationsdk.W, java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final b(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.W$5
        // field-ref: com.ironsource.mediationsdk.W->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyRewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.W$5.<init>(com.ironsource.mediationsdk.W, java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
