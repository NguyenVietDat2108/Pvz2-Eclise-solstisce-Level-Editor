package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzpe implements com.google.android.gms.internal.ads.zznu {
    public static final com.google.android.gms.internal.ads.zzoa zza;
    private static final int[] zzb;
    private static final int[] zzc;
    private static final byte[] zzd;
    private static final byte[] zze;
    private static final int zzf;
    private final byte[] zzg;
    private boolean zzh;
    private long zzi;
    private int zzj;
    private int zzk;
    private boolean zzl;
    private int zzm;
    private int zzn;
    private long zzo;
    private com.google.android.gms.internal.ads.zznx zzp;
    private com.google.android.gms.internal.ads.zzox zzq;
    private com.google.android.gms.internal.ads.zzot zzr;
    private boolean zzs;

    static <clinit>():void {
        // registers=2, insnsUnits=116, instructions=22, tries=0
        // const-string: "#!AMR\n"
        // const-string: "#!AMR-WB\n"
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzpd->zza:com.google.android.gms.internal.ads.zzoa
        // field-ref: com.google.android.gms.internal.ads.zzpe->zza:com.google.android.gms.internal.ads.zzoa
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzc:int[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzf:int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzs(java.lang.String):byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzs(java.lang.String):byte[]
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzpe.<init>(int):void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzm:int
        // invoke: java.lang.Object.<init>():void
    }
    private final zze(com.google.android.gms.internal.ads.zznv):boolean {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zznp
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzpe->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzh:boolean
        // invoke: com.google.android.gms.internal.ads.zzpe.zzf(com.google.android.gms.internal.ads.zznv, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzpe.zzf(com.google.android.gms.internal.ads.zznv, byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
    }
    private static zzf(com.google.android.gms.internal.ads.zznv, byte[]):boolean {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zznp
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    private final zzg(com.google.android.gms.internal.ads.zznv):int {
        // registers=13, insnsUnits=190, instructions=101, tries=2
        // const-string: "WB"
        // const-string: "NB"
        // const-string: "Illegal AMR "
        // const-string: " frame type "
        // const-string: "Invalid padding bits for frame header "
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzc:int[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzq:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzq:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzi:long
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: com.google.android.gms.internal.ads.zzov.zza(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzah, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzox.zzv(long, int, int, int, com.google.android.gms.internal.ads.zzow):void
    }
    public final zza(com.google.android.gms.internal.ads.zznv):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzpe.zze(com.google.android.gms.internal.ads.zznv):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zznx):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzp:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzq:com.google.android.gms.internal.ads.zzox
        // invoke: com.google.android.gms.internal.ads.zznx.zzB(int, int):com.google.android.gms.internal.ads.zzox
        // invoke: com.google.android.gms.internal.ads.zznx.zzC():void
    }
    public final zzc(com.google.android.gms.internal.ads.zznv, com.google.android.gms.internal.ads.zzoq):int {
        // registers=9, insnsUnits=112, instructions=54, tries=0
        // const-string: "Could not find AMR header."
        // const-string: "audio/3gpp"
        // const-string: "audio/amr-wb"
        // type-ref: com.google.android.gms.internal.ads.zzaft
        // type-ref: com.google.android.gms.internal.ads.zzos
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzq:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzq:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzr:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzp:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzl:boolean
        // invoke: com.google.android.gms.internal.ads.zzakt.zze(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzpe.zze(com.google.android.gms.internal.ads.zznv):boolean
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: com.google.android.gms.internal.ads.zzaft.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaft.zzN(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzO(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzaa(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzab(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzox.zzs(com.google.android.gms.internal.ads.zzafv):void
        // invoke: com.google.android.gms.internal.ads.zzpe.zzg(com.google.android.gms.internal.ads.zznv):int
        // invoke: com.google.android.gms.internal.ads.zzos.<init>(long, long):void
        // invoke: com.google.android.gms.internal.ads.zznx.zzD(com.google.android.gms.internal.ads.zzot):void
    }
    public final zzd(long, long):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzpe->zzo:long
    }
}
