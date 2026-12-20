package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzrp implements com.google.android.gms.internal.ads.zznu, com.google.android.gms.internal.ads.zzot {
    public static final com.google.android.gms.internal.ads.zzoa zza;
    private final com.google.android.gms.internal.ads.zzamf zzb;
    private final com.google.android.gms.internal.ads.zzamf zzc;
    private final com.google.android.gms.internal.ads.zzamf zzd;
    private final com.google.android.gms.internal.ads.zzamf zze;
    private final java.util.ArrayDeque zzf;
    private final com.google.android.gms.internal.ads.zzrs zzg;
    private final java.util.List zzh;
    private int zzi;
    private int zzj;
    private long zzk;
    private int zzl;
    private com.google.android.gms.internal.ads.zzamf zzm;
    private int zzn;
    private int zzo;
    private int zzp;
    private int zzq;
    private com.google.android.gms.internal.ads.zznx zzr;
    private com.google.android.gms.internal.ads.zzro[] zzs;
    private long[][] zzt;
    private int zzu;
    private long zzv;
    private int zzw;
    private com.google.android.gms.internal.ads.zzakn zzx;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzrn->zza:com.google.android.gms.internal.ads.zzoa
        // field-ref: com.google.android.gms.internal.ads.zzrp->zza:com.google.android.gms.internal.ads.zzoa
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzrp.<init>(int):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=64, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzrs
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: java.util.ArrayDeque
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzg:com.google.android.gms.internal.ads.zzrs
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzalw->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzn:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzrs.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(int):void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>():void
    }
    private final zzh():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
    }
    private final zzi(long):void {
        // registers=30, insnsUnits=590, instructions=318, tries=0
        // const-string: "com.android.capture.fps"
        // type-ref: com.google.android.gms.internal.ads.zzqv
        // type-ref: com.google.android.gms.internal.ads.zzqv
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzoj
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzrx
        // type-ref: com.google.android.gms.internal.ads.zzro
        // type-ref: com.google.android.gms.internal.ads.zzaiv[]
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // type-ref: com.google.android.gms.internal.ads.zzakk
        // type-ref: com.google.android.gms.internal.ads.zzakk
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // type-ref: com.google.android.gms.internal.ads.zzro[]
        // type-ref: com.google.android.gms.internal.ads.zzro[]
        // type-ref: long[][]
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: boolean[]
        // type-ref: long[]
        // type-ref: com.google.android.gms.internal.ads.zzqv
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzqv->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzqv->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzw:int
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzrm->zza:com.google.android.gms.internal.ads.zzfln
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzr:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrx->zza:com.google.android.gms.internal.ads.zzru
        // field-ref: com.google.android.gms.internal.ads.zzru->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzru->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrx->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzru->zzf:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzru->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzru->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrl->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzru->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzakk->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzro->zzc:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzru->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzu:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzt:long[][]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: java.util.ArrayDeque.pop():java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzoj.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzqv.zzc(int):com.google.android.gms.internal.ads.zzqw
        // invoke: com.google.android.gms.internal.ads.zzre.zzb(com.google.android.gms.internal.ads.zzqw):android.util.Pair
        // invoke: com.google.android.gms.internal.ads.zzoj.zza(com.google.android.gms.internal.ads.zzaiv):boolean
        // invoke: com.google.android.gms.internal.ads.zzqv.zzd(int):com.google.android.gms.internal.ads.zzqv
        // invoke: com.google.android.gms.internal.ads.zzre.zzc(com.google.android.gms.internal.ads.zzqv):com.google.android.gms.internal.ads.zzaiv
        // invoke: com.google.android.gms.internal.ads.zzre.zza(com.google.android.gms.internal.ads.zzqv, com.google.android.gms.internal.ads.zzoj, long, com.google.android.gms.internal.ads.zzn, boolean, boolean, com.google.android.gms.internal.ads.zzfln):java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.internal.ads.zznx.zzB(int, int):com.google.android.gms.internal.ads.zzox
        // invoke: com.google.android.gms.internal.ads.zzro.<init>(com.google.android.gms.internal.ads.zzru, com.google.android.gms.internal.ads.zzrx, com.google.android.gms.internal.ads.zzox):void
        // invoke: com.google.android.gms.internal.ads.zzafv.zza():com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzO(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzU(float):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzoj.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzaft.zzad(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzae(int):com.google.android.gms.internal.ads.zzaft
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzaiv.<init>(java.util.List):void
        // invoke: com.google.android.gms.internal.ads.zzaiv.<init>(com.google.android.gms.internal.ads.zzaiu[]):void
        // invoke: com.google.android.gms.internal.ads.zzaiv.zza():int
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzb(int):com.google.android.gms.internal.ads.zzaiu
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzaiv.<init>(com.google.android.gms.internal.ads.zzaiu[]):void
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzc(com.google.android.gms.internal.ads.zzaiv):com.google.android.gms.internal.ads.zzaiv
        // invoke: com.google.android.gms.internal.ads.zzaiv.zza():int
        // invoke: com.google.android.gms.internal.ads.zzaft.zzL(com.google.android.gms.internal.ads.zzaiv):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzox.zzs(com.google.android.gms.internal.ads.zzafv):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zznx.zzC():void
        // invoke: com.google.android.gms.internal.ads.zznx.zzD(com.google.android.gms.internal.ads.zzot):void
        // invoke: java.util.ArrayDeque.clear():void
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzqv.zzb(com.google.android.gms.internal.ads.zzqv):void
        // invoke: com.google.android.gms.internal.ads.zzrp.zzh():void
    }
    private static zzj(com.google.android.gms.internal.ads.zzrx, long, long):long {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzc:long[]
        // invoke: com.google.android.gms.internal.ads.zzrp.zzk(com.google.android.gms.internal.ads.zzrx, long):int
        // invoke: java.lang.Math.min(long, long):long
    }
    private static zzk(com.google.android.gms.internal.ads.zzrx, long):int {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzrx.zza(long):int
        // invoke: com.google.android.gms.internal.ads.zzrx.zzb(long):int
    }
    private static zzl(int):int {
        // registers=2, insnsUnits=16, instructions=10, tries=0
    }
    public final zza(com.google.android.gms.internal.ads.zznv):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzrt.zzb(com.google.android.gms.internal.ads.zznv, boolean):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zznx):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzr:com.google.android.gms.internal.ads.zznx
    }
    public final zzc(com.google.android.gms.internal.ads.zznv, com.google.android.gms.internal.ads.zzoq):int {
        // registers=35, insnsUnits=1000, instructions=515, tries=0
        // const-string: "Invalid NAL length"
        // const-string: "audio/ac4"
        // const-string: "Atom size less than header length (unsupported)."
        // type-ref: com.google.android.gms.internal.ads.zzro[]
        // type-ref: long[][]
        // type-ref: com.google.android.gms.internal.ads.zzro[]
        // type-ref: com.google.android.gms.internal.ads.zzqv
        // type-ref: com.google.android.gms.internal.ads.zzqw
        // type-ref: com.google.android.gms.internal.ads.zzqv
        // type-ref: com.google.android.gms.internal.ads.zzakn
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: com.google.android.gms.internal.ads.zzqv
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzro->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzc:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzt:long[][]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzc:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzro->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzc:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zza:com.google.android.gms.internal.ads.zzru
        // field-ref: com.google.android.gms.internal.ads.zzru->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zza:com.google.android.gms.internal.ads.zzru
        // field-ref: com.google.android.gms.internal.ads.zzru->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzro->zza:com.google.android.gms.internal.ads.zzru
        // field-ref: com.google.android.gms.internal.ads.zzru->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzru->zzf:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzg:int[]
        // field-ref: com.google.android.gms.internal.ads.zzro->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzoq->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzm:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzw:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzoq->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzqv->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzx:com.google.android.gms.internal.ads.zzakn
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzm:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zze:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzm:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzd:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zznv.zze(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznv.zzb(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzov.zzb(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzamf, int):void
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: com.google.android.gms.internal.ads.zzov.zza(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzah, int, boolean):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zznd.zzb(int, com.google.android.gms.internal.ads.zzamf):void
        // invoke: com.google.android.gms.internal.ads.zzov.zzb(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzamf, int):void
        // invoke: com.google.android.gms.internal.ads.zzov.zza(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzah, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzox.zzv(long, int, int, int, com.google.android.gms.internal.ads.zzow):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznv.zzb(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzrp.zzl(int):int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzk(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzd():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzrp.zzl(int):int
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzqw.<init>(int, com.google.android.gms.internal.ads.zzamf):void
        // invoke: com.google.android.gms.internal.ads.zzqv.zza(com.google.android.gms.internal.ads.zzqw):void
        // invoke: com.google.android.gms.internal.ads.zznv.zze(int):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzrp.zzi(long):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznv.zza(byte[], int, int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzt():long
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznv.zzb(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzD():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzo():long
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzakn.<init>(long, long, long, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzamf.zza(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznv.zzi(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzre.zzd(com.google.android.gms.internal.ads.zzamf):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzg():int
        // invoke: com.google.android.gms.internal.ads.zznv.zze(int):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zzqv.<init>(int, long):void
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzrp.zzi(long):void
        // invoke: com.google.android.gms.internal.ads.zzrp.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzaha.zzc(java.lang.String):com.google.android.gms.internal.ads.zzaha
    }
    public final zzd(long, long):void {
        // registers=10, insnsUnits=54, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzf:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzro->zzd:int
        // invoke: java.util.ArrayDeque.clear():void
        // invoke: com.google.android.gms.internal.ads.zzrp.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzrx.zza(long):int
        // invoke: com.google.android.gms.internal.ads.zzrx.zzb(long):int
    }
    public final zze():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzf(long):com.google.android.gms.internal.ads.zzor {
        // registers=15, insnsUnits=149, instructions=77, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzro[]
        // type-ref: com.google.android.gms.internal.ads.zzor
        // type-ref: com.google.android.gms.internal.ads.zzor
        // type-ref: com.google.android.gms.internal.ads.zzou
        // type-ref: com.google.android.gms.internal.ads.zzor
        // type-ref: com.google.android.gms.internal.ads.zzou
        // type-ref: com.google.android.gms.internal.ads.zzor
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzou->zza:com.google.android.gms.internal.ads.zzou
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzu:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // field-ref: com.google.android.gms.internal.ads.zzou->zza:com.google.android.gms.internal.ads.zzou
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzc:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrx->zzc:long[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzs:com.google.android.gms.internal.ads.zzro[]
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzu:int
        // field-ref: com.google.android.gms.internal.ads.zzro->zzb:com.google.android.gms.internal.ads.zzrx
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzor.<init>(com.google.android.gms.internal.ads.zzou, com.google.android.gms.internal.ads.zzou):void
        // invoke: com.google.android.gms.internal.ads.zzrp.zzk(com.google.android.gms.internal.ads.zzrx, long):int
        // invoke: com.google.android.gms.internal.ads.zzor.<init>(com.google.android.gms.internal.ads.zzou, com.google.android.gms.internal.ads.zzou):void
        // invoke: com.google.android.gms.internal.ads.zzrx.zzb(long):int
        // invoke: com.google.android.gms.internal.ads.zzrp.zzj(com.google.android.gms.internal.ads.zzrx, long, long):long
        // invoke: com.google.android.gms.internal.ads.zzrp.zzj(com.google.android.gms.internal.ads.zzrx, long, long):long
        // invoke: com.google.android.gms.internal.ads.zzou.<init>(long, long):void
        // invoke: com.google.android.gms.internal.ads.zzor.<init>(com.google.android.gms.internal.ads.zzou, com.google.android.gms.internal.ads.zzou):void
        // invoke: com.google.android.gms.internal.ads.zzou.<init>(long, long):void
        // invoke: com.google.android.gms.internal.ads.zzor.<init>(com.google.android.gms.internal.ads.zzou, com.google.android.gms.internal.ads.zzou):void
    }
    public final zzg():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzrp->zzv:long
    }
}
