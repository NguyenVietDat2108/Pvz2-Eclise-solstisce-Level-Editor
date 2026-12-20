package com.unity3d.scar.adapter.common;
// SourceFile: GMAAdsError.java from classes2.dex
public class GMAAdsError extends com.unity3d.scar.adapter.common.WebViewAdsError {
    public static final java.lang.String INTERNAL_LOAD_MESSAGE_MISSING_QUERYINFO;
    public static final java.lang.String INTERNAL_SHOW_MESSAGE_NOT_LOADED;

    public <init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.scar.adapter.common.WebViewAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void
    }
    public <init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.Object[]):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.scar.adapter.common.WebViewAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void
    }
    public static InternalLoadError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // const-string: "Missing queryInfoMetadata for ad %s"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalLoadError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError
    }
    public static InternalLoadError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError {
        // registers=7, insnsUnits=28, instructions=16, tries=0
        // type-ref: com.unity3d.scar.adapter.common.GMAAdsError
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INTERNAL_LOAD_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void
    }
    public static InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // const-string: "Cannot show ad that is not loaded for placement %s"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError
    }
    public static InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError {
        // registers=7, insnsUnits=28, instructions=16, tries=0
        // type-ref: com.unity3d.scar.adapter.common.GMAAdsError
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INTERNAL_SHOW_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getQueryId():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void
    }
    public static InternalSignalsError(java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.unity3d.scar.adapter.common.GMAAdsError
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INTERNAL_SIGNALS_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void
    }
    public static NoAdsError(java.lang.String, java.lang.String, java.lang.String):com.unity3d.scar.adapter.common.GMAAdsError {
        // registers=7, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.unity3d.scar.adapter.common.GMAAdsError
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->NO_AD_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.<init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void
    }
    public getDomain():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "GMA"
    }
}
