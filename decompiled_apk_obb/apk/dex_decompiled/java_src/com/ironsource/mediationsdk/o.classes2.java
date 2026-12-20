package com.ironsource.mediationsdk;
// from classes2.dex
public final class o {
    private static final com.ironsource.mediationsdk.o b;
    com.ironsource.mediationsdk.sdk.InterstitialListener a;
    private java.util.Map c;
    private java.util.Map d;
    private int e;
    private com.ironsource.mediationsdk.sdk.RewardedVideoManualListener f;
    private int g;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.o
        // field-ref: com.ironsource.mediationsdk.o->b:com.ironsource.mediationsdk.o
        // invoke: com.ironsource.mediationsdk.o.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.mediationsdk.o->a:com.ironsource.mediationsdk.sdk.InterstitialListener
        // field-ref: com.ironsource.mediationsdk.o->f:com.ironsource.mediationsdk.sdk.RewardedVideoManualListener
        // field-ref: com.ironsource.mediationsdk.o->c:java.util.Map
        // field-ref: com.ironsource.mediationsdk.o->d:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static a():com.ironsource.mediationsdk.o {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.ironsource.mediationsdk.o
        // field-ref: com.ironsource.mediationsdk.o->b:com.ironsource.mediationsdk.o
    }
    static a(com.ironsource.mediationsdk.o):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.o->d:java.util.Map
    }
    static a(com.ironsource.mediationsdk.o, com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.o.b(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    private b(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=7, insnsUnits=100, instructions=46, tries=0
        // const-string: "adUnit = "
        // const-string: " - error = "
        // const-string: "mInterstitialListener is null"
        // const-string: "mRewardedVideoListener is null"
        // const-string: "ad unit not supported - "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.o->c:java.util.Map
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.o->a:com.ironsource.mediationsdk.sdk.InterstitialListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.toString():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public final a(com.ironsource.mediationsdk.IronSource$AD_UNIT, int):void {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // const-string: "ad unit not supported - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.o->e:int
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.o->g:int
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public final a(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=10, insnsUnits=119, instructions=64, tries=4
        // const-string: "ad unit not supported - "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Long
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.o$1
        // field-ref: com.ironsource.mediationsdk.o->c:java.util.Map
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.o->e:int
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.o->g:int
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.o->c:java.util.Map
        // field-ref: com.ironsource.mediationsdk.o->d:java.util.Map
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.o.a(com.ironsource.mediationsdk.IronSource$AD_UNIT):boolean
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.toString():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.o.b(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.ironsource.mediationsdk.o.b(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.o$1.<init>(com.ironsource.mediationsdk.o, com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.logger.IronSourceError, java.lang.String):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final a(com.ironsource.mediationsdk.IronSource$AD_UNIT):boolean {
        // registers=4, insnsUnits=37, instructions=23, tries=2
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.o->d:java.util.Map
        // field-ref: com.ironsource.mediationsdk.o->d:java.util.Map
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.toString():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.toString():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
