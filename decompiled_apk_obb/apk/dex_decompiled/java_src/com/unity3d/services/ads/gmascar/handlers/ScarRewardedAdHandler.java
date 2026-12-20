package com.unity3d.services.ads.gmascar.handlers;
// SourceFile: ScarRewardedAdHandler.java from classes2.dex
public class ScarRewardedAdHandler implements com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper {
    private boolean _finishedPlaying;
    private boolean _hasRewarded;
    private boolean _hasSentStartEvents;
    private java.util.Timer _playbackTimer;
    private java.util.TimerTask _playbackTimerTask;
    private com.unity3d.scar.adapter.common.scarads.ScarAdMetadata _scarAdMetadata;

    public <init>(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler$1
        // type-ref: java.util.Timer
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_finishedPlaying:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasRewarded:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasSentStartEvents:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_playbackTimerTask:java.util.TimerTask
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_playbackTimer:java.util.Timer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler$1.<init>(com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler):void
        // invoke: java.util.Timer.<init>():void
    }
    static access$002(com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_finishedPlaying:boolean
    }
    public onAdImpression():void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->REWARDED_IMPRESSION_RECORDED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRewardedAdClosed():void {
        // registers=6, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_finishedPlaying:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_SKIPPED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_playbackTimer:java.util.Timer
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_CLOSED:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.util.Timer.cancel():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRewardedAdFailedToLoad(int, java.lang.String):void {
        // registers=9, insnsUnits=43, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->LOAD_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRewardedAdFailedToShow(int, java.lang.String):void {
        // registers=9, insnsUnits=43, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->REWARDED_SHOW_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRewardedAdLoaded():void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_LOADED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRewardedAdOpened():void {
        // registers=7, insnsUnits=87, instructions=43, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasSentStartEvents:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_STARTED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->FIRST_QUARTILE:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->MIDPOINT:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasSentStartEvents:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasRewarded:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_EARNED_REWARD:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasRewarded:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_finishedPlaying:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_playbackTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_playbackTimerTask:java.util.TimerTask
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getVideoLengthMs():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    public onUserEarnedReward():void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasRewarded:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_EARNED_REWARD:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler->_hasRewarded:boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
