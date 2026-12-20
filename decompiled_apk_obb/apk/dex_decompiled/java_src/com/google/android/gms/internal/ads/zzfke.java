package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfke {
    private static final java.lang.Object zzf;
    private final android.content.Context zza;
    private final android.content.SharedPreferences zzb;
    private final java.lang.String zzc;
    private final com.google.android.gms.internal.ads.zzfjl zzd;
    private boolean zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzf:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, int, com.google.android.gms.internal.ads.zzfjl, boolean):void {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // const-string: "pcvmspf"
        // field-ref: com.google.android.gms.internal.ads.zzfke->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfke->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzd:com.google.android.gms.internal.ads.zzfjl
        // field-ref: com.google.android.gms.internal.ads.zzfke->zze:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    private final zze(java.lang.String):java.io.File {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // const-string: "pccache"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfke->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzc:java.lang.String
        // invoke: android.content.Context.getDir(java.lang.String, int):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    private final zzf():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "FBAMTD"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzc:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    private final zzg():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "LATMTD"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzc:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    private static zzh(com.google.android.gms.internal.ads.zzadf):java.lang.String {
        // registers=4, insnsUnits=78, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzadi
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
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzan():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.common.util.Hex.bytesToStringLowercase(byte[]):java.lang.String
    }
    private final zzi(int, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzd:com.google.android.gms.internal.ads.zzfjl
        // invoke: com.google.android.gms.internal.ads.zzfjl.zza(int, long):void
    }
    private final zzj(int, long, java.lang.String):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzd:com.google.android.gms.internal.ads.zzfjl
        // invoke: com.google.android.gms.internal.ads.zzfjl.zzb(int, long, java.lang.String):void
    }
    private final zzk(int):com.google.android.gms.internal.ads.zzadi {
        // registers=6, insnsUnits=70, instructions=38, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfke->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzg():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfke.zzf():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.common.util.Hex.stringToBytes(java.lang.String):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzt(byte[]):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgfm.zza():com.google.android.gms.internal.ads.zzgfm
        // invoke: com.google.android.gms.internal.ads.zzgfm.zzb():com.google.android.gms.internal.ads.zzgfm
        // invoke: com.google.android.gms.internal.ads.zzadi.zzh(com.google.android.gms.internal.ads.zzgex, com.google.android.gms.internal.ads.zzgfm):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
    }
    public final zza(com.google.android.gms.internal.ads.zzadf, com.google.android.gms.internal.ads.zzfkd):boolean {
        // registers=16, insnsUnits=385, instructions=196, tries=1
        // const-string: "1"
        // const-string: "0"
        // const-string: "1"
        // const-string: "0"
        // const-string: "d:"
        // const-string: ",f:"
        // const-string: "cw:"
        // const-string: "1"
        // const-string: "0"
        // const-string: "pcam.jar"
        // const-string: "pcbc"
        // const-string: "pccache"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.util.HashSet
        // type-ref: java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzf:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.ads.zzfke->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzc:java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfke.zzk(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfke.zze(java.lang.String):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.isFile():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfke.zzj(int, long, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.canWrite():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzj(int, long, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zze(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzadf.zzc():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzb(java.io.File, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzadf.zzd():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzb(java.io.File, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfkd.zza(java.io.File):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfjy.zze(java.io.File):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzh(com.google.android.gms.internal.ads.zzadf):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfke.zzg():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.ads.zzfke.zzg():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.ads.zzfke.zzf():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzk(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzk(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.content.Context.getDir(java.lang.String, int):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfjy.zze(java.io.File):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
    }
    public final zzb(com.google.android.gms.internal.ads.zzadf):boolean {
        // registers=8, insnsUnits=87, instructions=46, tries=1
        // const-string: "pcbc"
        // type-ref: java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzf:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzb:android.content.SharedPreferences
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzadf.zza():com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfke.zze(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzadf.zzd():com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfjy.zzb(java.io.File, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzh(com.google.android.gms.internal.ads.zzadf):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.ads.zzfke.zzg():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
    }
    public final zzc(int):com.google.android.gms.internal.ads.zzfjw {
        // registers=10, insnsUnits=79, instructions=41, tries=1
        // const-string: "pcam.jar"
        // const-string: "pcam"
        // const-string: "pcbc"
        // const-string: "pcopt"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: com.google.android.gms.internal.ads.zzfjw
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzf:java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfke.zzk(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfke.zze(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfjw.<init>(com.google.android.gms.internal.ads.zzadi, java.io.File, java.io.File, java.io.File):void
    }
    public final zzd(int):boolean {
        // registers=9, insnsUnits=80, instructions=44, tries=1
        // const-string: "pcam.jar"
        // const-string: "pcbc"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfke->zzf:java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfke.zzk(int):com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzadi.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfke.zze(java.lang.String):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzi(int, long):void
    }
}
