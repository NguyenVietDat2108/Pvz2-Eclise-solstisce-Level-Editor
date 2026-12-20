package com.unity3d.services.ads.gmascar.handlers;
// SourceFile: ScarInterstitialAdHandler.java from classes2.dex
public class ScarInterstitialAdHandler implements com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper {
    private boolean _finishedPlaying;
    private boolean _hasSentStartEvents;
    private java.util.Timer _playbackTimer;
    private java.util.TimerTask _playbackTimerTask;
    private com.unity3d.scar.adapter.common.scarads.ScarAdMetadata _scarAdMetadata;

    public <init>(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler$1
        // type-ref: java.util.Timer
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_finishedPlaying:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_hasSentStartEvents:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_playbackTimerTask:java.util.TimerTask
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_playbackTimer:java.util.Timer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler$1.<init>(com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler):void
        // invoke: java.util.Timer.<init>():void
    }
    static access$002(com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_finishedPlaying:boolean
    }
    public onAdClicked():void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_CLICKED:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onAdClosed():void {
        // registers=6, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_finishedPlaying:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_SKIPPED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_playbackTimer:java.util.Timer
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_CLOSED:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.util.Timer.cancel():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onAdFailedToLoad(int, java.lang.String):void {
        // registers=9, insnsUnits=43, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->LOAD_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onAdFailedToShow(int, java.lang.String):void {
        // registers=9, insnsUnits=43, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INTERSTITIAL_SHOW_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onAdImpression():void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INTERSTITIAL_IMPRESSION_RECORDED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onAdLeftApplication():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onAdLoaded():void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_LOADED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onAdOpened():void {
        // registers=6, insnsUnits=68, instructions=34, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_hasSentStartEvents:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->AD_STARTED:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->FIRST_QUARTILE:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->MIDPOINT:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_hasSentStartEvents:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_finishedPlaying:boolean
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_playbackTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_playbackTimerTask:java.util.TimerTask
        // field-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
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
}
