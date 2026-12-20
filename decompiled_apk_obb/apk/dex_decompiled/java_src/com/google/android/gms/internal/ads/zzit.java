package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzit implements com.google.android.gms.internal.ads.zzox {
    private com.google.android.gms.internal.ads.zzafv zzA;
    private boolean zzB;
    private boolean zzC;
    private com.google.android.gms.internal.ads.zzfg zzD;
    private final com.google.android.gms.internal.ads.zzin zza;
    private final com.google.android.gms.internal.ads.zziq zzb;
    private final com.google.android.gms.internal.ads.zzja zzc;
    private final com.google.android.gms.internal.ads.zzff zzd;
    private final com.google.android.gms.internal.ads.zzfa zze;
    private final android.os.Looper zzf;
    private com.google.android.gms.internal.ads.zzis zzg;
    private com.google.android.gms.internal.ads.zzafv zzh;
    private int zzi;
    private int[] zzj;
    private long[] zzk;
    private int[] zzl;
    private int[] zzm;
    private long[] zzn;
    private com.google.android.gms.internal.ads.zzow[] zzo;
    private int zzp;
    private int zzq;
    private int zzr;
    private int zzs;
    private long zzt;
    private long zzu;
    private long zzv;
    private boolean zzw;
    private boolean zzx;
    private boolean zzy;
    private com.google.android.gms.internal.ads.zzafv zzz;

    protected <init>(com.google.android.gms.internal.ads.zzko, android.os.Looper, com.google.android.gms.internal.ads.zzff, com.google.android.gms.internal.ads.zzfa, byte[]):void {
        // registers=6, insnsUnits=75, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzin
        // type-ref: com.google.android.gms.internal.ads.zziq
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzow[]
        // type-ref: com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzf:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzit->zzd:com.google.android.gms.internal.ads.zzff
        // field-ref: com.google.android.gms.internal.ads.zzit->zze:com.google.android.gms.internal.ads.zzfa
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // field-ref: com.google.android.gms.internal.ads.zzit->zzb:com.google.android.gms.internal.ads.zziq
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzj:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzo:com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zzio->zza:com.google.android.gms.internal.ads.zzakx
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzu:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzy:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzx:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzin.<init>(com.google.android.gms.internal.ads.zzko, byte[]):void
        // invoke: com.google.android.gms.internal.ads.zziq.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzja.<init>(com.google.android.gms.internal.ads.zzakx):void
    }
    private final zzA(com.google.android.gms.internal.ads.zzafw, com.google.android.gms.internal.ads.zzaf, boolean, boolean, com.google.android.gms.internal.ads.zziq):int {
        // registers=11, insnsUnits=134, instructions=77, tries=5
        // type-ref: com.google.android.gms.internal.ads.zzir
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzir->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zziq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zziq->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzo:com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zziq->zzc:com.google.android.gms.internal.ads.zzow
        // invoke: com.google.android.gms.internal.ads.zzit.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzH(com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafw):void
        // invoke: com.google.android.gms.internal.ads.zzz.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzja.zza(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: com.google.android.gms.internal.ads.zzit.zzI(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzz.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzz.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzH(com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafw):void
    }
    private final zzB(com.google.android.gms.internal.ads.zzafv):boolean {
        // registers=4, insnsUnits=73, instructions=42, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzir
        // type-ref: com.google.android.gms.internal.ads.zzir
        // field-ref: com.google.android.gms.internal.ads.zzit->zzy:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzir->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzir->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzit->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzC:boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzja.zzf():boolean
        // invoke: com.google.android.gms.internal.ads.zzja.zzc():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzafv.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzja.zzc():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzalt.zzc(java.lang.String, java.lang.String):boolean
    }
    private final zzC(long, boolean, boolean):long {
        // registers=14, insnsUnits=50, instructions=33, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzJ(int, int, long, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzit.zzK(int):long
    }
    private final zzD():long {
        // registers=3, insnsUnits=18, instructions=13, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzK(int):long
    }
    private final zzE():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzD:com.google.android.gms.internal.ads.zzfg
        // field-ref: com.google.android.gms.internal.ads.zzit->zzD:com.google.android.gms.internal.ads.zzfg
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
    }
    private final zzF(long, int, long, int, com.google.android.gms.internal.ads.zzow):void {
        // registers=16, insnsUnits=251, instructions=129, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzir
        // type-ref: com.google.android.gms.internal.ads.zzir
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzo:com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzj:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzir->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzfe->zzb:com.google.android.gms.internal.ads.zzfe
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzo:com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzj:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzo:com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzj:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzo:com.google.android.gms.internal.ads.zzow[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzj:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: com.google.android.gms.internal.ads.zzja.zzf():boolean
        // invoke: com.google.android.gms.internal.ads.zzja.zzc():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzafv.equals(java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzir.<init>(com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzfe, com.google.android.gms.internal.ads.zzip):void
        // invoke: com.google.android.gms.internal.ads.zzja.zzb(int, java.lang.Object):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private final zzG():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
    }
    private final zzH(com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafw):void {
        // registers=8, insnsUnits=67, instructions=36, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfg
        // type-ref: com.google.android.gms.internal.ads.zzey
        // type-ref: com.google.android.gms.internal.ads.zzfi
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzo:com.google.android.gms.internal.ads.zzn
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzo:com.google.android.gms.internal.ads.zzn
        // field-ref: com.google.android.gms.internal.ads.zzit->zzd:com.google.android.gms.internal.ads.zzff
        // field-ref: com.google.android.gms.internal.ads.zzafw->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzD:com.google.android.gms.internal.ads.zzfg
        // field-ref: com.google.android.gms.internal.ads.zzafw->zzb:com.google.android.gms.internal.ads.zzfg
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzo:com.google.android.gms.internal.ads.zzn
        // field-ref: com.google.android.gms.internal.ads.zzit->zzD:com.google.android.gms.internal.ads.zzfg
        // field-ref: com.google.android.gms.internal.ads.zzafw->zzb:com.google.android.gms.internal.ads.zzfg
        // invoke: com.google.android.gms.internal.ads.zzff.zza(com.google.android.gms.internal.ads.zzafv):int
        // invoke: com.google.android.gms.internal.ads.zzafv.zzb(int):com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfi.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzey.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzfg.<init>(com.google.android.gms.internal.ads.zzey):void
    }
    private final zzI(int):boolean {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzD:com.google.android.gms.internal.ads.zzfg
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
    }
    private final zzJ(int, int, long, boolean):int {
        // registers=12, insnsUnits=41, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
    }
    private final zzK(int):long {
        // registers=13, insnsUnits=116, instructions=66, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzu:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzm:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzu:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzl:int[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzk:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzja.zzd(int):void
    }
    private final zzL(int):int {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzi:int
    }
    static final zzw(com.google.android.gms.internal.ads.zzir):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzir->zzb:com.google.android.gms.internal.ads.zzfe
    }
    private final zzz():void {
        // registers=2, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // invoke: com.google.android.gms.internal.ads.zzin.zzb():void
    }
    public final zza():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzit.zzb(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzE():void
    }
    public final zzb(boolean):void {
        // registers=6, insnsUnits=42, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzx:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzu:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzz:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzy:boolean
        // invoke: com.google.android.gms.internal.ads.zzin.zza():void
        // invoke: com.google.android.gms.internal.ads.zzja.zze():void
    }
    public final zzc(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzt:long
    }
    public final zzd():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
    }
    public final zze():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzit.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzit.zzE():void
    }
    public final zzf():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzD:com.google.android.gms.internal.ads.zzfg
        // invoke: com.google.android.gms.internal.ads.zzfg.zza():com.google.android.gms.internal.ads.zzey
    }
    public final zzg():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
    }
    public final zzh():com.google.android.gms.internal.ads.zzafv {
        // registers=2, insnsUnits=15, instructions=12, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzit->zzy:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
    }
    public final zzi():long {
        // registers=3, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
    }
    public final zzj():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzit->zzw:boolean
    }
    public final zzk(boolean):boolean {
        // registers=5, insnsUnits=65, instructions=41, tries=3
        // type-ref: com.google.android.gms.internal.ads.zzir
        // field-ref: com.google.android.gms.internal.ads.zzit->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzc:com.google.android.gms.internal.ads.zzja
        // field-ref: com.google.android.gms.internal.ads.zzit->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzir->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzh:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzja.zza(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: com.google.android.gms.internal.ads.zzit.zzI(int):boolean
    }
    public final zzl(com.google.android.gms.internal.ads.zzafw, com.google.android.gms.internal.ads.zzaf, int, boolean):int {
        // registers=13, insnsUnits=63, instructions=39, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzb:com.google.android.gms.internal.ads.zziq
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // field-ref: com.google.android.gms.internal.ads.zzit->zzb:com.google.android.gms.internal.ads.zziq
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // field-ref: com.google.android.gms.internal.ads.zzit->zzb:com.google.android.gms.internal.ads.zziq
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzA(com.google.android.gms.internal.ads.zzafw, com.google.android.gms.internal.ads.zzaf, boolean, boolean, com.google.android.gms.internal.ads.zziq):int
        // invoke: com.google.android.gms.internal.ads.zzz.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzin.zzd(com.google.android.gms.internal.ads.zzaf, com.google.android.gms.internal.ads.zziq):void
        // invoke: com.google.android.gms.internal.ads.zzin.zzc(com.google.android.gms.internal.ads.zzaf, com.google.android.gms.internal.ads.zziq):void
    }
    public final zzm(long, boolean):boolean {
        // registers=12, insnsUnits=66, instructions=41, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzz():void
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: com.google.android.gms.internal.ads.zzit.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzJ(int, int, long, boolean):int
    }
    public final zzn(long, boolean):int {
        // registers=12, insnsUnits=63, instructions=41, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzn:long[]
        // field-ref: com.google.android.gms.internal.ads.zzit->zzv:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // invoke: com.google.android.gms.internal.ads.zzit.zzL(int):int
        // invoke: com.google.android.gms.internal.ads.zzit.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzJ(int, int, long, boolean):int
    }
    public final zzo(int):void {
        // registers=5, insnsUnits=27, instructions=19, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzit->zzs:int
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
    }
    public final zzp(long, boolean, boolean):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // invoke: com.google.android.gms.internal.ads.zzit.zzC(long, boolean, boolean):long
        // invoke: com.google.android.gms.internal.ads.zzin.zze(long):void
    }
    public final zzq():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // invoke: com.google.android.gms.internal.ads.zzit.zzD():long
        // invoke: com.google.android.gms.internal.ads.zzin.zze(long):void
    }
    public final zzr(com.google.android.gms.internal.ads.zzis):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzg:com.google.android.gms.internal.ads.zzis
    }
    public final zzs(com.google.android.gms.internal.ads.zzafv):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zzz:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzg:com.google.android.gms.internal.ads.zzis
        // invoke: com.google.android.gms.internal.ads.zzit.zzB(com.google.android.gms.internal.ads.zzafv):boolean
        // invoke: com.google.android.gms.internal.ads.zzis.zzF(com.google.android.gms.internal.ads.zzafv):void
    }
    public final zzt(com.google.android.gms.internal.ads.zzah, int, boolean, int):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // invoke: com.google.android.gms.internal.ads.zzin.zzg(com.google.android.gms.internal.ads.zzah, int, boolean):int
    }
    public final zzu(com.google.android.gms.internal.ads.zzamf, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // invoke: com.google.android.gms.internal.ads.zzin.zzh(com.google.android.gms.internal.ads.zzamf, int):void
    }
    public final zzv(long, int, int, int, com.google.android.gms.internal.ads.zzow):void {
        // registers=15, insnsUnits=82, instructions=46, tries=0
        // const-string: "Overriding unexpected non-sync sample for format: "
        // const-string: "SampleQueue"
        // field-ref: com.google.android.gms.internal.ads.zzit->zzx:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzx:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzit->zzC:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zzA:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzit->zzC:boolean
        // field-ref: com.google.android.gms.internal.ads.zzit->zza:com.google.android.gms.internal.ads.zzin
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzin.zzf():long
        // invoke: com.google.android.gms.internal.ads.zzit.zzF(long, int, long, int, com.google.android.gms.internal.ads.zzow):void
    }
    public final zzx(com.google.android.gms.internal.ads.zzah, int, boolean):int {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzov.zza(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzah, int, boolean):int
    }
    public final zzy(com.google.android.gms.internal.ads.zzamf, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzov.zzb(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzamf, int):void
    }
}
