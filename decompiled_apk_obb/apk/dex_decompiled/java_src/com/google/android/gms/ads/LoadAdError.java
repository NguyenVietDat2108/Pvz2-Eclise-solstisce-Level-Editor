package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class LoadAdError extends com.google.android.gms.ads.AdError {
    private final com.google.android.gms.ads.ResponseInfo zza;

    public <init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError, com.google.android.gms.ads.ResponseInfo):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.LoadAdError->zza:com.google.android.gms.ads.ResponseInfo
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError):void
    }
    public getResponseInfo():com.google.android.gms.ads.ResponseInfo {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfX:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.LoadAdError->zza:com.google.android.gms.ads.ResponseInfo
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // const-string: "Error forming toString output."
        // invoke: com.google.android.gms.ads.AdError.zzb():org.json.JSONObject
        // invoke: org.json.JSONObject.toString(int):java.lang.String
    }
    public final zzb():org.json.JSONObject {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "Response Info"
        // const-string: "null"
        // invoke: com.google.android.gms.ads.AdError.zzb():org.json.JSONObject
        // invoke: com.google.android.gms.ads.LoadAdError.getResponseInfo():com.google.android.gms.ads.ResponseInfo
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.ResponseInfo.zza():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
