package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzig implements com.google.android.gms.internal.ads.zzhe, com.google.android.gms.internal.ads.zznx, com.google.android.gms.internal.ads.zzkz, com.google.android.gms.internal.ads.zzle, com.google.android.gms.internal.ads.zzis {
    private static final java.util.Map zzb;
    private static final com.google.android.gms.internal.ads.zzafv zzc;
    private boolean zzA;
    private int zzB;
    private boolean zzC;
    private boolean zzD;
    private int zzE;
    private long zzF;
    private long zzG;
    private long zzH;
    private boolean zzI;
    private int zzJ;
    private boolean zzK;
    private boolean zzL;
    private final com.google.android.gms.internal.ads.zzku zzM;
    private final com.google.android.gms.internal.ads.zzko zzN;
    private final android.net.Uri zzd;
    private final com.google.android.gms.internal.ads.zzaj zze;
    private final com.google.android.gms.internal.ads.zzff zzf;
    private final com.google.android.gms.internal.ads.zzho zzg;
    private final com.google.android.gms.internal.ads.zzfa zzh;
    private final com.google.android.gms.internal.ads.zzic zzi;
    private final long zzj;
    private final com.google.android.gms.internal.ads.zzlh zzk;
    private final com.google.android.gms.internal.ads.zzhx zzl;
    private final com.google.android.gms.internal.ads.zzakw zzm;
    private final java.lang.Runnable zzn;
    private final java.lang.Runnable zzo;
    private final android.os.Handler zzp;
    private com.google.android.gms.internal.ads.zzhd zzq;
    private com.google.android.gms.internal.ads.zzajg zzr;
    private com.google.android.gms.internal.ads.zzit[] zzs;
    private com.google.android.gms.internal.ads.zzie[] zzt;
    private boolean zzu;
    private boolean zzv;
    private boolean zzw;
    private com.google.android.gms.internal.ads.zzif zzx;
    private com.google.android.gms.internal.ads.zzot zzy;
    private long zzz;

    static <clinit>():void {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // const-string: "Icy-MetaData"
        // const-string: "1"
        // const-string: "icy"
        // const-string: "application/x-icy"
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.ads.zzaft
        // field-ref: com.google.android.gms.internal.ads.zzig->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzig->zzc:com.google.android.gms.internal.ads.zzafv
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzaft.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaft.zzD(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzN(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
    }
    public <init>(android.net.Uri, com.google.android.gms.internal.ads.zzaj, com.google.android.gms.internal.ads.zzhx, com.google.android.gms.internal.ads.zzff, com.google.android.gms.internal.ads.zzfa, com.google.android.gms.internal.ads.zzku, com.google.android.gms.internal.ads.zzho, com.google.android.gms.internal.ads.zzic, com.google.android.gms.internal.ads.zzko, java.lang.String, int, byte[]):void {
        // registers=13, insnsUnits=89, instructions=43, tries=0
        // const-string: "ProgressiveMediaPeriod"
        // type-ref: com.google.android.gms.internal.ads.zzlh
        // type-ref: com.google.android.gms.internal.ads.zzakw
        // type-ref: com.google.android.gms.internal.ads.zzhy
        // type-ref: com.google.android.gms.internal.ads.zzhz
        // type-ref: com.google.android.gms.internal.ads.zzie[]
        // type-ref: com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzd:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzig->zze:com.google.android.gms.internal.ads.zzaj
        // field-ref: com.google.android.gms.internal.ads.zzig->zzf:com.google.android.gms.internal.ads.zzff
        // field-ref: com.google.android.gms.internal.ads.zzig->zzh:com.google.android.gms.internal.ads.zzfa
        // field-ref: com.google.android.gms.internal.ads.zzig->zzM:com.google.android.gms.internal.ads.zzku
        // field-ref: com.google.android.gms.internal.ads.zzig->zzg:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzig->zzi:com.google.android.gms.internal.ads.zzic
        // field-ref: com.google.android.gms.internal.ads.zzig->zzN:com.google.android.gms.internal.ads.zzko
        // field-ref: com.google.android.gms.internal.ads.zzig->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzl:com.google.android.gms.internal.ads.zzhx
        // field-ref: com.google.android.gms.internal.ads.zzaku->zza:com.google.android.gms.internal.ads.zzaku
        // field-ref: com.google.android.gms.internal.ads.zzig->zzm:com.google.android.gms.internal.ads.zzakw
        // field-ref: com.google.android.gms.internal.ads.zzig->zzn:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzig->zzo:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzig->zzt:com.google.android.gms.internal.ads.zzie[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzF:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzB:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzlh.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzakw.<init>(com.google.android.gms.internal.ads.zzaku):void
        // invoke: com.google.android.gms.internal.ads.zzhy.<init>(com.google.android.gms.internal.ads.zzig):void
        // invoke: com.google.android.gms.internal.ads.zzhz.<init>(com.google.android.gms.internal.ads.zzig):void
        // invoke: com.google.android.gms.internal.ads.zzamq.zzh(android.os.Handler$Callback):android.os.Handler
    }
    static zzG(com.google.android.gms.internal.ads.zzig):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzig.zzV():long
    }
    private final zzN(int):void {
        // registers=12, insnsUnits=41, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zzd:boolean[]
        // field-ref: com.google.android.gms.internal.ads.zzif->zza:com.google.android.gms.internal.ads.zzs
        // field-ref: com.google.android.gms.internal.ads.zzig->zzg:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzig->zzG:long
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzs.zza(int):com.google.android.gms.internal.ads.zzq
        // invoke: com.google.android.gms.internal.ads.zzq.zza(int):com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzalt.zzf(java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzho.zzl(int, com.google.android.gms.internal.ads.zzafv, int, java.lang.Object, long):void
    }
    private final zzO(int):void {
        // registers=6, insnsUnits=63, instructions=33, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zzb:boolean[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzG:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzJ:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzit.zzk(boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzb(boolean):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzp(com.google.android.gms.internal.ads.zziw):void
    }
    private final zzP():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzW():boolean
    }
    private final zzQ(com.google.android.gms.internal.ads.zzie):com.google.android.gms.internal.ads.zzox {
        // registers=10, insnsUnits=91, instructions=47, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzit
        // type-ref: com.google.android.gms.internal.ads.zzie[]
        // type-ref: com.google.android.gms.internal.ads.zzie[]
        // type-ref: com.google.android.gms.internal.ads.zzit[]
        // type-ref: com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzt:com.google.android.gms.internal.ads.zzie[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzN:com.google.android.gms.internal.ads.zzko
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzig->zzf:com.google.android.gms.internal.ads.zzff
        // field-ref: com.google.android.gms.internal.ads.zzig->zzh:com.google.android.gms.internal.ads.zzfa
        // field-ref: com.google.android.gms.internal.ads.zzig->zzt:com.google.android.gms.internal.ads.zzie[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzt:com.google.android.gms.internal.ads.zzie[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // invoke: com.google.android.gms.internal.ads.zzie.equals(java.lang.Object):boolean
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzit.<init>(com.google.android.gms.internal.ads.zzko, android.os.Looper, com.google.android.gms.internal.ads.zzff, com.google.android.gms.internal.ads.zzfa, byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzr(com.google.android.gms.internal.ads.zzis):void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zze(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zze(java.lang.Object[]):java.lang.Object[]
    }
    private final zzR():void {
        // registers=12, insnsUnits=212, instructions=109, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzq[]
        // type-ref: boolean[]
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // type-ref: com.google.android.gms.internal.ads.zzq
        // type-ref: com.google.android.gms.internal.ads.zzafv[]
        // type-ref: com.google.android.gms.internal.ads.zzif
        // type-ref: com.google.android.gms.internal.ads.zzs
        // field-ref: com.google.android.gms.internal.ads.zzig->zzL:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzu:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzm:com.google.android.gms.internal.ads.zzakw
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzig->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzr:com.google.android.gms.internal.ads.zzajg
        // field-ref: com.google.android.gms.internal.ads.zzig->zzt:com.google.android.gms.internal.ads.zzie[]
        // field-ref: com.google.android.gms.internal.ads.zzie->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzj:com.google.android.gms.internal.ads.zzaiv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzajg->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzf:com.google.android.gms.internal.ads.zzff
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // invoke: com.google.android.gms.internal.ads.zzit.zzh():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzakw.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzh():com.google.android.gms.internal.ads.zzafv
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzalt.zza(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzalt.zzb(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzaiv.<init>(com.google.android.gms.internal.ads.zzaiu[]):void
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzd(com.google.android.gms.internal.ads.zzaiu[]):com.google.android.gms.internal.ads.zzaiv
        // invoke: com.google.android.gms.internal.ads.zzafv.zza():com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzL(com.google.android.gms.internal.ads.zzaiv):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzafv.zza():com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzI(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzff.zza(com.google.android.gms.internal.ads.zzafv):int
        // invoke: com.google.android.gms.internal.ads.zzafv.zzb(int):com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzq.<init>(com.google.android.gms.internal.ads.zzafv[]):void
        // invoke: com.google.android.gms.internal.ads.zzs.<init>(com.google.android.gms.internal.ads.zzq[]):void
        // invoke: com.google.android.gms.internal.ads.zzif.<init>(com.google.android.gms.internal.ads.zzs, boolean[]):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzn(com.google.android.gms.internal.ads.zzhe):void
    }
    private final zzS(com.google.android.gms.internal.ads.zzib):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzF:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzF:long
        // invoke: com.google.android.gms.internal.ads.zzib.zzf(com.google.android.gms.internal.ads.zzib):long
    }
    private final zzT():void {
        // registers=29, insnsUnits=163, instructions=81, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzib
        // type-ref: com.google.android.gms.internal.ads.zzgx
        // field-ref: com.google.android.gms.internal.ads.zzig->zzd:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzig->zze:com.google.android.gms.internal.ads.zzaj
        // field-ref: com.google.android.gms.internal.ads.zzig->zzl:com.google.android.gms.internal.ads.zzhx
        // field-ref: com.google.android.gms.internal.ads.zzig->zzm:com.google.android.gms.internal.ads.zzakw
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzor->zza:com.google.android.gms.internal.ads.zzou
        // field-ref: com.google.android.gms.internal.ads.zzou->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzJ:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzg:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // invoke: com.google.android.gms.internal.ads.zzib.<init>(com.google.android.gms.internal.ads.zzig, android.net.Uri, com.google.android.gms.internal.ads.zzaj, com.google.android.gms.internal.ads.zzhx, com.google.android.gms.internal.ads.zznx, com.google.android.gms.internal.ads.zzakw):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzW():boolean
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzot.zzf(long):com.google.android.gms.internal.ads.zzor
        // invoke: com.google.android.gms.internal.ads.zzib.zzi(com.google.android.gms.internal.ads.zzib, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzc(long):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzU():int
        // invoke: com.google.android.gms.internal.ads.zzku.zza(int):int
        // invoke: com.google.android.gms.internal.ads.zzlh.zzh(com.google.android.gms.internal.ads.zzlc, com.google.android.gms.internal.ads.zzkz, int):long
        // invoke: com.google.android.gms.internal.ads.zzib.zze(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzgx.<init>(long, com.google.android.gms.internal.ads.zzan, android.net.Uri, java.util.Map, long, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzd(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzho.zzd(com.google.android.gms.internal.ads.zzgx, int, int, com.google.android.gms.internal.ads.zzafv, int, java.lang.Object, long, long):void
    }
    private final zzU():int {
        // registers=6, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // invoke: com.google.android.gms.internal.ads.zzit.zzd():int
    }
    private final zzV():long {
        // registers=8, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // invoke: com.google.android.gms.internal.ads.zzit.zzi():long
        // invoke: java.lang.Math.max(long, long):long
    }
    private final zzW():boolean {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
    }
    private final zzX():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    static zza():java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzb:java.util.Map
    }
    static zzn():com.google.android.gms.internal.ads.zzafv {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzc:com.google.android.gms.internal.ads.zzafv
    }
    static zzo(com.google.android.gms.internal.ads.zzig):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzj:long
    }
    static zzp(com.google.android.gms.internal.ads.zzig):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzo:java.lang.Runnable
    }
    static zzr(com.google.android.gms.internal.ads.zzig):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
    }
    static zzs(com.google.android.gms.internal.ads.zzig, com.google.android.gms.internal.ads.zzajg):com.google.android.gms.internal.ads.zzajg {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzr:com.google.android.gms.internal.ads.zzajg
    }
    static zzt(com.google.android.gms.internal.ads.zzig):com.google.android.gms.internal.ads.zzajg {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzr:com.google.android.gms.internal.ads.zzajg
    }
    final zzA(int, long):int {
        // registers=7, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzP():boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzN(int):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzn(long, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzit.zzo(int):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzO(int):void
    }
    public final zzB(int, int):com.google.android.gms.internal.ads.zzox {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzie
        // invoke: com.google.android.gms.internal.ads.zzie.<init>(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzQ(com.google.android.gms.internal.ads.zzie):com.google.android.gms.internal.ads.zzox
    }
    public final zzC():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzu:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzig->zzn:java.lang.Runnable
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzD(com.google.android.gms.internal.ads.zzot):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzia
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzia.<init>(com.google.android.gms.internal.ads.zzig, com.google.android.gms.internal.ads.zzot):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    final zzE():com.google.android.gms.internal.ads.zzox {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzie
        // invoke: com.google.android.gms.internal.ads.zzie.<init>(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzQ(com.google.android.gms.internal.ads.zzie):com.google.android.gms.internal.ads.zzox
    }
    public final zzF(com.google.android.gms.internal.ads.zzafv):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzig->zzn:java.lang.Runnable
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzH(com.google.android.gms.internal.ads.zzlc, long, long, java.io.IOException, int):com.google.android.gms.internal.ads.zzla {
        // registers=34, insnsUnits=265, instructions=140, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzib
        // type-ref: com.google.android.gms.internal.ads.zzgx
        // type-ref: com.google.android.gms.internal.ads.zzhc
        // type-ref: com.google.android.gms.internal.ads.zzky
        // type-ref: com.google.android.gms.internal.ads.zzaha
        // type-ref: java.io.FileNotFoundException
        // type-ref: com.google.android.gms.internal.ads.zzas
        // type-ref: com.google.android.gms.internal.ads.zzlg
        // type-ref: com.google.android.gms.internal.ads.zzak
        // type-ref: com.google.android.gms.internal.ads.zzak
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzky->zzc:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzak->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzky->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzlh->zzd:com.google.android.gms.internal.ads.zzla
        // field-ref: com.google.android.gms.internal.ads.zzig->zzJ:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzF:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlh->zzc:com.google.android.gms.internal.ads.zzla
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzG:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzJ:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzJ:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzg:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // invoke: com.google.android.gms.internal.ads.zzig.zzS(com.google.android.gms.internal.ads.zzib):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzc(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzlp
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzib.zze(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzlp.zzc():android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzlp.zzd():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzlp.zzb():long
        // invoke: com.google.android.gms.internal.ads.zzgx.<init>(long, com.google.android.gms.internal.ads.zzan, android.net.Uri, java.util.Map, long, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzd(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzadx.zza(long):long
        // invoke: com.google.android.gms.internal.ads.zzadx.zza(long):long
        // invoke: com.google.android.gms.internal.ads.zzhc.<init>(int, int, com.google.android.gms.internal.ads.zzafv, int, java.lang.Object, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzky.<init>(com.google.android.gms.internal.ads.zzgx, com.google.android.gms.internal.ads.zzhc, java.io.IOException, int):void
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzig.zzU():int
        // invoke: com.google.android.gms.internal.ads.zzot.zzg():long
        // invoke: com.google.android.gms.internal.ads.zzig.zzP():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzb(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzi(com.google.android.gms.internal.ads.zzib, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzlh.zze(boolean, long):com.google.android.gms.internal.ads.zzla
        // invoke: com.google.android.gms.internal.ads.zzla.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzib.zzd(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzho.zzj(com.google.android.gms.internal.ads.zzgx, int, int, com.google.android.gms.internal.ads.zzafv, int, java.lang.Object, long, long, java.io.IOException, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
    }
    public final zzI(com.google.android.gms.internal.ads.zzlc, long, long, boolean):void {
        // registers=23, insnsUnits=93, instructions=49, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzib
        // type-ref: com.google.android.gms.internal.ads.zzgx
        // field-ref: com.google.android.gms.internal.ads.zzig->zzg:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // invoke: com.google.android.gms.internal.ads.zzib.zzc(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzlp
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzib.zze(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzlp.zzc():android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzlp.zzd():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzlp.zzb():long
        // invoke: com.google.android.gms.internal.ads.zzgx.<init>(long, com.google.android.gms.internal.ads.zzan, android.net.Uri, java.util.Map, long, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzib.zzd(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzho.zzh(com.google.android.gms.internal.ads.zzgx, int, int, com.google.android.gms.internal.ads.zzafv, int, java.lang.Object, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzS(com.google.android.gms.internal.ads.zzib):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzb(boolean):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzp(com.google.android.gms.internal.ads.zziw):void
    }
    public final zzJ(com.google.android.gms.internal.ads.zzlc, long, long):void {
        // registers=22, insnsUnits=119, instructions=60, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzib
        // type-ref: com.google.android.gms.internal.ads.zzgx
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzi:com.google.android.gms.internal.ads.zzic
        // field-ref: com.google.android.gms.internal.ads.zzig->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzg:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // invoke: com.google.android.gms.internal.ads.zzot.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzV():long
        // invoke: com.google.android.gms.internal.ads.zzic.zzb(long, boolean, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzc(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzlp
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzib.zze(com.google.android.gms.internal.ads.zzib):com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzlp.zzc():android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzlp.zzd():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzlp.zzb():long
        // invoke: com.google.android.gms.internal.ads.zzgx.<init>(long, com.google.android.gms.internal.ads.zzan, android.net.Uri, java.util.Map, long, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzib.zzb(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzib.zzd(com.google.android.gms.internal.ads.zzib):long
        // invoke: com.google.android.gms.internal.ads.zzho.zzf(com.google.android.gms.internal.ads.zzgx, int, int, com.google.android.gms.internal.ads.zzafv, int, java.lang.Object, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzS(com.google.android.gms.internal.ads.zzib):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzp(com.google.android.gms.internal.ads.zziw):void
    }
    final zzK(com.google.android.gms.internal.ads.zzot):void {
        // registers=11, insnsUnits=74, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzos
        // field-ref: com.google.android.gms.internal.ads.zzig->zzr:com.google.android.gms.internal.ads.zzajg
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzF:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzi:com.google.android.gms.internal.ads.zzic
        // field-ref: com.google.android.gms.internal.ads.zzig->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // invoke: com.google.android.gms.internal.ads.zzos.<init>(long, long):void
        // invoke: com.google.android.gms.internal.ads.zzot.zzg():long
        // invoke: com.google.android.gms.internal.ads.zzot.zzg():long
        // invoke: com.google.android.gms.internal.ads.zzot.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzic.zzb(long, boolean, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzR():void
    }
    final zzL():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzL:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzp(com.google.android.gms.internal.ads.zziw):void
    }
    final zzM():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzig.zzR():void
    }
    public final zzb(com.google.android.gms.internal.ads.zzhd, long):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // field-ref: com.google.android.gms.internal.ads.zzig->zzm:com.google.android.gms.internal.ads.zzakw
        // invoke: com.google.android.gms.internal.ads.zzakw.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzT():void
    }
    public final zzc():void {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "Loading finished before preparation is complete."
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzy():void
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
    }
    public final zzd():com.google.android.gms.internal.ads.zzs {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zza:com.google.android.gms.internal.ads.zzs
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
    }
    public final zze(long, boolean):void {
        // registers=9, insnsUnits=34, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zzc:boolean[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzig.zzW():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzp(long, boolean, boolean):void
    }
    public final zzf(long):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final zzg():long {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzJ:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzG:long
        // invoke: com.google.android.gms.internal.ads.zzig.zzU():int
    }
    public final zzh():long {
        // registers=12, insnsUnits=85, instructions=45, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zzb:boolean[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzG:long
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzig.zzW():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzj():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzi():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzig.zzV():long
    }
    public final zzi(long):long {
        // registers=8, insnsUnits=119, instructions=65, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zzb:boolean[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzG:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzH:long
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzot.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzW():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzm(long, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzlh.zzi():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzit.zzb(boolean):void
    }
    public final zzj(long, com.google.android.gms.internal.ads.zzahz):long {
        // registers=20, insnsUnits=122, instructions=68, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzig->zzy:com.google.android.gms.internal.ads.zzot
        // field-ref: com.google.android.gms.internal.ads.zzor->zza:com.google.android.gms.internal.ads.zzou
        // field-ref: com.google.android.gms.internal.ads.zzou->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzor->zzb:com.google.android.gms.internal.ads.zzou
        // field-ref: com.google.android.gms.internal.ads.zzou->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzahz->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzahz->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzahz->zzg:long
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzot.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzot.zzf(long):com.google.android.gms.internal.ads.zzor
        // invoke: com.google.android.gms.internal.ads.zzamq.zzB(long, long, long):long
        // invoke: com.google.android.gms.internal.ads.zzamq.zzA(long, long, long):long
        // invoke: java.lang.Math.abs(long):long
        // invoke: java.lang.Math.abs(long):long
    }
    public final zzk():long {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // invoke: com.google.android.gms.internal.ads.zzig.zzh():long
    }
    public final zzl(long):boolean {
        // registers=3, insnsUnits=45, instructions=24, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzm:com.google.android.gms.internal.ads.zzakw
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // invoke: com.google.android.gms.internal.ads.zzlh.zzf():boolean
        // invoke: com.google.android.gms.internal.ads.zzakw.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzlh.zzi():boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzT():void
    }
    public final zzm():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzm:com.google.android.gms.internal.ads.zzakw
        // invoke: com.google.android.gms.internal.ads.zzlh.zzi():boolean
        // invoke: com.google.android.gms.internal.ads.zzakw.zze():boolean
    }
    public final zzq(com.google.android.gms.internal.ads.zzjg[], boolean[], com.google.android.gms.internal.ads.zziu[], boolean[], long):long {
        // registers=14, insnsUnits=230, instructions=127, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzid
        // type-ref: com.google.android.gms.internal.ads.zzid
        // field-ref: com.google.android.gms.internal.ads.zzig->zzx:com.google.android.gms.internal.ads.zzif
        // field-ref: com.google.android.gms.internal.ads.zzif->zza:com.google.android.gms.internal.ads.zzs
        // field-ref: com.google.android.gms.internal.ads.zzif->zzc:boolean[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzC:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzig->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzC:boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzX():void
        // invoke: com.google.android.gms.internal.ads.zzid.zza(com.google.android.gms.internal.ads.zzid):int
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzjg.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzjg.zze(int):int
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzjg.zzb():com.google.android.gms.internal.ads.zzq
        // invoke: com.google.android.gms.internal.ads.zzs.zzb(com.google.android.gms.internal.ads.zzq):int
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzid.<init>(com.google.android.gms.internal.ads.zzig, int):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzm(long, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzlh.zzi():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzit.zzb(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzig.zzi(long):long
    }
    public final zzu():void {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzp:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzig->zzq:com.google.android.gms.internal.ads.zzhd
        // field-ref: com.google.android.gms.internal.ads.zzig->zzL:boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zze():void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzk(com.google.android.gms.internal.ads.zzle):void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
    public final zzv():void {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzl:com.google.android.gms.internal.ads.zzhx
        // invoke: com.google.android.gms.internal.ads.zzit.zza():void
        // invoke: com.google.android.gms.internal.ads.zzhx.zzb():void
    }
    final zzw(int):boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzP():boolean
        // invoke: com.google.android.gms.internal.ads.zzit.zzk(boolean):boolean
    }
    final zzx(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // invoke: com.google.android.gms.internal.ads.zzit.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzig.zzy():void
    }
    final zzy():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzk:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzig->zzB:int
        // invoke: com.google.android.gms.internal.ads.zzku.zza(int):int
        // invoke: com.google.android.gms.internal.ads.zzlh.zzl(int):void
    }
    final zzz(int, com.google.android.gms.internal.ads.zzafw, com.google.android.gms.internal.ads.zzaf, int):int {
        // registers=8, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzig->zzs:com.google.android.gms.internal.ads.zzit[]
        // field-ref: com.google.android.gms.internal.ads.zzig->zzK:boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzP():boolean
        // invoke: com.google.android.gms.internal.ads.zzig.zzN(int):void
        // invoke: com.google.android.gms.internal.ads.zzit.zzl(com.google.android.gms.internal.ads.zzafw, com.google.android.gms.internal.ads.zzaf, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzig.zzO(int):void
    }
}
