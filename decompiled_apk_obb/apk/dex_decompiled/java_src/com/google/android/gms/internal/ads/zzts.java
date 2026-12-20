package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzts implements com.google.android.gms.internal.ads.zzuo {
    private final com.google.android.gms.internal.ads.zztb zza;
    private final com.google.android.gms.internal.ads.zzame zzb;
    private int zzc;
    private int zzd;
    private com.google.android.gms.internal.ads.zzamn zze;
    private boolean zzf;
    private boolean zzg;
    private boolean zzh;
    private int zzi;
    private int zzj;
    private boolean zzk;

    public <init>(com.google.android.gms.internal.ads.zztb):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzame
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzc:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzame.<init>(byte[], int):void
    }
    private final zzd(int):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzts->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzd:int
    }
    private final zze(com.google.android.gms.internal.ads.zzamf, byte[], int):boolean {
        // registers=7, insnsUnits=37, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzts->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzd:int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzd():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzk(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzm(byte[], int, int):void
    }
    public final zza(com.google.android.gms.internal.ads.zzamn, com.google.android.gms.internal.ads.zznx, com.google.android.gms.internal.ads.zzun):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzts->zze:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // invoke: com.google.android.gms.internal.ads.zztb.zzb(com.google.android.gms.internal.ads.zznx, com.google.android.gms.internal.ads.zzun):void
    }
    public final zzb():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzts->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // invoke: com.google.android.gms.internal.ads.zztb.zza():void
    }
    public final zzc(com.google.android.gms.internal.ads.zzamf, int):void {
        // registers=18, insnsUnits=494, instructions=252, tries=0
        // const-string: "PesReader"
        // const-string: "Unexpected start indicator: expected "
        // const-string: " more bytes"
        // const-string: "Unexpected start indicator reading extended header"
        // const-string: "Unexpected start code prefix: "
        // const-string: "Found negative packet payload size: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzts->zze:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzts->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // field-ref: com.google.android.gms.internal.ads.zzts->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // field-ref: com.google.android.gms.internal.ads.zzts->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzame->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzts->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zze:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzts->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zze:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzts->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zza:com.google.android.gms.internal.ads.zztb
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzame->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzb:com.google.android.gms.internal.ads.zzame
        // field-ref: com.google.android.gms.internal.ads.zzts->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzts->zzj:int
        // invoke: com.google.android.gms.internal.ads.zzakt.zze(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zztb.zze():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzts.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzd():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzd():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zztb.zzd(com.google.android.gms.internal.ads.zzamf):void
        // invoke: com.google.android.gms.internal.ads.zztb.zze():void
        // invoke: com.google.android.gms.internal.ads.zzts.zzd(int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzts.zze(com.google.android.gms.internal.ads.zzamf, byte[], int):boolean
        // invoke: com.google.android.gms.internal.ads.zzts.zze(com.google.android.gms.internal.ads.zzamf, byte[], int):boolean
        // invoke: com.google.android.gms.internal.ads.zzame.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzamn.zze(long):long
        // invoke: com.google.android.gms.internal.ads.zzamn.zze(long):long
        // invoke: com.google.android.gms.internal.ads.zztb.zzc(long, int):void
        // invoke: com.google.android.gms.internal.ads.zzts.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzts.zze(com.google.android.gms.internal.ads.zzamf, byte[], int):boolean
        // invoke: com.google.android.gms.internal.ads.zzame.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzg():boolean
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzg():boolean
        // invoke: com.google.android.gms.internal.ads.zzame.zzg():boolean
        // invoke: com.google.android.gms.internal.ads.zzame.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzame.zzh(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzts.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzd():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzk(int):void
    }
}
