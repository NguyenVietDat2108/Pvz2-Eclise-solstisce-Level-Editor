package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjx {
    final java.io.File zza;
    private final java.io.File zzb;
    private final android.content.SharedPreferences zzc;
    private final int zzd;

    public <init>(android.content.Context, int):void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // const-string: "pcvmspf"
        // const-string: "pccache"
        // const-string: "tmppccache"
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzc:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzb:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.Context.getDir(java.lang.String, int):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzd(java.io.File, boolean):java.io.File
        // invoke: android.content.Context.getDir(java.lang.String, int):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzd(java.io.File, boolean):java.io.File
    }
    static zzb(com.google.android.gms.internal.ads.zzadi):java.lang.String {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzan():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.common.util.Hex.bytesToStringLowercase(byte[]):java.lang.String
    }
    private final zze():java.io.File {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzb:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzd:int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
    }
    private final zzf():java.lang.String {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "FBAMTD"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzd:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private final zzg():java.lang.String {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "LATMTD"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzd:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zza(com.google.android.gms.internal.ads.zzadf, com.google.android.gms.internal.ads.zzfkd):boolean {
        // registers=10, insnsUnits=382, instructions=191, tries=0
        // const-string: "pcam.jar"
        // const-string: "pcbc"
        // type-ref: com.google.android.gms.internal.ads.zzadi
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zza:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzc:android.content.SharedPreferences
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzadf.zzc():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.internal.ads.zzadf.zzd():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zze(java.io.File):boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzc(java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzb(java.io.File, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzb(java.io.File, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.gms.internal.ads.zzfkd.zza(java.io.File):boolean
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: com.google.android.gms.internal.ads.zzadi.zzi():com.google.android.gms.internal.ads.zzadh
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzadh.zza(java.lang.String):com.google.android.gms.internal.ads.zzadh
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zzc():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzadh.zzb(java.lang.String):com.google.android.gms.internal.ads.zzadh
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zze():long
        // invoke: com.google.android.gms.internal.ads.zzadh.zzd(long):com.google.android.gms.internal.ads.zzadh
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zzf():long
        // invoke: com.google.android.gms.internal.ads.zzadh.zze(long):com.google.android.gms.internal.ads.zzadh
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zzd():long
        // invoke: com.google.android.gms.internal.ads.zzadh.zzc(long):com.google.android.gms.internal.ads.zzadh
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzd(int):com.google.android.gms.internal.ads.zzadi
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzf():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzb(com.google.android.gms.internal.ads.zzadi):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzg():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzb(com.google.android.gms.internal.ads.zzadi):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzd(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzd(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzc(java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zze(java.io.File):boolean
    }
    public final zzc(int):com.google.android.gms.internal.ads.zzfjw {
        // registers=7, insnsUnits=65, instructions=34, tries=0
        // const-string: "pcam.jar"
        // const-string: "pcam"
        // const-string: "pcopt"
        // const-string: "pcbc"
        // type-ref: com.google.android.gms.internal.ads.zzfjw
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzd(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjw.<init>(com.google.android.gms.internal.ads.zzadi, java.io.File, java.io.File, java.io.File):void
    }
    final zzd(int):com.google.android.gms.internal.ads.zzadi {
        // registers=7, insnsUnits=98, instructions=52, tries=1
        // const-string: "pcam.jar"
        // const-string: "pcam"
        // const-string: "pcbc"
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzc:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfjx->zzc:android.content.SharedPreferences
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzg():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjx.zzf():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.util.Hex.stringToBytes(java.lang.String):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzt(byte[]):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzadi.zzg(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjx.zze():java.io.File
        // invoke: com.google.android.gms.internal.ads.zzfjy.zza(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.exists():boolean
    }
}
