package com.unity3d.scar.adapter.v1920.signals;
// SourceFile: QueryInfoCallback.java from classes2.dex
public class QueryInfoCallback extends com.google.android.gms.ads.query.QueryInfoGenerationCallback {
    private com.unity3d.scar.adapter.common.DispatchGroup _dispatchGroup;
    private com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata _gmaQueryInfoMetadata;

    public <init>(com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.DispatchGroup):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.signals.QueryInfoCallback->_dispatchGroup:com.unity3d.scar.adapter.common.DispatchGroup
        // field-ref: com.unity3d.scar.adapter.v1920.signals.QueryInfoCallback->_gmaQueryInfoMetadata:com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata
        // invoke: com.google.android.gms.ads.query.QueryInfoGenerationCallback.<init>():void
    }
    public onFailure(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.signals.QueryInfoCallback->_gmaQueryInfoMetadata:com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata
        // field-ref: com.unity3d.scar.adapter.v1920.signals.QueryInfoCallback->_dispatchGroup:com.unity3d.scar.adapter.common.DispatchGroup
        // invoke: com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata.setError(java.lang.String):void
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.leave():void
    }
    public onSuccess(com.google.android.gms.ads.query.QueryInfo):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.signals.QueryInfoCallback->_gmaQueryInfoMetadata:com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata
        // field-ref: com.unity3d.scar.adapter.v1920.signals.QueryInfoCallback->_dispatchGroup:com.unity3d.scar.adapter.common.DispatchGroup
        // invoke: com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata.setQueryInfo(com.google.android.gms.ads.query.QueryInfo):void
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.leave():void
    }
}
