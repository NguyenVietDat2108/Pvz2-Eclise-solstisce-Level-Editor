package com.google.android.gms.ads.query;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class AdInfo {
    private final com.google.android.gms.ads.query.QueryInfo zza;
    private final java.lang.String zzb;

    public <init>(com.google.android.gms.ads.query.QueryInfo, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.query.AdInfo->zza:com.google.android.gms.ads.query.QueryInfo
        // field-ref: com.google.android.gms.ads.query.AdInfo->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static getRequestId(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=28, instructions=14, tries=1
        // const-string: ""
        // const-string: "adString passed to AdInfo.getRequestId() cannot be null. Returning empty string."
        // const-string: "request_id"
        // const-string: "Invalid adString passed to AdInfo.getRequestId(). Returning empty string."
        // type-ref: org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public getAdString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.query.AdInfo->zzb:java.lang.String
    }
    public getQueryInfo():com.google.android.gms.ads.query.QueryInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.query.AdInfo->zza:com.google.android.gms.ads.query.QueryInfo
    }
}
