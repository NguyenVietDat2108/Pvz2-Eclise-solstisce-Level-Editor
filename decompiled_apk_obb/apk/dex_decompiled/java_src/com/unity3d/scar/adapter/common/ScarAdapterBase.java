package com.unity3d.scar.adapter.common;
// SourceFile: ScarAdapterBase.java from classes2.dex
public abstract class ScarAdapterBase implements com.unity3d.scar.adapter.common.IScarAdapter {
    protected com.unity3d.scar.adapter.common.IAdsErrorHandler _adsErrorHandler;
    protected com.unity3d.scar.adapter.common.scarads.IScarAd _currentAdReference;
    protected java.util.Map _loadedAds;
    protected com.unity3d.scar.adapter.common.signals.ISignalsReader _scarSignalReader;

    public <init>(com.unity3d.scar.adapter.common.IAdsErrorHandler):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.scar.adapter.common.ScarAdapterBase->_loadedAds:java.util.Map
        // field-ref: com.unity3d.scar.adapter.common.ScarAdapterBase->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public getSCARSignals(android.content.Context, java.lang.String[], java.lang.String[], com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.common.ScarAdapterBase->_scarSignalReader:com.unity3d.scar.adapter.common.signals.ISignalsReader
        // invoke: com.unity3d.scar.adapter.common.signals.ISignalsReader.getSCARSignals(android.content.Context, java.lang.String[], java.lang.String[], com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void
    }
    public show(android.app.Activity, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=53, instructions=24, tries=0
        // const-string: "Could not find ad for placement '"
        // const-string: "'."
        // type-ref: com.unity3d.scar.adapter.common.scarads.IScarAd
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.scar.adapter.common.ScarAdapterBase$1
        // field-ref: com.unity3d.scar.adapter.common.ScarAdapterBase->_loadedAds:java.util.Map
        // field-ref: com.unity3d.scar.adapter.common.ScarAdapterBase->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // field-ref: com.unity3d.scar.adapter.common.ScarAdapterBase->_currentAdReference:com.unity3d.scar.adapter.common.scarads.IScarAd
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.NoAdsError(java.lang.String, java.lang.String, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.scar.adapter.common.IAdsErrorHandler.handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void
        // invoke: com.unity3d.scar.adapter.common.ScarAdapterBase$1.<init>(com.unity3d.scar.adapter.common.ScarAdapterBase, android.app.Activity):void
        // invoke: com.unity3d.scar.adapter.common.Utils.runOnUiThread(java.lang.Runnable):void
    }
}
