package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public final class j implements com.ironsource.mediationsdk.sdk.InterstitialListener, com.ironsource.mediationsdk.sdk.RewardedVideoListener, com.ironsource.mediationsdk.sdk.SegmentListener, com.ironsource.mediationsdk.sdk.g {
    public com.ironsource.mediationsdk.sdk.RewardedVideoListener a;
    public com.ironsource.mediationsdk.sdk.InterstitialListener b;
    public com.ironsource.mediationsdk.sdk.OfferwallListener c;
    public com.ironsource.mediationsdk.sdk.SegmentListener d;
    public com.ironsource.mediationsdk.model.InterstitialPlacement e;
    public java.lang.String f;
    private com.ironsource.mediationsdk.sdk.j$a g;
    private long h;

    public <init>():void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.j$a
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.sdk.j->e:com.ironsource.mediationsdk.model.InterstitialPlacement
        // field-ref: com.ironsource.mediationsdk.sdk.j->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.sdk.j->g:com.ironsource.mediationsdk.sdk.j$a
        // field-ref: com.ironsource.mediationsdk.sdk.j->h:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.sdk.j$a.<init>(com.ironsource.mediationsdk.sdk.j, byte):void
        // invoke: com.ironsource.mediationsdk.sdk.j$a.start():void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
    }
    static a(com.ironsource.mediationsdk.sdk.j):com.ironsource.mediationsdk.sdk.SegmentListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j->d:com.ironsource.mediationsdk.sdk.SegmentListener
    }
    private a(java.lang.Runnable):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j->g:com.ironsource.mediationsdk.sdk.j$a
        // field-ref: com.ironsource.mediationsdk.sdk.j$a->a:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j->g:com.ironsource.mediationsdk.sdk.j$a
    }
    static b(com.ironsource.mediationsdk.sdk.j):com.ironsource.mediationsdk.sdk.RewardedVideoListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
    }
    static c(com.ironsource.mediationsdk.sdk.j):com.ironsource.mediationsdk.sdk.InterstitialListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
    }
    static d(com.ironsource.mediationsdk.sdk.j):com.ironsource.mediationsdk.sdk.OfferwallListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
    }
    public final a(com.ironsource.mediationsdk.logger.IronSourceError, java.util.Map):void {
        // registers=7, insnsUnits=136, instructions=64, tries=1
        // const-string: "onRewardedVideoAdShowFailed("
        // const-string: ")"
        // const-string: "errorCode"
        // const-string: "reason"
        // const-string: "placement"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: com.ironsource.mediationsdk.sdk.j$21
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.sdk.j->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.h.e():com.ironsource.mediationsdk.a.h
        // invoke: com.ironsource.mediationsdk.a.h.b(com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$21.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=7, insnsUnits=116, instructions=53, tries=1
        // const-string: "onOfferwallAvailable(isAvailable: "
        // const-string: ")"
        // const-string: ", error: "
        // const-string: "status"
        // const-string: "errorCode"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: com.ironsource.mediationsdk.sdk.j$14
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.h.e():com.ironsource.mediationsdk.a.h
        // invoke: com.ironsource.mediationsdk.a.h.b(com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$14.<init>(com.ironsource.mediationsdk.sdk.j, boolean):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final a(boolean, java.util.Map):void {
        // registers=7, insnsUnits=132, instructions=63, tries=1
        // const-string: "onRewardedVideoAvailabilityChanged(available:"
        // const-string: ")"
        // const-string: "duration"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: com.ironsource.mediationsdk.sdk.j$16
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->h:long
        // field-ref: com.ironsource.mediationsdk.sdk.j->h:long
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.h.e():com.ironsource.mediationsdk.a.h
        // invoke: com.ironsource.mediationsdk.a.h.b(com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$16.<init>(com.ironsource.mediationsdk.sdk.j, boolean):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onGetOfferwallCreditsFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "onGetOfferwallCreditsFailed("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.j$11
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$11.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdClicked():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onInterstitialAdClicked()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$7
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$7.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdClosed():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onInterstitialAdClosed()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$8
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$8.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "onInterstitialAdLoadFailed("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.j$3
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$3.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdOpened():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onInterstitialAdOpened()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$4
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$4.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdReady():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onInterstitialAdReady()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$2
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$2.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=119, instructions=56, tries=1
        // const-string: "onInterstitialAdShowFailed("
        // const-string: ")"
        // const-string: "errorCode"
        // const-string: "placement"
        // const-string: "reason"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: com.ironsource.mediationsdk.sdk.j$6
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->e:com.ironsource.mediationsdk.model.InterstitialPlacement
        // field-ref: com.ironsource.mediationsdk.sdk.j->e:com.ironsource.mediationsdk.model.InterstitialPlacement
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$6.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onInterstitialAdShowSucceeded():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onInterstitialAdShowSucceeded()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$5
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->b:com.ironsource.mediationsdk.sdk.InterstitialListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$5.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onOfferwallAdCredited(int, int, boolean):boolean {
        // registers=9, insnsUnits=59, instructions=27, tries=0
        // const-string: "onOfferwallAdCredited(credits:"
        // const-string: ", totalCredits:"
        // const-string: ", totalCreditsFlag:"
        // const-string: "):"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.sdk.OfferwallListener.onOfferwallAdCredited(int, int, boolean):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final onOfferwallAvailable(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.sdk.j.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final onOfferwallClosed():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onOfferwallClosed()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$13
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$13.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onOfferwallOpened():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onOfferwallOpened()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$9
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$9.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "onOfferwallShowFailed("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.j$10
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->c:com.ironsource.mediationsdk.sdk.OfferwallListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$10.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAdClicked(com.ironsource.mediationsdk.model.Placement):void {
        // registers=6, insnsUnits=50, instructions=23, tries=0
        // const-string: "onRewardedVideoAdClicked("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.j$20
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$20.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.model.Placement):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAdClosed():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onRewardedVideoAdClosed()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$15
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$15.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAdEnded():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onRewardedVideoAdEnded()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$18
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$18.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAdOpened():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onRewardedVideoAdOpened()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$12
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$12.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAdRewarded(com.ironsource.mediationsdk.model.Placement):void {
        // registers=6, insnsUnits=50, instructions=23, tries=0
        // const-string: "onRewardedVideoAdRewarded("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.j$19
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.Placement.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$19.<init>(com.ironsource.mediationsdk.sdk.j, com.ironsource.mediationsdk.model.Placement):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.sdk.j.a(com.ironsource.mediationsdk.logger.IronSourceError, java.util.Map):void
    }
    public final onRewardedVideoAdStarted():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "onRewardedVideoAdStarted()"
        // type-ref: com.ironsource.mediationsdk.sdk.j$17
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->a:com.ironsource.mediationsdk.sdk.RewardedVideoListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$17.<init>(com.ironsource.mediationsdk.sdk.j):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
    public final onRewardedVideoAvailabilityChanged(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.sdk.j.a(boolean, java.util.Map):void
    }
    public final onSegmentReceived(java.lang.String):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "onSegmentReceived("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.j$1
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.sdk.j->d:com.ironsource.mediationsdk.sdk.SegmentListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.j$1.<init>(com.ironsource.mediationsdk.sdk.j, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.j.a(java.lang.Runnable):void
    }
}
