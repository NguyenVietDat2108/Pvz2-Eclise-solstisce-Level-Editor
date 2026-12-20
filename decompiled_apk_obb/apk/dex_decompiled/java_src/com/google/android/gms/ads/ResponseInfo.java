package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class ResponseInfo {
    private final com.google.android.gms.internal.ads.zzbgz zza;
    private final java.util.List zzb;

    private <init>(com.google.android.gms.internal.ads.zzbgz):void {
        // registers=4, insnsUnits=74, instructions=37, tries=1
        // const-string: "Could not forward getAdapterResponseInfo to ResponseInfo."
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.ads.ResponseInfo->zza:com.google.android.gms.internal.ads.zzbgz
        // field-ref: com.google.android.gms.ads.ResponseInfo->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfX:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.ResponseInfo->zzb:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbgz.zzg():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.AdapterResponseInfo.zza(com.google.android.gms.internal.ads.zzbdp):com.google.android.gms.ads.AdapterResponseInfo
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public static zzb(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.google.android.gms.ads.ResponseInfo
        // invoke: com.google.android.gms.ads.ResponseInfo.<init>(com.google.android.gms.internal.ads.zzbgz):void
    }
    public static zzc(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.ResponseInfo
        // invoke: com.google.android.gms.ads.ResponseInfo.<init>(com.google.android.gms.internal.ads.zzbgz):void
    }
    public getAdapterResponses():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.ResponseInfo->zzb:java.util.List
    }
    public getMediationAdapterClassName():java.lang.String {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // const-string: "Could not forward getMediationAdapterClassName to ResponseInfo."
        // field-ref: com.google.android.gms.ads.ResponseInfo->zza:com.google.android.gms.internal.ads.zzbgz
        // invoke: com.google.android.gms.internal.ads.zzbgz.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public getResponseId():java.lang.String {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // const-string: "Could not forward getResponseId to ResponseInfo."
        // field-ref: com.google.android.gms.ads.ResponseInfo->zza:com.google.android.gms.internal.ads.zzbgz
        // invoke: com.google.android.gms.internal.ads.zzbgz.zzf():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // const-string: "Error forming toString output."
        // invoke: com.google.android.gms.ads.ResponseInfo.zza():org.json.JSONObject
        // invoke: org.json.JSONObject.toString(int):java.lang.String
    }
    public final zza():org.json.JSONObject {
        // registers=5, insnsUnits=74, instructions=35, tries=0
        // const-string: "null"
        // const-string: "Response ID"
        // const-string: "Mediation Adapter Class Name"
        // const-string: "Adapter Responses"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: com.google.android.gms.ads.AdapterResponseInfo
        // field-ref: com.google.android.gms.ads.ResponseInfo->zzb:java.util.List
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.ads.ResponseInfo.getResponseId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.ResponseInfo.getMediationAdapterClassName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.AdapterResponseInfo.zzb():org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
