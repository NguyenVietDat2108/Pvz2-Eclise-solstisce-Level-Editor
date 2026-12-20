package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzbjj implements android.content.SharedPreferences$OnSharedPreferenceChangeListener {
    boolean zza;
    private final java.lang.Object zzb;
    private final android.os.ConditionVariable zzc;
    private boolean zzd;
    private android.content.SharedPreferences zze;
    private android.os.Bundle zzf;
    private android.content.Context zzg;
    private org.json.JSONObject zzh;

    public <init>():void {
        // registers=2, insnsUnits=40, instructions=19, tries=0
        // type-ref: java.lang.Object
        // type-ref: android.os.ConditionVariable
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzc:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzf:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzh:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    static zza(com.google.android.gms.internal.ads.zzbjj):android.content.SharedPreferences {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
    }
    private final zzf():void {
        // registers=3, insnsUnits=24, instructions=12, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzbjh
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzh:org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzbjh.<init>(com.google.android.gms.internal.ads.zzbjj):void
        // invoke: com.google.android.gms.internal.ads.zzbjn.zza(com.google.android.gms.internal.ads.zzfmj):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
    }
    public final onSharedPreferenceChanged(android.content.SharedPreferences, java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "flag_configuration"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzf():void
    }
    public final zzb(android.content.Context):void {
        // registers=7, insnsUnits=130, instructions=70, tries=6
        // type-ref: com.google.android.gms.internal.ads.zzbji
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzg:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzg:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzf:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzc:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzc:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzc:android.os.ConditionVariable
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteContext(android.content.Context):android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zza():com.google.android.gms.internal.ads.zzbjf
        // invoke: com.google.android.gms.internal.ads.zzbjf.zza(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.registerOnSharedPreferenceChangeListener(android.content.SharedPreferences$OnSharedPreferenceChangeListener):void
        // invoke: com.google.android.gms.internal.ads.zzbji.<init>(com.google.android.gms.internal.ads.zzbjj):void
        // invoke: com.google.android.gms.internal.ads.zzbln.zzb(com.google.android.gms.internal.ads.zzblm):void
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzf():void
        // invoke: android.os.ConditionVariable.open():void
        // invoke: android.os.ConditionVariable.open():void
    }
    public final zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object {
        // registers=5, insnsUnits=117, instructions=68, tries=3
        // const-string: "Flags.initialize() was not called!"
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.internal.ads.zzbjg
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzc:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzf:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzh:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zzh:org.json.JSONObject
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzm():int
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zza(android.os.Bundle):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzm():int
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzc(org.json.JSONObject):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjg.<init>(com.google.android.gms.internal.ads.zzbjj, com.google.android.gms.internal.ads.zzbjd):void
        // invoke: com.google.android.gms.internal.ads.zzbjn.zza(com.google.android.gms.internal.ads.zzfmj):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
    }
    final zzd():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "flag_configuration"
        // const-string: "{}"
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    final zze(com.google.android.gms.internal.ads.zzbjd):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjj->zze:android.content.SharedPreferences
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzd(android.content.SharedPreferences):java.lang.Object
    }
}
