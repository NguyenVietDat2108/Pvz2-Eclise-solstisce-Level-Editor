package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdapterResponseInfo {
    private final com.google.android.gms.internal.ads.zzbdp zza;
    private final com.google.android.gms.ads.AdError zzb;

    private <init>(com.google.android.gms.internal.ads.zzbdp):void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzc:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zzb:com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbcz.zza():com.google.android.gms.ads.AdError
    }
    public static zza(com.google.android.gms.internal.ads.zzbdp):com.google.android.gms.ads.AdapterResponseInfo {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.google.android.gms.ads.AdapterResponseInfo
        // invoke: com.google.android.gms.ads.AdapterResponseInfo.<init>(com.google.android.gms.internal.ads.zzbdp):void
    }
    public getAdError():com.google.android.gms.ads.AdError {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zzb:com.google.android.gms.ads.AdError
    }
    public getAdapterClassName():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zza:java.lang.String
    }
    public getCredentials():android.os.Bundle {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzd:android.os.Bundle
    }
    public getLatencyMillis():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzb:long
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // const-string: "Error forming toString output."
        // invoke: com.google.android.gms.ads.AdapterResponseInfo.zzb():org.json.JSONObject
        // invoke: org.json.JSONObject.toString(int):java.lang.String
    }
    public final zzb():org.json.JSONObject {
        // registers=6, insnsUnits=89, instructions=42, tries=0
        // const-string: "Adapter"
        // const-string: "Latency"
        // const-string: "Credentials"
        // const-string: "Ad Error"
        // const-string: "null"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzb:long
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zza:com.google.android.gms.internal.ads.zzbdp
        // field-ref: com.google.android.gms.internal.ads.zzbdp->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.ads.AdapterResponseInfo->zzb:com.google.android.gms.ads.AdError
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.AdError.zzb():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
