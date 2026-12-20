package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcdz implements android.content.SharedPreferences$OnSharedPreferenceChangeListener {
    private final android.content.Context zza;
    private final android.content.SharedPreferences zzb;
    private final com.google.android.gms.ads.internal.util.zzg zzc;
    private final com.google.android.gms.internal.ads.zzcfa zzd;
    private java.lang.String zze;

    <init>(android.content.Context, com.google.android.gms.ads.internal.util.zzg, com.google.android.gms.internal.ads.zzcfa):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzc:com.google.android.gms.ads.internal.util.zzg
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzd:com.google.android.gms.internal.ads.zzcfa
        // invoke: java.lang.Object.<init>():void
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
    }
    public final onSharedPreferenceChanged(android.content.SharedPreferences, java.lang.String):void {
        // registers=4, insnsUnits=118, instructions=60, tries=0
        // const-string: "IABTCF_PurposeConsents"
        // const-string: ""
        // const-string: "OfflineUpload.db"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzao:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzc:com.google.android.gms.ads.internal.util.zzg
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzex:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaj:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzd:com.google.android.gms.internal.ads.zzcfa
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzB(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.deleteDatabase(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzcfa.zza():boolean
    }
    final zza():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "IABTCF_PurposeConsents"
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzcdz->zzb:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.registerOnSharedPreferenceChangeListener(android.content.SharedPreferences$OnSharedPreferenceChangeListener):void
        // invoke: com.google.android.gms.internal.ads.zzcdz.onSharedPreferenceChanged(android.content.SharedPreferences, java.lang.String):void
    }
}
