package com.unity3d.scar.adapter.v1920;
// SourceFile: ScarAdapter.java from classes2.dex
public class ScarAdapter extends com.unity3d.scar.adapter.common.ScarAdapterBase implements com.unity3d.scar.adapter.common.IScarAdapter {
    private com.unity3d.scar.adapter.v1920.signals.SignalsStorage _scarSignalStorage;

    public <init>(com.unity3d.scar.adapter.common.IAdsErrorHandler):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.unity3d.scar.adapter.v1920.signals.SignalsStorage
        // type-ref: com.unity3d.scar.adapter.v1920.signals.SignalsReader
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_scarSignalStorage:com.unity3d.scar.adapter.v1920.signals.SignalsStorage
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_scarSignalReader:com.unity3d.scar.adapter.common.signals.ISignalsReader
        // invoke: com.unity3d.scar.adapter.common.ScarAdapterBase.<init>(com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.unity3d.scar.adapter.v1920.signals.SignalsStorage.<init>():void
        // invoke: com.unity3d.scar.adapter.v1920.signals.SignalsReader.<init>(com.unity3d.scar.adapter.v1920.signals.SignalsStorage):void
    }
    static access$000(com.unity3d.scar.adapter.v1920.ScarAdapter):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_loadedAds:java.util.Map
    }
    static access$100(com.unity3d.scar.adapter.v1920.ScarAdapter):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_loadedAds:java.util.Map
    }
    public loadInterstitialAd(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void {
        // registers=11, insnsUnits=30, instructions=16, tries=0
        // type-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd
        // type-ref: com.unity3d.scar.adapter.v1920.ScarAdapter$1
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_scarSignalStorage:com.unity3d.scar.adapter.v1920.signals.SignalsStorage
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.v1920.signals.SignalsStorage.getQueryInfoMetadata(java.lang.String):com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd.<init>(android.content.Context, com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void
        // invoke: com.unity3d.scar.adapter.v1920.ScarAdapter$1.<init>(com.unity3d.scar.adapter.v1920.ScarAdapter, com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void
        // invoke: com.unity3d.scar.adapter.common.Utils.runOnUiThread(java.lang.Runnable):void
    }
    public loadRewardedAd(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void {
        // registers=11, insnsUnits=30, instructions=16, tries=0
        // type-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd
        // type-ref: com.unity3d.scar.adapter.v1920.ScarAdapter$2
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_scarSignalStorage:com.unity3d.scar.adapter.v1920.signals.SignalsStorage
        // field-ref: com.unity3d.scar.adapter.v1920.ScarAdapter->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.v1920.signals.SignalsStorage.getQueryInfoMetadata(java.lang.String):com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd.<init>(android.content.Context, com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void
        // invoke: com.unity3d.scar.adapter.v1920.ScarAdapter$2.<init>(com.unity3d.scar.adapter.v1920.ScarAdapter, com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void
        // invoke: com.unity3d.scar.adapter.common.Utils.runOnUiThread(java.lang.Runnable):void
    }
}
