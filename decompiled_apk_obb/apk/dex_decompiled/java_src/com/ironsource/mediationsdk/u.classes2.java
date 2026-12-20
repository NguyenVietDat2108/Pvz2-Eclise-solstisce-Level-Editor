package com.ironsource.mediationsdk;
// from classes2.dex
public final class u extends com.ironsource.mediationsdk.v implements com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener {
    private com.ironsource.mediationsdk.sdk.d i;
    private long j;

    <init>(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.sdk.d, int, com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=10, insnsUnits=47, instructions=22, tries=0
        // type-ref: com.ironsource.mediationsdk.model.a
        // type-ref: com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.u->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.u->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->b:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.u->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.u->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // field-ref: com.ironsource.mediationsdk.u->d:int
        // field-ref: com.ironsource.mediationsdk.u->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.u->c:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.a.<init>(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.v.<init>(com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.a.<init>(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initRewardedVideoForDemandOnly(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    static a(com.ironsource.mediationsdk.u):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.u->j:long
    }
    static a(com.ironsource.mediationsdk.u, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.u.d(java.lang.String):void
    }
    static b(com.ironsource.mediationsdk.u):com.ironsource.mediationsdk.sdk.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
    }
    private c(java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "DemandOnlyRewardedVideoSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.u->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private d(java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "DemandOnlyRewardedVideoSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.u->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a():void {
        // registers=4, insnsUnits=54, instructions=25, tries=0
        // const-string: "showRewardedVideo state="
        // const-string: "load must be called before show"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->d:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.u->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.u->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.u.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.u):void
    }
    public final a(java.lang.String, java.lang.String, org.json.JSONObject, java.util.List):void {
        // registers=8, insnsUnits=137, instructions=66, tries=0
        // const-string: "loadRewardedVideo state="
        // const-string: "load already in progress"
        // const-string: "cannot load because show is in progress"
        // const-string: "start timer"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.v$a[]
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.u$1
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // field-ref: com.ironsource.mediationsdk.u->j:long
        // field-ref: com.ironsource.mediationsdk.u->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.u->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.u->g:java.util.List
        // field-ref: com.ironsource.mediationsdk.u->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.u->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.u->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.u->c:org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.u.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.a(com.ironsource.mediationsdk.v$a[], com.ironsource.mediationsdk.v$a):com.ironsource.mediationsdk.v$a
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.u, long):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.u, long):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.u.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u$1.<init>(com.ironsource.mediationsdk.u):void
        // invoke: com.ironsource.mediationsdk.u.a(java.util.TimerTask):void
        // invoke: com.ironsource.mediationsdk.u.i():boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadRewardedVideoForDemandOnlyForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadRewardedVideoForDemandOnly(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    public final b():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.u->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.u->c:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.isRewardedVideoAvailable(org.json.JSONObject):boolean
    }
    public final onRewardedVideoAdClicked():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onRewardedVideoAdClicked"
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.c(com.ironsource.mediationsdk.u):void
    }
    public final onRewardedVideoAdClosed():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "onRewardedVideoAdClosed"
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: com.ironsource.mediationsdk.u.a(com.ironsource.mediationsdk.v$a):void
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.b(com.ironsource.mediationsdk.u):void
    }
    public final onRewardedVideoAdEnded():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoAdOpened():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onRewardedVideoAdOpened"
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.u):void
    }
    public final onRewardedVideoAdRewarded():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onRewardedVideoAdRewarded"
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.e(com.ironsource.mediationsdk.u):void
    }
    public final onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // const-string: "onRewardedVideoAdClosed error="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: com.ironsource.mediationsdk.u.a(com.ironsource.mediationsdk.v$a):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.u):void
    }
    public final onRewardedVideoAdStarted():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoAdVisible():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onRewardedVideoAdVisible"
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.d.d(com.ironsource.mediationsdk.u):void
    }
    public final onRewardedVideoAvailabilityChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoInitSuccess():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=64, instructions=29, tries=0
        // const-string: "onRewardedVideoLoadFailed error="
        // const-string: " state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.u->j:long
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.u.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.h():void
        // invoke: com.ironsource.mediationsdk.u.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.u, long):void
    }
    public final onRewardedVideoLoadSuccess():void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "onRewardedVideoLoadSuccess state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.u->j:long
        // field-ref: com.ironsource.mediationsdk.u->i:com.ironsource.mediationsdk.sdk.d
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.u.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.u.h():void
        // invoke: com.ironsource.mediationsdk.u.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.d.a(com.ironsource.mediationsdk.u, long):void
    }
}
