package com.unity3d.scar.adapter.v2000.signals;
// SourceFile: SignalsReader.java from classes2.dex
public class SignalsReader implements com.unity3d.scar.adapter.common.signals.ISignalsReader {
    private static java.util.Map _placementSignalMap;
    private static com.unity3d.scar.adapter.v2000.signals.SignalsStorage _signalsStorage;

    public <init>(com.unity3d.scar.adapter.v2000.signals.SignalsStorage):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader->_signalsStorage:com.unity3d.scar.adapter.v2000.signals.SignalsStorage
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader->_placementSignalMap:java.util.Map
    }
    static access$002(java.util.Map):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader->_placementSignalMap:java.util.Map
    }
    static access$100():com.unity3d.scar.adapter.v2000.signals.SignalsStorage {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader->_signalsStorage:com.unity3d.scar.adapter.v2000.signals.SignalsStorage
    }
    private getSCARSignal(android.content.Context, java.lang.String, com.google.android.gms.ads.AdFormat, com.unity3d.scar.adapter.common.DispatchGroup):void {
        // registers=8, insnsUnits=28, instructions=12, tries=0
        // type-ref: com.google.android.gms.ads.AdRequest$Builder
        // type-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata
        // type-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoCallback
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader->_signalsStorage:com.unity3d.scar.adapter.v2000.signals.SignalsStorage
        // invoke: com.google.android.gms.ads.AdRequest$Builder.<init>():void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.build():com.google.android.gms.ads.AdRequest
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata.<init>(java.lang.String):void
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoCallback.<init>(com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.DispatchGroup):void
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsStorage.put(java.lang.String, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata):void
        // invoke: com.google.android.gms.ads.query.QueryInfo.generate(android.content.Context, com.google.android.gms.ads.AdFormat, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.query.QueryInfoGenerationCallback):void
    }
    public getSCARSignals(android.content.Context, java.lang.String[], java.lang.String[], com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void {
        // registers=11, insnsUnits=48, instructions=24, tries=0
        // type-ref: com.unity3d.scar.adapter.common.DispatchGroup
        // type-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted
        // field-ref: com.google.android.gms.ads.AdFormat->INTERSTITIAL:com.google.android.gms.ads.AdFormat
        // field-ref: com.google.android.gms.ads.AdFormat->REWARDED:com.google.android.gms.ads.AdFormat
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.<init>():void
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.enter():void
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.getSCARSignal(android.content.Context, java.lang.String, com.google.android.gms.ads.AdFormat, com.unity3d.scar.adapter.common.DispatchGroup):void
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.enter():void
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.getSCARSignal(android.content.Context, java.lang.String, com.google.android.gms.ads.AdFormat, com.unity3d.scar.adapter.common.DispatchGroup):void
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted.<init>(com.unity3d.scar.adapter.v2000.signals.SignalsReader, com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.notify(java.lang.Runnable):void
    }
}
