package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzbjd {
    private final int zza;
    private final java.lang.String zzb;
    private final java.lang.Object zzc;

    <init>(int, java.lang.String, java.lang.Object, com.google.android.gms.internal.ads.zzbjc):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjd->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbjd->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjd->zzc:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzb():com.google.android.gms.internal.ads.zzbje
        // invoke: com.google.android.gms.internal.ads.zzbje.zza(com.google.android.gms.internal.ads.zzbjd):void
    }
    public static zzg(int, java.lang.String, java.lang.Boolean):com.google.android.gms.internal.ads.zzbjd {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbix
        // invoke: com.google.android.gms.internal.ads.zzbix.<init>(int, java.lang.String, java.lang.Boolean):void
    }
    public static zzh(int, java.lang.String, int):com.google.android.gms.internal.ads.zzbjd {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbiy
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzbiy.<init>(int, java.lang.String, java.lang.Integer):void
    }
    public static zzi(int, java.lang.String, long):com.google.android.gms.internal.ads.zzbjd {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbiz
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.internal.ads.zzbiz.<init>(int, java.lang.String, java.lang.Long):void
    }
    public static zzj(int, java.lang.String, float):com.google.android.gms.internal.ads.zzbjd {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbja
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzbja.<init>(int, java.lang.String, java.lang.Float):void
    }
    public static zzk(int, java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzbjd {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbjb
        // invoke: com.google.android.gms.internal.ads.zzbjb.<init>(int, java.lang.String, java.lang.String):void
    }
    public static zzl(int, java.lang.String):com.google.android.gms.internal.ads.zzbjd {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "gads:sdk_core_constants:experiment_id"
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzk(int, java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzb():com.google.android.gms.internal.ads.zzbje
        // invoke: com.google.android.gms.internal.ads.zzbje.zzb(com.google.android.gms.internal.ads.zzbjd):void
    }
    public abstract zza(android.os.Bundle):java.lang.Object {
    }
    public abstract zzb(android.content.SharedPreferences$Editor, java.lang.Object):void {
    }
    protected abstract zzc(org.json.JSONObject):java.lang.Object {
    }
    protected abstract zzd(android.content.SharedPreferences):java.lang.Object {
    }
    public final zze():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjd->zzb:java.lang.String
    }
    public final zzf():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjd->zzc:java.lang.Object
    }
    public final zzm():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjd->zza:int
    }
}
