package com.ironsource.mediationsdk;
// from classes2.dex
public final class X {
    private static final com.ironsource.mediationsdk.X a;
    private com.ironsource.mediationsdk.sdk.RewardedVideoListener b;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X->a:com.ironsource.mediationsdk.X
        // invoke: com.ironsource.mediationsdk.X.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.ironsource.mediationsdk.X {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.ironsource.mediationsdk.X
        // field-ref: com.ironsource.mediationsdk.X->a:com.ironsource.mediationsdk.X
    }
    static a(com.ironsource.mediationsdk.X):com.ironsource.mediationsdk.sdk.RewardedVideoListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
    }
    static a(com.ironsource.mediationsdk.X, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=29, instructions=16, tries=1
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoManualListener
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$3
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$3.<init>(com.ironsource.mediationsdk.X, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final a(com.ironsource.mediationsdk.model.Placement):void {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$9
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$9.<init>(com.ironsource.mediationsdk.X, com.ironsource.mediationsdk.model.Placement):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final a(com.ironsource.mediationsdk.sdk.RewardedVideoListener):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
    }
    public final a(boolean):void {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$6
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$6.<init>(com.ironsource.mediationsdk.X, boolean):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final b():void {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoManualListener
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$1
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$1.<init>(com.ironsource.mediationsdk.X):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final b(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$10
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$10.<init>(com.ironsource.mediationsdk.X, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final b(com.ironsource.mediationsdk.model.Placement):void {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$2
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$2.<init>(com.ironsource.mediationsdk.X, com.ironsource.mediationsdk.model.Placement):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final c():void {
        // registers=3, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$4
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$4.<init>(com.ironsource.mediationsdk.X):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final d():void {
        // registers=3, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$5
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$5.<init>(com.ironsource.mediationsdk.X):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final e():void {
        // registers=3, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$7
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$7.<init>(com.ironsource.mediationsdk.X):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final f():void {
        // registers=3, insnsUnits=27, instructions=15, tries=1
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.X$8
        // field-ref: com.ironsource.mediationsdk.X->b:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.X$8.<init>(com.ironsource.mediationsdk.X):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
