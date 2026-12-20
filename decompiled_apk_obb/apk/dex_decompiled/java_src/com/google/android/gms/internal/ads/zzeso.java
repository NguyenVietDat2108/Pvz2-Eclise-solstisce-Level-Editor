package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzeso implements com.google.android.gms.internal.ads.zzerx {
    private final com.google.android.gms.ads.identifier.AdvertisingIdClient$Info zza;
    private final java.lang.String zzb;

    public <init>(com.google.android.gms.ads.identifier.AdvertisingIdClient$Info, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeso->zza:com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // field-ref: com.google.android.gms.internal.ads.zzeso->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final zzf(java.lang.Object):void {
        // registers=4, insnsUnits=74, instructions=36, tries=1
        // const-string: "pii"
        // const-string: "rdid"
        // const-string: "is_lat"
        // const-string: "idtype"
        // const-string: "adid"
        // const-string: "pdid"
        // const-string: "pdidtype"
        // const-string: "ssaid"
        // const-string: "Failed putting Ad ID."
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzeso->zza:com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // field-ref: com.google.android.gms.internal.ads.zzeso->zza:com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // field-ref: com.google.android.gms.internal.ads.zzeso->zza:com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // field-ref: com.google.android.gms.internal.ads.zzeso->zzb:java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzg(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.internal.util.zze.zzb(java.lang.String, java.lang.Throwable):void
    }
}
