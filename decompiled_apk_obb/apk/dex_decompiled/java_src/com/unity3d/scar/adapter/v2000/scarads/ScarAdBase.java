package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarAdBase.java from classes2.dex
public abstract class ScarAdBase implements com.unity3d.scar.adapter.common.scarads.IScarAd {
    protected java.lang.Object _adObj;
    protected com.unity3d.scar.adapter.common.IAdsErrorHandler _adsErrorHandler;
    protected android.content.Context _context;
    protected com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata _queryInfoMetadata;
    protected com.unity3d.scar.adapter.v2000.scarads.ScarAdListener _scarAdListener;
    protected com.unity3d.scar.adapter.common.scarads.ScarAdMetadata _scarAdMetadata;

    public <init>(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_context:android.content.Context
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_queryInfoMetadata:com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // invoke: java.lang.Object.<init>():void
    }
    public loadAd(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void {
        // registers=5, insnsUnits=55, instructions=26, tries=0
        // type-ref: com.google.android.gms.ads.query.AdInfo
        // type-ref: com.google.android.gms.ads.AdRequest$Builder
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_queryInfoMetadata:com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_queryInfoMetadata:com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_scarAdListener:com.unity3d.scar.adapter.v2000.scarads.ScarAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata.getQueryInfo():com.google.android.gms.ads.query.QueryInfo
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getAdString():java.lang.String
        // invoke: com.google.android.gms.ads.query.AdInfo.<init>(com.google.android.gms.ads.query.QueryInfo, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.<init>():void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.setAdInfo(com.google.android.gms.ads.query.AdInfo):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.AdRequest$Builder.build():com.google.android.gms.ads.AdRequest
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarAdListener.setLoadListener(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase.loadAdInternal(com.google.android.gms.ads.AdRequest, com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalLoadError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.scar.adapter.common.IAdsErrorHandler.handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void
    }
    protected abstract loadAdInternal(com.google.android.gms.ads.AdRequest, com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void {
    }
    public setGmaAd(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase->_adObj:java.lang.Object
    }
}
