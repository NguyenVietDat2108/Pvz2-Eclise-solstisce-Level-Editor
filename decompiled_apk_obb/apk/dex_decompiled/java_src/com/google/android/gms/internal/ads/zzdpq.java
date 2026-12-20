package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdpq {
    private final java.util.concurrent.Executor zza;
    private final com.google.android.gms.internal.ads.zzdpl zzb;

    public <init>(java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzdpl):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdpq->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzdpq->zzb:com.google.android.gms.internal.ads.zzdpl
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(org.json.JSONObject, java.lang.String):com.google.android.gms.internal.ads.zzfsm {
        // registers=10, insnsUnits=135, instructions=70, tries=0
        // const-string: "custom_assets"
        // const-string: "name"
        // const-string: "type"
        // const-string: "string"
        // const-string: "string_value"
        // const-string: "image"
        // const-string: "image_value"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzdpp
        // type-ref: com.google.android.gms.internal.ads.zzdpo
        // field-ref: com.google.android.gms.internal.ads.zzdpq->zzb:com.google.android.gms.internal.ads.zzdpl
        // field-ref: com.google.android.gms.internal.ads.zzdpq->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzdpn->zza:com.google.android.gms.internal.ads.zzfln
        // field-ref: com.google.android.gms.internal.ads.zzdpq->zza:java.util.concurrent.Executor
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdpp.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzdpl.zza(org.json.JSONObject, java.lang.String):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzdpo.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzj(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfln, java.util.concurrent.Executor):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzk(java.lang.Iterable):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzj(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfln, java.util.concurrent.Executor):com.google.android.gms.internal.ads.zzfsm
    }
}
