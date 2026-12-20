package com.unity3d.scar.adapter.v2000.signals;
// SourceFile: QueryInfoMetadata.java from classes2.dex
public class QueryInfoMetadata {
    private java.lang.String _error;
    private java.lang.String _placementId;
    private com.google.android.gms.ads.query.QueryInfo _queryInfo;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public getError():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_error:java.lang.String
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_placementId:java.lang.String
    }
    public getQueryInfo():com.google.android.gms.ads.query.QueryInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_queryInfo:com.google.android.gms.ads.query.QueryInfo
    }
    public getQueryStr():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_queryInfo:com.google.android.gms.ads.query.QueryInfo
        // invoke: com.google.android.gms.ads.query.QueryInfo.getQuery():java.lang.String
    }
    public setError(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_error:java.lang.String
    }
    public setQueryInfo(com.google.android.gms.ads.query.QueryInfo):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata->_queryInfo:com.google.android.gms.ads.query.QueryInfo
    }
}
