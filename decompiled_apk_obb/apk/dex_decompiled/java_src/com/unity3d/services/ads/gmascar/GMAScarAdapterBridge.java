package com.unity3d.services.ads.gmascar;
// SourceFile: GMAScarAdapterBridge.java from classes2.dex
public class GMAScarAdapterBridge {
    private com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge _adapterStatusBridge;
    private com.unity3d.services.ads.gmascar.finder.GMAInitializer _gmaInitializer;
    private com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge _initializationListenerBridge;
    private com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge _initializationStatusBridge;
    private com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge _mobileAdsBridge;
    private com.unity3d.services.ads.gmascar.finder.PresenceDetector _presenceDetector;
    private com.unity3d.scar.adapter.common.IScarAdapter _scarAdapter;
    private com.unity3d.services.ads.gmascar.adapters.ScarAdapterFactory _scarAdapterFactory;
    private com.unity3d.services.ads.gmascar.finder.ScarVersionFinder _scarVersionFinder;
    private com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler _webViewErrorHandler;

    public <init>():void {
        // registers=6, insnsUnits=87, instructions=39, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // type-ref: com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // type-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // type-ref: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // type-ref: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // type-ref: com.unity3d.services.ads.gmascar.adapters.ScarAdapterFactory
        // type-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector
        // type-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // type-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_webViewErrorHandler:com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapterFactory:com.unity3d.services.ads.gmascar.adapters.ScarAdapterFactory
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_presenceDetector:com.unity3d.services.ads.gmascar.finder.PresenceDetector
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_presenceDetector:com.unity3d.services.ads.gmascar.finder.PresenceDetector
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarVersionFinder:com.unity3d.services.ads.gmascar.finder.ScarVersionFinder
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.adapters.ScarAdapterFactory.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.finder.PresenceDetector.<init>(com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge, com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge, com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge, com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge):void
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.<init>(com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge, com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge, com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge, com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge):void
        // invoke: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder.<init>(com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge, com.unity3d.services.ads.gmascar.finder.PresenceDetector, com.unity3d.services.ads.gmascar.finder.GMAInitializer):void
    }
    private getScarAdapterObject():com.unity3d.scar.adapter.common.IScarAdapter {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarVersionFinder:com.unity3d.services.ads.gmascar.finder.ScarVersionFinder
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapterFactory:com.unity3d.services.ads.gmascar.adapters.ScarAdapterFactory
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_webViewErrorHandler:com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // invoke: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder.getGoogleSdkVersionCode():long
        // invoke: com.unity3d.services.ads.gmascar.adapters.ScarAdapterFactory.createScarAdapter(long, com.unity3d.scar.adapter.common.IAdsErrorHandler):com.unity3d.scar.adapter.common.IScarAdapter
    }
    private loadInterstitialAd(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // invoke: com.unity3d.services.ads.gmascar.handlers.ScarInterstitialAdHandler.<init>(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.scar.adapter.common.IScarAdapter.loadInterstitialAd(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void
    }
    private loadRewardedAd(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // invoke: com.unity3d.services.ads.gmascar.handlers.ScarRewardedAdHandler.<init>(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.scar.adapter.common.IScarAdapter.loadRewardedAd(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void
    }
    public getSCARSignals(java.lang.String[], java.lang.String[]):void {
        // registers=6, insnsUnits=35, instructions=17, tries=0
        // const-string: "Could not create SCAR adapter object"
        // type-ref: com.unity3d.services.ads.gmascar.handlers.SignalsHandler
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_webViewErrorHandler:com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.getScarAdapterObject():com.unity3d.scar.adapter.common.IScarAdapter
        // invoke: com.unity3d.services.ads.gmascar.handlers.SignalsHandler.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.scar.adapter.common.IScarAdapter.getSCARSignals(android.content.Context, java.lang.String[], java.lang.String[], com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalSignalsError(java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler.handleError(com.unity3d.scar.adapter.common.WebViewAdsError):void
    }
    public getVersion():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarVersionFinder:com.unity3d.services.ads.gmascar.finder.ScarVersionFinder
        // invoke: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder.getVersion():void
    }
    public initializeScar():void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.unity3d.scar.adapter.common.GMAAdsError
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_presenceDetector:com.unity3d.services.ads.gmascar.finder.PresenceDetector
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_webViewErrorHandler:com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INIT_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.ads.gmascar.finder.PresenceDetector.areGMAClassesPresent():boolean
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.initializeGMA():void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler.handleError(com.unity3d.scar.adapter.common.WebViewAdsError):void
    }
    public isInitialized():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.isInitialized():boolean
    }
    public load(boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int):void {
        // registers=14, insnsUnits=44, instructions=24, tries=0
        // const-string: "Scar Adapter object is null"
        // type-ref: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_webViewErrorHandler:com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.Integer):void
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.getScarAdapterObject():com.unity3d.scar.adapter.common.IScarAdapter
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.loadInterstitialAd(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.loadRewardedAd(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalLoadError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler.handleError(com.unity3d.scar.adapter.common.WebViewAdsError):void
    }
    public show(java.lang.String, java.lang.String, boolean):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // const-string: "Scar Adapter object is null"
        // type-ref: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_scarAdapter:com.unity3d.scar.adapter.common.IScarAdapter
        // field-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge->_webViewErrorHandler:com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.<init>(java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.getScarAdapterObject():com.unity3d.scar.adapter.common.IScarAdapter
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: com.unity3d.scar.adapter.common.IScarAdapter.show(android.app.Activity, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler.handleError(com.unity3d.scar.adapter.common.WebViewAdsError):void
    }
}
