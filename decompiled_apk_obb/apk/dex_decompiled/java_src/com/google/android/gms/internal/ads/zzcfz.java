package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcfz {
    private final java.util.List zza;
    private final java.util.List zzb;
    private final java.util.Map zzc;
    private java.lang.String zzd;
    private java.lang.String zze;
    private long zzf;
    private org.json.JSONObject zzg;
    private boolean zzh;
    private final java.util.List zzi;
    private boolean zzj;

    public <init>(java.lang.String, long):void {
        // registers=8, insnsUnits=321, instructions=161, tries=2
        // const-string: "status"
        // const-string: "App settings could not be fetched successfully."
        // const-string: "app_id"
        // const-string: "ad_unit_id_settings"
        // const-string: "format"
        // const-string: "ad_unit_id"
        // const-string: "interstitial"
        // const-string: "rewarded"
        // const-string: "rewarded_interstitial"
        // const-string: "mediation_config"
        // const-string: "persistable_banner_ad_unit_ids"
        // const-string: "common_settings"
        // const-string: "loeid"
        // const-string: "is_prefetching_enabled"
        // const-string: "Exception occurred while processing app setting json"
        // const-string: "AppSettings.parseAppSettingsJson"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONObject
        // type-ref: com.google.android.gms.internal.ads.zzbvb
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzi:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzff:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzi:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzeD:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzj:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzbvb.<init>(org.json.JSONObject):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public final zza(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzf:long
    }
    public final zzb():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzf:long
    }
    public final zzc():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzh:boolean
    }
    public final zzd():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zze:java.lang.String
    }
    public final zze():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzd:java.lang.String
    }
    public final zzf():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzc:java.util.Map
    }
    public final zzg():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzg:org.json.JSONObject
    }
    public final zzh():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzi:java.util.List
    }
    public final zzi():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfz->zzj:boolean
    }
}
