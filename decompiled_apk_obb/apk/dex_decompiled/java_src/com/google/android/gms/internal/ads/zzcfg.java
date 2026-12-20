package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcfg {
    private final java.util.Map zza;
    private final java.util.List zzb;
    private final android.content.Context zzc;
    private final com.google.android.gms.internal.ads.zzced zzd;

    <init>(android.content.Context, com.google.android.gms.internal.ads.zzced):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzd:com.google.android.gms.internal.ads.zzced
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    static zza(com.google.android.gms.internal.ads.zzcfg):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzb:java.util.List
    }
    final zzb(com.google.android.gms.internal.ads.zzcff):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzb:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    final zzc(java.lang.String):void {
        // registers=5, insnsUnits=51, instructions=29, tries=2
        // const-string: "__default__"
        // type-ref: com.google.android.gms.internal.ads.zzcfe
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zza:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.android.gms.internal.ads.zzcfe.<init>(com.google.android.gms.internal.ads.zzcfg, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.SharedPreferences.registerOnSharedPreferenceChangeListener(android.content.SharedPreferences$OnSharedPreferenceChangeListener):void
    }
    final zzd(java.util.Map, android.content.SharedPreferences, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcfg->zzd:com.google.android.gms.internal.ads.zzced
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzced.zzb():void
    }
}
