package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaie extends com.google.android.gms.internal.ads.zzadu implements com.google.android.gms.internal.ads.zzahp {
    private float zzA;
    private boolean zzB;
    private java.util.List zzC;
    private boolean zzD;
    private boolean zzE;
    private com.google.android.gms.internal.ads.zzaee zzF;
    private com.google.android.gms.internal.ads.zzy zzG;
    protected final com.google.android.gms.internal.ads.zzahv[] zzb;
    private final com.google.android.gms.internal.ads.zzakw zzc;
    private final android.content.Context zzd;
    private final com.google.android.gms.internal.ads.zzafe zze;
    private final com.google.android.gms.internal.ads.zzaib zzf;
    private final com.google.android.gms.internal.ads.zzaic zzg;
    private final java.util.concurrent.CopyOnWriteArraySet zzh;
    private final com.google.android.gms.internal.ads.zzcy zzi;
    private final com.google.android.gms.internal.ads.zzadp zzj;
    private final com.google.android.gms.internal.ads.zzadt zzk;
    private final com.google.android.gms.internal.ads.zzaij zzl;
    private final com.google.android.gms.internal.ads.zzair zzm;
    private final com.google.android.gms.internal.ads.zzais zzn;
    private com.google.android.gms.internal.ads.zzafv zzo;
    private com.google.android.gms.internal.ads.zzafv zzp;
    private android.media.AudioTrack zzq;
    private java.lang.Object zzr;
    private android.view.Surface zzs;
    private int zzt;
    private int zzu;
    private int zzv;
    private com.google.android.gms.internal.ads.zzaz zzw;
    private com.google.android.gms.internal.ads.zzaz zzx;
    private int zzy;
    private com.google.android.gms.internal.ads.zzg zzz;

    protected <init>(com.google.android.gms.internal.ads.zzaia):void {
        // registers=42, insnsUnits=487, instructions=242, tries=3
        // type-ref: com.google.android.gms.internal.ads.zzakw
        // type-ref: com.google.android.gms.internal.ads.zzaib
        // type-ref: com.google.android.gms.internal.ads.zzaic
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // type-ref: android.os.Handler
        // type-ref: android.media.AudioTrack
        // type-ref: com.google.android.gms.internal.ads.zzahh
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzafe
        // type-ref: com.google.android.gms.internal.ads.zzadp
        // type-ref: com.google.android.gms.internal.ads.zzadt
        // type-ref: com.google.android.gms.internal.ads.zzaij
        // type-ref: com.google.android.gms.internal.ads.zzair
        // type-ref: com.google.android.gms.internal.ads.zzais
        // field-ref: com.google.android.gms.internal.ads.zzaku->zza:com.google.android.gms.internal.ads.zzaku
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzc:com.google.android.gms.internal.ads.zzakw
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzd:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzz:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzf:com.google.android.gms.internal.ads.zzaib
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzg:com.google.android.gms.internal.ads.zzaic
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzh:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzb:com.google.android.gms.internal.ads.zzahv[]
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzA:float
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzC:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzj:com.google.android.gms.internal.ads.zzadp
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzk:com.google.android.gms.internal.ads.zzadt
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzl:com.google.android.gms.internal.ads.zzaij
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzz:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzg->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzm:com.google.android.gms.internal.ads.zzair
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzn:com.google.android.gms.internal.ads.zzais
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzF:com.google.android.gms.internal.ads.zzaee
        // field-ref: com.google.android.gms.internal.ads.zzy->zza:com.google.android.gms.internal.ads.zzy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzG:com.google.android.gms.internal.ads.zzy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzz:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzc:com.google.android.gms.internal.ads.zzakw
        // invoke: com.google.android.gms.internal.ads.zzadu.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzakw.<init>(com.google.android.gms.internal.ads.zzaku):void
        // invoke: com.google.android.gms.internal.ads.zzaia.zza(com.google.android.gms.internal.ads.zzaia):android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaia.zzh(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzcy
        // invoke: com.google.android.gms.internal.ads.zzaia.zzj(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzg
        // invoke: com.google.android.gms.internal.ads.zzaib.<init>(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzaid):void
        // invoke: com.google.android.gms.internal.ads.zzaic.<init>(com.google.android.gms.internal.ads.zzaid):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaia.zzi(com.google.android.gms.internal.ads.zzaia):android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.internal.ads.zzaia.zzb(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzahy
        // invoke: com.google.android.gms.internal.ads.zzahy.zza(android.os.Handler, com.google.android.gms.internal.ads.zzmu, com.google.android.gms.internal.ads.zzdq, com.google.android.gms.internal.ads.zzakr, com.google.android.gms.internal.ads.zzaiw):com.google.android.gms.internal.ads.zzahv[]
        // invoke: android.media.AudioTrack.getAudioSessionId():int
        // invoke: android.media.AudioTrack.release():void
        // invoke: android.media.AudioTrack.<init>(int, int, int, int, int, int, int):void
        // invoke: android.media.AudioTrack.getAudioSessionId():int
        // invoke: com.google.android.gms.internal.ads.zzadx.zzc(android.content.Context):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzahh.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzahh.zzc(int[]):com.google.android.gms.internal.ads.zzahh
        // invoke: com.google.android.gms.internal.ads.zzahh.zze():com.google.android.gms.internal.ads.zzahi
        // invoke: com.google.android.gms.internal.ads.zzaia.zzd(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzjz
        // invoke: com.google.android.gms.internal.ads.zzaia.zze(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzhq
        // invoke: com.google.android.gms.internal.ads.zzaia.zzf(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzafy
        // invoke: com.google.android.gms.internal.ads.zzaia.zzg(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzki
        // invoke: com.google.android.gms.internal.ads.zzaia.zzk(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzahz
        // invoke: com.google.android.gms.internal.ads.zzaia.zzo(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzadz
        // invoke: com.google.android.gms.internal.ads.zzaia.zzc(com.google.android.gms.internal.ads.zzaia):com.google.android.gms.internal.ads.zzaku
        // invoke: com.google.android.gms.internal.ads.zzaia.zzi(com.google.android.gms.internal.ads.zzaia):android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzafe.<init>(com.google.android.gms.internal.ads.zzahv[], com.google.android.gms.internal.ads.zzjz, com.google.android.gms.internal.ads.zzhq, com.google.android.gms.internal.ads.zzafy, com.google.android.gms.internal.ads.zzki, com.google.android.gms.internal.ads.zzcy, boolean, com.google.android.gms.internal.ads.zzahz, long, long, com.google.android.gms.internal.ads.zzadz, long, boolean, com.google.android.gms.internal.ads.zzaku, android.os.Looper, com.google.android.gms.internal.ads.zzahp, com.google.android.gms.internal.ads.zzahi, byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzg(com.google.android.gms.internal.ads.zzahj):void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzh(com.google.android.gms.internal.ads.zzaeh):void
        // invoke: com.google.android.gms.internal.ads.zzaia.zza(com.google.android.gms.internal.ads.zzaia):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzadp.<init>(android.content.Context, android.os.Handler, com.google.android.gms.internal.ads.zzado):void
        // invoke: com.google.android.gms.internal.ads.zzaia.zza(com.google.android.gms.internal.ads.zzaia):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzadt.<init>(android.content.Context, android.os.Handler, com.google.android.gms.internal.ads.zzads):void
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzaia.zza(com.google.android.gms.internal.ads.zzaia):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaij.<init>(android.content.Context, android.os.Handler, com.google.android.gms.internal.ads.zzaif):void
        // invoke: com.google.android.gms.internal.ads.zzaij.zzb(int):void
        // invoke: com.google.android.gms.internal.ads.zzaia.zza(com.google.android.gms.internal.ads.zzaia):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzair.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzaia.zza(com.google.android.gms.internal.ads.zzaia):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzais.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzah(com.google.android.gms.internal.ads.zzaij):com.google.android.gms.internal.ads.zzaee
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzakw.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzakw.zza():boolean
    }
    static zzS(com.google.android.gms.internal.ads.zzaie, android.graphics.SurfaceTexture):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzs:android.view.Surface
        // invoke: android.view.Surface.<init>(android.graphics.SurfaceTexture):void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzab(java.lang.Object):void
    }
    static zzT(com.google.android.gms.internal.ads.zzaie, java.lang.Object):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzab(java.lang.Object):void
    }
    static zzU(com.google.android.gms.internal.ads.zzaie, int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzac(int, int):void
    }
    static zzV(com.google.android.gms.internal.ads.zzaie):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzad():void
    }
    static zzW(com.google.android.gms.internal.ads.zzaie):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzahl
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzB:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzh:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzB:boolean
        // invoke: com.google.android.gms.internal.ads.zzcy.zzn(boolean):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahl.zzn(boolean):void
    }
    static zzX(com.google.android.gms.internal.ads.zzaie, boolean, int, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzae(boolean, int, int):void
    }
    static zzY(com.google.android.gms.internal.ads.zzaie):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzI():int
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zze():boolean
        // invoke: com.google.android.gms.internal.ads.zzaie.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzaie.zzM():boolean
    }
    static zzZ(com.google.android.gms.internal.ads.zzaij):com.google.android.gms.internal.ads.zzaee {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzah(com.google.android.gms.internal.ads.zzaij):com.google.android.gms.internal.ads.zzaee
    }
    static zzaa(boolean, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzai(boolean, int):int
    }
    private final zzab(java.lang.Object):void {
        // registers=10, insnsUnits=117, instructions=61, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzahs
        // type-ref: com.google.android.gms.internal.ads.zzafr
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzb:com.google.android.gms.internal.ads.zzahv[]
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzr:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzr:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzs:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzs:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzr:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzahv.zzac():int
        // invoke: com.google.android.gms.internal.ads.zzafe.zzt(com.google.android.gms.internal.ads.zzahr):com.google.android.gms.internal.ads.zzahs
        // invoke: com.google.android.gms.internal.ads.zzahs.zzb(int):com.google.android.gms.internal.ads.zzahs
        // invoke: com.google.android.gms.internal.ads.zzahs.zzd(java.lang.Object):com.google.android.gms.internal.ads.zzahs
        // invoke: com.google.android.gms.internal.ads.zzahs.zzg():com.google.android.gms.internal.ads.zzahs
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahs.zzj(long):boolean
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: android.view.Surface.release():void
        // invoke: com.google.android.gms.internal.ads.zzafr.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzaeg.zzc(java.lang.RuntimeException, int):com.google.android.gms.internal.ads.zzaeg
        // invoke: com.google.android.gms.internal.ads.zzafe.zzr(boolean, com.google.android.gms.internal.ads.zzaeg):void
    }
    private final zzac(int, int):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzahl
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzu:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzv:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzu:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzv:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzh:java.util.concurrent.CopyOnWriteArraySet
        // invoke: com.google.android.gms.internal.ads.zzcy.zzB(int, int):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahl.zzB(int, int):void
    }
    private final zzad():void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzA:float
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzk:com.google.android.gms.internal.ads.zzadt
        // invoke: com.google.android.gms.internal.ads.zzadt.zza():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzaie.zzag(int, int, java.lang.Object):void
    }
    private final zzae(boolean, int, int):void {
        // registers=6, insnsUnits=22, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzafe.zzl(boolean, int, int):void
    }
    private final zzaf():void {
        // registers=5, insnsUnits=88, instructions=46, tries=0
        // const-string: "Player is accessed on the wrong thread.\nCurrent thread: '%s'\nExpected thread: '%s'\nSee https://exoplayer.dev/issues/player-accessed-on-wrong-thread"
        // const-string: "SimpleExoPlayer"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzc:com.google.android.gms.internal.ads.zzakw
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzE:boolean
        // invoke: com.google.android.gms.internal.ads.zzakw.zzd():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.google.android.gms.internal.ads.zzafe.zzf():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzafe.zzf():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamq.zzv(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaln.zza(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final zzag(int, int, java.lang.Object):void {
        // registers=8, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzb:com.google.android.gms.internal.ads.zzahv[]
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzahv.zzac():int
        // invoke: com.google.android.gms.internal.ads.zzafe.zzt(com.google.android.gms.internal.ads.zzahr):com.google.android.gms.internal.ads.zzahs
        // invoke: com.google.android.gms.internal.ads.zzahs.zzb(int):com.google.android.gms.internal.ads.zzahs
        // invoke: com.google.android.gms.internal.ads.zzahs.zzd(java.lang.Object):com.google.android.gms.internal.ads.zzahs
        // invoke: com.google.android.gms.internal.ads.zzahs.zzg():com.google.android.gms.internal.ads.zzahs
    }
    private static zzah(com.google.android.gms.internal.ads.zzaij):com.google.android.gms.internal.ads.zzaee {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaee
        // invoke: com.google.android.gms.internal.ads.zzaij.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzaij.zzd():int
        // invoke: com.google.android.gms.internal.ads.zzaee.<init>(int, int, int):void
    }
    private static zzai(boolean, int):int {
        // registers=3, insnsUnits=8, instructions=6, tries=0
    }
    static zze(com.google.android.gms.internal.ads.zzaie):java.util.concurrent.CopyOnWriteArraySet {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzh:java.util.concurrent.CopyOnWriteArraySet
    }
    static zzf(com.google.android.gms.internal.ads.zzaie):com.google.android.gms.internal.ads.zzcy {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
    }
    static zzg(com.google.android.gms.internal.ads.zzaie):com.google.android.gms.internal.ads.zzaij {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzl:com.google.android.gms.internal.ads.zzaij
    }
    static zzh(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzafv):com.google.android.gms.internal.ads.zzafv {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzo:com.google.android.gms.internal.ads.zzafv
    }
    static zzi(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzafv):com.google.android.gms.internal.ads.zzafv {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzp:com.google.android.gms.internal.ads.zzafv
    }
    static zzj(com.google.android.gms.internal.ads.zzaie):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzr:java.lang.Object
    }
    static zzk(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzaz):com.google.android.gms.internal.ads.zzaz {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzw:com.google.android.gms.internal.ads.zzaz
    }
    static zzl(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzaz):com.google.android.gms.internal.ads.zzaz {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzx:com.google.android.gms.internal.ads.zzaz
    }
    static zzm(com.google.android.gms.internal.ads.zzaie):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzB:boolean
    }
    static zzr(com.google.android.gms.internal.ads.zzaie, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzB:boolean
    }
    static zzs(com.google.android.gms.internal.ads.zzaie):com.google.android.gms.internal.ads.zzaee {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzF:com.google.android.gms.internal.ads.zzaee
    }
    static zzt(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzaee):com.google.android.gms.internal.ads.zzaee {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzF:com.google.android.gms.internal.ads.zzaee
    }
    static zzw(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzy):com.google.android.gms.internal.ads.zzy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzG:com.google.android.gms.internal.ads.zzy
    }
    public final zzA():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzA():boolean
    }
    public final zzB():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzB():int
    }
    public final zzC():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzC():int
    }
    public final zzD():long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzD():long
    }
    public final zzE(float):void {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzahl
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzA:float
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzA:float
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzh:java.util.concurrent.CopyOnWriteArraySet
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzamq.zzz(float, float, float):float
        // invoke: com.google.android.gms.internal.ads.zzaie.zzad():void
        // invoke: com.google.android.gms.internal.ads.zzcy.zzq(float):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahl.zzq(float):void
    }
    public final zzF():com.google.android.gms.internal.ads.zzaiq {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzF():com.google.android.gms.internal.ads.zzaiq
    }
    public final zzG(com.google.android.gms.internal.ads.zzda):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // invoke: com.google.android.gms.internal.ads.zzcy.zza(com.google.android.gms.internal.ads.zzda):void
    }
    public final zzH(com.google.android.gms.internal.ads.zzda):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // invoke: com.google.android.gms.internal.ads.zzcy.zzb(com.google.android.gms.internal.ads.zzda):void
    }
    public final zzI():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzi():int
    }
    public final zzJ():void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzk:com.google.android.gms.internal.ads.zzadt
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzadt.zzb(boolean, int):int
        // invoke: com.google.android.gms.internal.ads.zzaie.zzai(boolean, int):int
        // invoke: com.google.android.gms.internal.ads.zzaie.zzae(boolean, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzj():void
    }
    public final zzK(com.google.android.gms.internal.ads.zzhh):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzafe.zzk(java.util.List, boolean):void
    }
    public final zzL(boolean):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzk:com.google.android.gms.internal.ads.zzadt
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzI():int
        // invoke: com.google.android.gms.internal.ads.zzadt.zzb(boolean, int):int
        // invoke: com.google.android.gms.internal.ads.zzaie.zzai(boolean, int):int
        // invoke: com.google.android.gms.internal.ads.zzaie.zzae(boolean, int, int):void
    }
    public final zzM():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzm():boolean
    }
    public final zzN():void {
        // registers=4, insnsUnits=55, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzq:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzl:com.google.android.gms.internal.ads.zzaij
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzk:com.google.android.gms.internal.ads.zzadt
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzs:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzs:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzC:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: android.media.AudioTrack.release():void
        // invoke: com.google.android.gms.internal.ads.zzaij.zze():void
        // invoke: com.google.android.gms.internal.ads.zzadt.zzc():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzs():void
        // invoke: com.google.android.gms.internal.ads.zzcy.zzd():void
        // invoke: android.view.Surface.release():void
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public final zzO():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzE():int
    }
    public final zzP():long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzw():long
    }
    public final zzQ():long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzy():long
    }
    public final zzR(boolean):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzD:boolean
    }
    public final zzn():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
    }
    public final zzo():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
    }
    public final zzp(int, long):void {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzi:com.google.android.gms.internal.ads.zzcy
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzcy.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzp(int, long):void
    }
    public final zzq(boolean):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzk:com.google.android.gms.internal.ads.zzadt
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // field-ref: com.google.android.gms.internal.ads.zzaie->zzC:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzadt.zzb(boolean, int):int
        // invoke: com.google.android.gms.internal.ads.zzafe.zzr(boolean, com.google.android.gms.internal.ads.zzaeg):void
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public final zzu():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzu():int
    }
    public final zzv():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzv():int
    }
    public final zzx():long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzx():long
    }
    public final zzy(android.view.Surface):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzab(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzac(int, int):void
    }
    public final zzz():long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaie->zze:com.google.android.gms.internal.ads.zzafe
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaf():void
        // invoke: com.google.android.gms.internal.ads.zzafe.zzz():long
    }
}
