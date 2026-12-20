package com.ironsource.mediationsdk;
// from classes2.dex
public final class Z extends com.ironsource.mediationsdk.b implements com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener {
    org.json.JSONObject r;
    com.ironsource.mediationsdk.sdk.m s;
    java.util.concurrent.atomic.AtomicBoolean t;
    long u;
    java.lang.String v;
    public int w;
    private int x;
    private final java.lang.String y;

    <init>(com.ironsource.mediationsdk.model.NetworkSettings, int):void {
        // registers=6, insnsUnits=62, instructions=31, tries=0
        // const-string: "requestUrl"
        // const-string: "maxAdsPerIteration"
        // const-string: "maxAdsPerSession"
        // const-string: "maxAdsPerDay"
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.Z->y:java.lang.String
        // field-ref: com.ironsource.mediationsdk.Z->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.Z->k:int
        // field-ref: com.ironsource.mediationsdk.Z->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.Z->l:int
        // field-ref: com.ironsource.mediationsdk.Z->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.Z->m:int
        // field-ref: com.ironsource.mediationsdk.Z->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.Z->v:java.lang.String
        // field-ref: com.ironsource.mediationsdk.Z->t:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.Z->x:int
        // invoke: com.ironsource.mediationsdk.b.<init>(com.ironsource.mediationsdk.model.NetworkSettings):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    static a(com.ironsource.mediationsdk.Z):com.ironsource.mediationsdk.sdk.m {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
    }
    private a(int, java.lang.Object[][]):void {
        // registers=10, insnsUnits=68, instructions=35, tries=1
        // const-string: "RewardedVideoSmash logProviderEvent "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.Z->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getProviderAdditionalData(com.ironsource.mediationsdk.b):org.json.JSONObject
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.h.e():com.ironsource.mediationsdk.a.h
        // invoke: com.ironsource.mediationsdk.a.h.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
    static a(com.ironsource.mediationsdk.Z, int, java.lang.Object[][]):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.Z.a(int, java.lang.Object[][]):void
    }
    static b(com.ironsource.mediationsdk.Z):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->u:long
    }
    static c(com.ironsource.mediationsdk.Z):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->t:java.util.concurrent.atomic.AtomicBoolean
    }
    final g():void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->h:int
        // field-ref: com.ironsource.mediationsdk.b$a->d:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->e:com.ironsource.mediationsdk.b$a
        // invoke: com.ironsource.mediationsdk.Z.o():boolean
        // invoke: com.ironsource.mediationsdk.Z.a(com.ironsource.mediationsdk.b$a):void
    }
    final h():void {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "startInitTimer"
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.Z$1
        // field-ref: com.ironsource.mediationsdk.Z->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.Z->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.Z->x:int
        // invoke: com.ironsource.mediationsdk.Z.e():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.Z$1.<init>(com.ironsource.mediationsdk.Z):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.Z.a(java.lang.String, java.lang.String):void
    }
    final i():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected final k():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "rewardedvideo"
    }
    public final n():void {
        // registers=6, insnsUnits=70, instructions=33, tries=0
        // const-string: ":fetchRewardedVideoForAutomaticLoad()"
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.Z->p:java.lang.Long
        // field-ref: com.ironsource.mediationsdk.Z->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->j:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->g:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.Z->t:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.Z->u:long
        // field-ref: com.ironsource.mediationsdk.Z->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.b->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.Z->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.Z->r:org.json.JSONObject
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    public final o():boolean {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // const-string: ":isRewardedVideoAvailable()"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.Z->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.Z->q:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.b->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.Z->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.Z->r:org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.isRewardedVideoAvailable(org.json.JSONObject):boolean
    }
    public final onRewardedVideoAdClicked():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.f(com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAdClosed():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.b(com.ironsource.mediationsdk.Z):void
        // invoke: com.ironsource.mediationsdk.Z.n():void
    }
    public final onRewardedVideoAdEnded():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.d(com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAdOpened():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.a(com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAdRewarded():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.e(com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAdStarted():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.c(com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAdVisible():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // invoke: com.ironsource.mediationsdk.sdk.m.g(com.ironsource.mediationsdk.Z):void
    }
    public final onRewardedVideoAvailabilityChanged(boolean):void {
        // registers=10, insnsUnits=181, instructions=92, tries=3
        // const-string: "duration"
        // const-string: ": state remains "
        // const-string: " in smash, mediation remains unchanged"
        // const-string: ": is capped or exhausted"
        // type-ref: java.util.Date
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.Z->t:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.Z->u:long
        // field-ref: com.ironsource.mediationsdk.Z->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->d:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.Z->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->e:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->d:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->e:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.Z->o:java.lang.Long
        // field-ref: com.ironsource.mediationsdk.Z->s:com.ironsource.mediationsdk.sdk.m
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.Z->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.Z->d:java.lang.String
        // invoke: com.ironsource.mediationsdk.Z.e():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.Z.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.Z.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.Z.c():boolean
        // invoke: com.ironsource.mediationsdk.Z.a(com.ironsource.mediationsdk.b$a):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.sdk.m.a(boolean, com.ironsource.mediationsdk.Z):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
    }
    public final onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoInitSuccess():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=12, insnsUnits=132, instructions=68, tries=0
        // const-string: "duration"
        // const-string: "errorCode"
        // const-string: "reason"
        // type-ref: java.util.Date
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.Z->u:long
        // field-ref: com.ironsource.mediationsdk.Z->p:java.lang.Long
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.Z.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.Z.a(int, java.lang.Object[][]):void
    }
    public final onRewardedVideoLoadSuccess():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
