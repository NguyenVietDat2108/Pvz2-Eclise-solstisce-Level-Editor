package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzqq implements com.google.android.gms.internal.ads.zznu {
    public static final com.google.android.gms.internal.ads.zzoa zza;
    private static final com.google.android.gms.internal.ads.zzaju zzb;
    private final com.google.android.gms.internal.ads.zzamf zzc;
    private final com.google.android.gms.internal.ads.zzon zzd;
    private final com.google.android.gms.internal.ads.zzoj zze;
    private final com.google.android.gms.internal.ads.zzol zzf;
    private final com.google.android.gms.internal.ads.zzox zzg;
    private com.google.android.gms.internal.ads.zznx zzh;
    private com.google.android.gms.internal.ads.zzox zzi;
    private com.google.android.gms.internal.ads.zzox zzj;
    private int zzk;
    private com.google.android.gms.internal.ads.zzaiv zzl;
    private long zzm;
    private long zzn;
    private long zzo;
    private int zzp;
    private com.google.android.gms.internal.ads.zzqs zzq;
    private boolean zzr;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzqo->zza:com.google.android.gms.internal.ads.zzoa
        // field-ref: com.google.android.gms.internal.ads.zzqq->zza:com.google.android.gms.internal.ads.zzoa
        // field-ref: com.google.android.gms.internal.ads.zzqp->zza:com.google.android.gms.internal.ads.zzaju
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzb:com.google.android.gms.internal.ads.zzaju
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzqq.<init>(int):void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=50, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: com.google.android.gms.internal.ads.zzon
        // type-ref: com.google.android.gms.internal.ads.zzoj
        // type-ref: com.google.android.gms.internal.ads.zzol
        // type-ref: com.google.android.gms.internal.ads.zznt
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzqq->zze:com.google.android.gms.internal.ads.zzoj
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzf:com.google.android.gms.internal.ads.zzol
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzg:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzj:com.google.android.gms.internal.ads.zzox
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzon.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzoj.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzol.<init>():void
        // invoke: com.google.android.gms.internal.ads.zznt.<init>():void
    }
    private final zzf(com.google.android.gms.internal.ads.zznv):int {
        // registers=18, insnsUnits=617, instructions=318, tries=1
        // const-string: "TLEN"
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zzakb
        // type-ref: com.google.android.gms.internal.ads.zzakb
        // type-ref: com.google.android.gms.internal.ads.zzakf
        // type-ref: com.google.android.gms.internal.ads.zzakf
        // type-ref: com.google.android.gms.internal.ads.zzqr
        // type-ref: com.google.android.gms.internal.ads.zzaft
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zzqm
        // type-ref: com.google.android.gms.internal.ads.zzqm
        // type-ref: com.google.android.gms.internal.ads.zznp
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzon->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzon->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzqq->zze:com.google.android.gms.internal.ads.zzoj
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zze:com.google.android.gms.internal.ads.zzoj
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzoj->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzl:com.google.android.gms.internal.ads.zzaiv
        // field-ref: com.google.android.gms.internal.ads.zzakf->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzakf->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzh:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzj:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zze:com.google.android.gms.internal.ads.zzoj
        // field-ref: com.google.android.gms.internal.ads.zzoj->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zze:com.google.android.gms.internal.ads.zzoj
        // field-ref: com.google.android.gms.internal.ads.zzoj->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzl:com.google.android.gms.internal.ads.zzaiv
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzon->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzj:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzj:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzp:int
        // invoke: com.google.android.gms.internal.ads.zzqq.zzh(com.google.android.gms.internal.ads.zznv, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zze():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zze():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zznv.zzo():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzqt.zza(long, long, com.google.android.gms.internal.ads.zzon, com.google.android.gms.internal.ads.zzamf):com.google.android.gms.internal.ads.zzqt
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznv.zzo():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzqu.zza(long, long, com.google.android.gms.internal.ads.zzon, com.google.android.gms.internal.ads.zzamf):com.google.android.gms.internal.ads.zzqu
        // invoke: com.google.android.gms.internal.ads.zzoj.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznp.zzj(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzr():int
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzqs.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzqq.zzj(com.google.android.gms.internal.ads.zznv, boolean):com.google.android.gms.internal.ads.zzqs
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzaiv.zza():int
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzb(int):com.google.android.gms.internal.ads.zzaiu
        // invoke: com.google.android.gms.internal.ads.zzaiv.zza():int
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzb(int):com.google.android.gms.internal.ads.zzaiu
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzadx.zzb(long):long
        // invoke: com.google.android.gms.internal.ads.zzqn.zza(long, com.google.android.gms.internal.ads.zzakb, long):com.google.android.gms.internal.ads.zzqn
        // invoke: com.google.android.gms.internal.ads.zzqr.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzqs.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzqq.zzj(com.google.android.gms.internal.ads.zznv, boolean):com.google.android.gms.internal.ads.zzqs
        // invoke: com.google.android.gms.internal.ads.zznx.zzD(com.google.android.gms.internal.ads.zzot):void
        // invoke: com.google.android.gms.internal.ads.zzaft.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaft.zzN(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzO(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzaa(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzab(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzad(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzae(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzL(com.google.android.gms.internal.ads.zzaiv):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzox.zzs(com.google.android.gms.internal.ads.zzafv):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zzqq.zzi(com.google.android.gms.internal.ads.zznv):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzqq.zzk(int, long):boolean
        // invoke: com.google.android.gms.internal.ads.zzoo.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzon.zza(int):boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzqs.zzb(long):long
        // invoke: com.google.android.gms.internal.ads.zzqq.zzg(long):long
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzox.zzx(com.google.android.gms.internal.ads.zzah, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzqq.zzg(long):long
        // invoke: com.google.android.gms.internal.ads.zzox.zzv(long, int, int, int, com.google.android.gms.internal.ads.zzow):void
    }
    private final zzg(long):long {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzon->zzd:int
    }
    private final zzh(com.google.android.gms.internal.ads.zznv, boolean):boolean {
        // registers=14, insnsUnits=176, instructions=98, tries=0
        // const-string: "Searched too many bytes."
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: java.io.EOFException
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zznp
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzf:com.google.android.gms.internal.ads.zzol
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzl:com.google.android.gms.internal.ads.zzaiv
        // field-ref: com.google.android.gms.internal.ads.zzqq->zze:com.google.android.gms.internal.ads.zzoj
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzk:int
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzol.zza(com.google.android.gms.internal.ads.zznv, com.google.android.gms.internal.ads.zzaju):com.google.android.gms.internal.ads.zzaiv
        // invoke: com.google.android.gms.internal.ads.zzoj.zza(com.google.android.gms.internal.ads.zzaiv):boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzm():long
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzqq.zzi(com.google.android.gms.internal.ads.zznv):boolean
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzqq.zzk(int, long):boolean
        // invoke: com.google.android.gms.internal.ads.zzoo.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznp.zzj(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzon.zza(int):boolean
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zznp.zzj(int, boolean):boolean
    }
    private final zzi(com.google.android.gms.internal.ads.zznv):boolean {
        // registers=10, insnsUnits=45, instructions=27, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // invoke: com.google.android.gms.internal.ads.zzqs.zzc():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzm():long
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznv.zzh(byte[], int, int, boolean):boolean
    }
    private final zzj(com.google.android.gms.internal.ads.zznv, boolean):com.google.android.gms.internal.ads.zzqs {
        // registers=11, insnsUnits=48, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zzql
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzc:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzd:com.google.android.gms.internal.ads.zzon
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzon.zza(int):boolean
        // invoke: com.google.android.gms.internal.ads.zznv.zzo():long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzql.<init>(long, long, com.google.android.gms.internal.ads.zzon, boolean):void
    }
    private static zzk(int, long):boolean {
        // registers=7, insnsUnits=17, instructions=11, tries=0
    }
    public final zza(com.google.android.gms.internal.ads.zznv):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzqq.zzh(com.google.android.gms.internal.ads.zznv, boolean):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zznx):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzh:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzi:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzj:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzh:com.google.android.gms.internal.ads.zznx
        // invoke: com.google.android.gms.internal.ads.zznx.zzB(int, int):com.google.android.gms.internal.ads.zzox
        // invoke: com.google.android.gms.internal.ads.zznx.zzC():void
    }
    public final zzc(com.google.android.gms.internal.ads.zznv, com.google.android.gms.internal.ads.zzoq):int {
        // registers=7, insnsUnits=44, instructions=24, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzqm
        // type-ref: com.google.android.gms.internal.ads.zzqm
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzi:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
        // invoke: com.google.android.gms.internal.ads.zzakt.zze(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzqq.zzf(com.google.android.gms.internal.ads.zznv):int
        // invoke: com.google.android.gms.internal.ads.zzqq.zzg(long):long
        // invoke: com.google.android.gms.internal.ads.zzqs.zzg():long
    }
    public final zzd(long, long):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzqm
        // type-ref: com.google.android.gms.internal.ads.zzqm
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzq:com.google.android.gms.internal.ads.zzqs
    }
    public final zze():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzqq->zzr:boolean
    }
}
