package com.ironsource.mediationsdk;
// from classes2.dex
public final class z {
    private static final com.ironsource.mediationsdk.z b;
    com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener a;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.z
        // field-ref: com.ironsource.mediationsdk.z->b:com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.z.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.ironsource.mediationsdk.z):com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
    }
    public static a():com.ironsource.mediationsdk.z {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.z->b:com.ironsource.mediationsdk.z
    }
    static a(com.ironsource.mediationsdk.z, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.z$2
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.z$2.<init>(com.ironsource.mediationsdk.z, java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final b(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.z$5
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.z$5.<init>(com.ironsource.mediationsdk.z, java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
