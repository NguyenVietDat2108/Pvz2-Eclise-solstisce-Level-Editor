package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzen implements com.google.android.gms.internal.ads.zzdw {
    private java.nio.ByteBuffer[] zzA;
    private java.nio.ByteBuffer zzB;
    private java.nio.ByteBuffer zzC;
    private byte[] zzD;
    private int zzE;
    private int zzF;
    private boolean zzG;
    private boolean zzH;
    private boolean zzI;
    private boolean zzJ;
    private int zzK;
    private com.google.android.gms.internal.ads.zzh zzL;
    private long zzM;
    private boolean zzN;
    private boolean zzO;
    private final com.google.android.gms.internal.ads.zzef zzP;
    private final com.google.android.gms.internal.ads.zzec zza;
    private final com.google.android.gms.internal.ads.zzew zzb;
    private final com.google.android.gms.internal.ads.zzde[] zzc;
    private final com.google.android.gms.internal.ads.zzde[] zzd;
    private final android.os.ConditionVariable zze;
    private final com.google.android.gms.internal.ads.zzea zzf;
    private final java.util.ArrayDeque zzg;
    private com.google.android.gms.internal.ads.zzem zzh;
    private final com.google.android.gms.internal.ads.zzei zzi;
    private final com.google.android.gms.internal.ads.zzei zzj;
    private com.google.android.gms.internal.ads.zzdt zzk;
    private com.google.android.gms.internal.ads.zzee zzl;
    private com.google.android.gms.internal.ads.zzee zzm;
    private android.media.AudioTrack zzn;
    private com.google.android.gms.internal.ads.zzg zzo;
    private com.google.android.gms.internal.ads.zzeg zzp;
    private com.google.android.gms.internal.ads.zzeg zzq;
    private final com.google.android.gms.internal.ads.zzahf zzr;
    private long zzs;
    private long zzt;
    private long zzu;
    private boolean zzv;
    private boolean zzw;
    private long zzx;
    private float zzy;
    private com.google.android.gms.internal.ads.zzde[] zzz;

    public <init>(com.google.android.gms.internal.ads.zzdb, com.google.android.gms.internal.ads.zzde[], boolean):void {
        // registers=21, insnsUnits=177, instructions=85, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzef
        // type-ref: android.os.ConditionVariable
        // type-ref: com.google.android.gms.internal.ads.zzea
        // type-ref: com.google.android.gms.internal.ads.zzej
        // type-ref: com.google.android.gms.internal.ads.zzec
        // type-ref: com.google.android.gms.internal.ads.zzew
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzeb[]
        // type-ref: com.google.android.gms.internal.ads.zzes
        // type-ref: com.google.android.gms.internal.ads.zzde[]
        // type-ref: com.google.android.gms.internal.ads.zzde[]
        // type-ref: com.google.android.gms.internal.ads.zzde[]
        // type-ref: com.google.android.gms.internal.ads.zzeo
        // type-ref: com.google.android.gms.internal.ads.zzh
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // type-ref: com.google.android.gms.internal.ads.zzde[]
        // type-ref: java.nio.ByteBuffer[]
        // type-ref: java.util.ArrayDeque
        // type-ref: com.google.android.gms.internal.ads.zzei
        // type-ref: com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzP:com.google.android.gms.internal.ads.zzef
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zze:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zza:com.google.android.gms.internal.ads.zzec
        // field-ref: com.google.android.gms.internal.ads.zzen->zzb:com.google.android.gms.internal.ads.zzew
        // field-ref: com.google.android.gms.internal.ads.zzen->zzc:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzd:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzg->zza:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzo:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzK:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzL:com.google.android.gms.internal.ads.zzh
        // field-ref: com.google.android.gms.internal.ads.zzahf->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzahf->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzen->zzr:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzz:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzA:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzi:com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzj:com.google.android.gms.internal.ads.zzei
        // invoke: com.google.android.gms.internal.ads.zzef.<init>(com.google.android.gms.internal.ads.zzde[]):void
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.ConditionVariable.<init>(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzej.<init>(com.google.android.gms.internal.ads.zzen, com.google.android.gms.internal.ads.zzeh):void
        // invoke: com.google.android.gms.internal.ads.zzea.<init>(com.google.android.gms.internal.ads.zzdz):void
        // invoke: com.google.android.gms.internal.ads.zzec.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzew.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzes.<init>():void
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzef.zza():com.google.android.gms.internal.ads.zzde[]
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzeo.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzh.<init>(int, float):void
        // invoke: com.google.android.gms.internal.ads.zzeg.<init>(com.google.android.gms.internal.ads.zzahf, boolean, long, long, com.google.android.gms.internal.ads.zzeh):void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzei.<init>(long):void
        // invoke: com.google.android.gms.internal.ads.zzei.<init>(long):void
    }
    static zzA(com.google.android.gms.internal.ads.zzen):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzen.zzN():long
    }
    static zzB(com.google.android.gms.internal.ads.zzen):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
    }
    static zzC(int, int, int):android.media.AudioFormat {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.media.AudioFormat$Builder
        // invoke: android.media.AudioFormat$Builder.<init>():void
        // invoke: android.media.AudioFormat$Builder.setSampleRate(int):android.media.AudioFormat$Builder
        // invoke: android.media.AudioFormat$Builder.setChannelMask(int):android.media.AudioFormat$Builder
        // invoke: android.media.AudioFormat$Builder.setEncoding(int):android.media.AudioFormat$Builder
        // invoke: android.media.AudioFormat$Builder.build():android.media.AudioFormat
    }
    private final zzD():void {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzz:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzA:java.nio.ByteBuffer[]
        // invoke: com.google.android.gms.internal.ads.zzde.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzde.zze():java.nio.ByteBuffer
    }
    private final zzE(long):void {
        // registers=8, insnsUnits=66, instructions=36, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzz:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzA:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzde->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzz:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzA:java.nio.ByteBuffer[]
        // invoke: com.google.android.gms.internal.ads.zzen.zzF(java.nio.ByteBuffer, long):void
        // invoke: com.google.android.gms.internal.ads.zzde.zzc(java.nio.ByteBuffer):void
        // invoke: com.google.android.gms.internal.ads.zzde.zze():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
    }
    private final zzF(java.nio.ByteBuffer, long):void {
        // registers=9, insnsUnits=237, instructions=125, tries=0
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzdv
        // type-ref: com.google.android.gms.internal.ads.zzep
        // field-ref: com.google.android.gms.internal.ads.zzen->zzC:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzC:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzD:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzD:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzD:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzD:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzE:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzM:long
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzdv->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzj:com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzj:com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzen->zzO:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzep->zza:com.google.android.gms.internal.ads.zzer
        // field-ref: com.google.android.gms.internal.ads.zzep->zza:com.google.android.gms.internal.ads.zzer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzC:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.get(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzea.zzf(long):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.media.AudioTrack.write(byte[], int, int):int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: android.media.AudioTrack.write(java.nio.ByteBuffer, int, int):int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzdv.<init>(int, com.google.android.gms.internal.ads.zzafv, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzdt.zzb(java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzei.zza(java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzei.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzP(android.media.AudioTrack):boolean
        // invoke: com.google.android.gms.internal.ads.zzea.zzg(long):long
        // invoke: com.google.android.gms.internal.ads.zzer.zzb(com.google.android.gms.internal.ads.zzer):com.google.android.gms.internal.ads.zzahu
        // invoke: com.google.android.gms.internal.ads.zzer.zzb(com.google.android.gms.internal.ads.zzer):com.google.android.gms.internal.ads.zzahu
        // invoke: com.google.android.gms.internal.ads.zzahu.zza(long):void
    }
    private final zzG():boolean {
        // registers=10, insnsUnits=62, instructions=34, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzz:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzC:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzC:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // invoke: com.google.android.gms.internal.ads.zzde.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzE(long):void
        // invoke: com.google.android.gms.internal.ads.zzde.zzf():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzF(java.nio.ByteBuffer, long):void
    }
    private final zzH():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzy:float
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: android.media.AudioTrack.setVolume(float):int
        // invoke: android.media.AudioTrack.setStereoVolume(float, float):int
    }
    private final zzI(com.google.android.gms.internal.ads.zzahf, boolean):void {
        // registers=12, insnsUnits=49, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzp:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzahf.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzeg.<init>(com.google.android.gms.internal.ads.zzahf, boolean, long, long, com.google.android.gms.internal.ads.zzeh):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
    }
    private final zzJ():com.google.android.gms.internal.ads.zzeg {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzp:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.getLast():java.lang.Object
    }
    private final zzK(long):void {
        // registers=15, insnsUnits=138, instructions=71, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzde[]
        // type-ref: com.google.android.gms.internal.ads.zzde[]
        // type-ref: java.nio.ByteBuffer[]
        // type-ref: com.google.android.gms.internal.ads.zzep
        // field-ref: com.google.android.gms.internal.ads.zzen->zzP:com.google.android.gms.internal.ads.zzef
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzahf->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzen->zzP:com.google.android.gms.internal.ads.zzef
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzi:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzz:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzA:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzep->zza:com.google.android.gms.internal.ads.zzer
        // invoke: com.google.android.gms.internal.ads.zzen.zzL():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzef.zzb(com.google.android.gms.internal.ads.zzahf):com.google.android.gms.internal.ads.zzahf
        // invoke: com.google.android.gms.internal.ads.zzen.zzL():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzef.zzc(boolean):boolean
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
        // invoke: com.google.android.gms.internal.ads.zzee.zza(long):long
        // invoke: com.google.android.gms.internal.ads.zzeg.<init>(com.google.android.gms.internal.ads.zzahf, boolean, long, long, com.google.android.gms.internal.ads.zzeh):void
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzde.zzb():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzde.zzg():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzen.zzD():void
        // invoke: com.google.android.gms.internal.ads.zzer.zza(com.google.android.gms.internal.ads.zzer):com.google.android.gms.internal.ads.zzdp
        // invoke: com.google.android.gms.internal.ads.zzdp.zzh(boolean):void
    }
    private final zzL():boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // const-string: "audio/raw"
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private final zzM():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
    }
    private final zzN():long {
        // registers=6, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzs:long
        // field-ref: com.google.android.gms.internal.ads.zzee->zzb:int
    }
    private final zzO():long {
        // registers=6, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzee->zzd:int
    }
    private static zzP(android.media.AudioTrack):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: android.media.AudioTrack.isOffloadedPlayback():boolean
    }
    private final zzQ():void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
        // invoke: com.google.android.gms.internal.ads.zzea.zzi(long):void
        // invoke: android.media.AudioTrack.stop():void
    }
    static zzv(com.google.android.gms.internal.ads.zzen):android.os.ConditionVariable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zze:android.os.ConditionVariable
    }
    static zzw(com.google.android.gms.internal.ads.zzen):com.google.android.gms.internal.ads.zzdt {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
    }
    static zzx(com.google.android.gms.internal.ads.zzen):android.media.AudioTrack {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
    }
    static zzy(com.google.android.gms.internal.ads.zzen):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzI:boolean
    }
    static zzz(com.google.android.gms.internal.ads.zzen):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzM:long
    }
    public final zza(com.google.android.gms.internal.ads.zzdt):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
    }
    public final zzb(com.google.android.gms.internal.ads.zzafv):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzen.zzc(com.google.android.gms.internal.ads.zzafv):int
    }
    public final zzc(com.google.android.gms.internal.ads.zzafv):int {
        // registers=5, insnsUnits=57, instructions=30, tries=0
        // const-string: "audio/raw"
        // const-string: "Invalid PCM encoding: "
        // const-string: "DefaultAudioSink"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzP(int):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public final zzd(boolean):long {
        // registers=7, insnsUnits=149, instructions=79, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzahf->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzP:com.google.android.gms.internal.ads.zzef
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzahf->zzb:float
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzP:com.google.android.gms.internal.ads.zzef
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzea.zzb(boolean):long
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
        // invoke: com.google.android.gms.internal.ads.zzee.zza(long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.getFirst():java.lang.Object
        // invoke: java.util.ArrayDeque.remove():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahf.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzef.zzd(long):long
        // invoke: java.util.ArrayDeque.getFirst():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzamq.zzJ(long, float):long
        // invoke: com.google.android.gms.internal.ads.zzef.zze():long
        // invoke: com.google.android.gms.internal.ads.zzee.zza(long):long
    }
    public final zze(com.google.android.gms.internal.ads.zzafv, int, int[]):void {
        // registers=16, insnsUnits=261, instructions=134, tries=1
        // const-string: "audio/raw"
        // const-string: "Invalid output channel config (mode=0) for: "
        // const-string: "Invalid output encoding (mode=0) for: "
        // const-string: "Unable to configure passthrough for: "
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzdc
        // type-ref: com.google.android.gms.internal.ads.zzdr
        // type-ref: com.google.android.gms.internal.ads.zzee
        // type-ref: com.google.android.gms.internal.ads.zzdr
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzdr
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzdr
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzc:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzb:com.google.android.gms.internal.ads.zzew
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zza:com.google.android.gms.internal.ads.zzec
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzN:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzl:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzP(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzamq.zzS(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzew.zzo(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzec.zzo(int[]):void
        // invoke: com.google.android.gms.internal.ads.zzdc.<init>(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzde.zza(com.google.android.gms.internal.ads.zzdc):com.google.android.gms.internal.ads.zzdc
        // invoke: com.google.android.gms.internal.ads.zzde.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzdr.<init>(java.lang.Throwable, com.google.android.gms.internal.ads.zzafv):void
        // invoke: com.google.android.gms.internal.ads.zzamq.zzR(int):int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzS(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzee.<init>(com.google.android.gms.internal.ads.zzafv, int, int, int, int, int, int, int, boolean, com.google.android.gms.internal.ads.zzde[]):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdr.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdr.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdr.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv):void
    }
    public final zzf():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzea.zzc():void
        // invoke: android.media.AudioTrack.play():void
    }
    public final zzg():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzv:boolean
    }
    public final zzh(java.nio.ByteBuffer, long, int):boolean {
        // registers=16, insnsUnits=460, instructions=232, tries=4
        // const-string: "DefaultAudioSink"
        // const-string: "Resetting stalled audio track"
        // type-ref: com.google.android.gms.internal.ads.zzem
        // type-ref: com.google.android.gms.internal.ads.zzdu
        // type-ref: com.google.android.gms.internal.ads.zzep
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzl:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzl:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzl:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzO:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zze:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzo:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzK:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzh:com.google.android.gms.internal.ads.zzem
        // field-ref: com.google.android.gms.internal.ads.zzen->zzh:com.google.android.gms.internal.ads.zzem
        // field-ref: com.google.android.gms.internal.ads.zzen->zzh:com.google.android.gms.internal.ads.zzem
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzK:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzee->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzL:com.google.android.gms.internal.ads.zzh
        // field-ref: com.google.android.gms.internal.ads.zzh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzen->zzi:com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzi:com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzx:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzw:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzp:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzp:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzx:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzb:com.google.android.gms.internal.ads.zzew
        // field-ref: com.google.android.gms.internal.ads.zzee->zza:com.google.android.gms.internal.ads.zzafv
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzen->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzx:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzx:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzk:com.google.android.gms.internal.ads.zzdt
        // field-ref: com.google.android.gms.internal.ads.zzep->zza:com.google.android.gms.internal.ads.zzer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzee->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzs:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzs:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzP(android.media.AudioTrack):boolean
        // invoke: android.media.AudioTrack.setOffloadEndOfStream():void
        // invoke: android.media.AudioTrack.setOffloadDelayPadding(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzQ():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzk():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzt():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzK(long):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: android.os.ConditionVariable.block():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzee.zzc(boolean, com.google.android.gms.internal.ads.zzg, int):android.media.AudioTrack
        // invoke: com.google.android.gms.internal.ads.zzen.zzP(android.media.AudioTrack):boolean
        // invoke: com.google.android.gms.internal.ads.zzem.<init>(com.google.android.gms.internal.ads.zzen):void
        // invoke: com.google.android.gms.internal.ads.zzem.zza(android.media.AudioTrack):void
        // invoke: android.media.AudioTrack.setOffloadDelayPadding(int, int):void
        // invoke: android.media.AudioTrack.getAudioSessionId():int
        // invoke: com.google.android.gms.internal.ads.zzea.zza(android.media.AudioTrack, boolean, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzH():void
        // invoke: com.google.android.gms.internal.ads.zzdt.zzb(java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzei.zza(java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzei.zzb():void
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzen.zzK(long):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
        // invoke: com.google.android.gms.internal.ads.zzea.zze(long):boolean
        // invoke: java.nio.ByteBuffer.order():java.nio.ByteOrder
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzK(long):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzN():long
        // invoke: com.google.android.gms.internal.ads.zzew.zzq():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.google.android.gms.internal.ads.zzdu.<init>(long, long):void
        // invoke: com.google.android.gms.internal.ads.zzdt.zzb(java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzK(long):void
        // invoke: com.google.android.gms.internal.ads.zzer.zzp():void
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzen.zzE(long):void
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
        // invoke: com.google.android.gms.internal.ads.zzea.zzh(long):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzen.zzt():void
    }
    public final zzi():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzG:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzG:boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzQ():void
    }
    public final zzj():boolean {
        // registers=4, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzG:boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzk():boolean
    }
    public final zzk():boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzO():long
        // invoke: com.google.android.gms.internal.ads.zzea.zzj(long):boolean
    }
    public final zzl(com.google.android.gms.internal.ads.zzahf):void {
        // registers=6, insnsUnits=32, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzahf->zzb:float
        // field-ref: com.google.android.gms.internal.ads.zzahf->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzb:boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzz(float, float, float):float
        // invoke: com.google.android.gms.internal.ads.zzamq.zzz(float, float, float):float
        // invoke: com.google.android.gms.internal.ads.zzahf.<init>(float, float):void
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzen.zzI(com.google.android.gms.internal.ads.zzahf, boolean):void
    }
    public final zzm():com.google.android.gms.internal.ads.zzahf {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
    }
    public final zzn(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzen.zzI(com.google.android.gms.internal.ads.zzahf, boolean):void
    }
    public final zzo(com.google.android.gms.internal.ads.zzg):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzo:com.google.android.gms.internal.ads.zzg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzo:com.google.android.gms.internal.ads.zzg
        // invoke: com.google.android.gms.internal.ads.zzg.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzt():void
    }
    public final zzp(int):void {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzK:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzK:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzJ:boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzt():void
    }
    public final zzq(com.google.android.gms.internal.ads.zzh):void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzL:com.google.android.gms.internal.ads.zzh
        // field-ref: com.google.android.gms.internal.ads.zzh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzh->zzb:float
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzL:com.google.android.gms.internal.ads.zzh
        // field-ref: com.google.android.gms.internal.ads.zzh->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzL:com.google.android.gms.internal.ads.zzh
        // invoke: com.google.android.gms.internal.ads.zzh.equals(java.lang.Object):boolean
    }
    public final zzr(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzen->zzy:float
        // invoke: com.google.android.gms.internal.ads.zzen.zzH():void
    }
    public final zzs():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzea.zzk():boolean
        // invoke: android.media.AudioTrack.pause():void
    }
    public final zzt():void {
        // registers=13, insnsUnits=157, instructions=75, tries=0
        // const-string: "ExoPlayer:AudioTrackReleaseThread"
        // type-ref: com.google.android.gms.internal.ads.zzeg
        // type-ref: com.google.android.gms.internal.ads.zzed
        // field-ref: com.google.android.gms.internal.ads.zzen->zzs:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzt:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzu:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzO:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeg->zza:com.google.android.gms.internal.ads.zzahf
        // field-ref: com.google.android.gms.internal.ads.zzeg->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzq:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzx:long
        // field-ref: com.google.android.gms.internal.ads.zzen->zzp:com.google.android.gms.internal.ads.zzeg
        // field-ref: com.google.android.gms.internal.ads.zzen->zzg:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzen->zzB:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzC:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzen->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzG:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzF:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzb:com.google.android.gms.internal.ads.zzew
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzh:com.google.android.gms.internal.ads.zzem
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzen->zzn:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzJ:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzK:int
        // field-ref: com.google.android.gms.internal.ads.zzen->zzl:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzm:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzl:com.google.android.gms.internal.ads.zzee
        // field-ref: com.google.android.gms.internal.ads.zzen->zzf:com.google.android.gms.internal.ads.zzea
        // field-ref: com.google.android.gms.internal.ads.zzen->zze:android.os.ConditionVariable
        // field-ref: com.google.android.gms.internal.ads.zzen->zzj:com.google.android.gms.internal.ads.zzei
        // field-ref: com.google.android.gms.internal.ads.zzen->zzi:com.google.android.gms.internal.ads.zzei
        // invoke: com.google.android.gms.internal.ads.zzen.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzen.zzJ():com.google.android.gms.internal.ads.zzeg
        // invoke: com.google.android.gms.internal.ads.zzeg.<init>(com.google.android.gms.internal.ads.zzahf, boolean, long, long, com.google.android.gms.internal.ads.zzeh):void
        // invoke: java.util.ArrayDeque.clear():void
        // invoke: com.google.android.gms.internal.ads.zzew.zzp():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzD():void
        // invoke: com.google.android.gms.internal.ads.zzea.zzd():boolean
        // invoke: android.media.AudioTrack.pause():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzP(android.media.AudioTrack):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzem.zzb(android.media.AudioTrack):void
        // invoke: com.google.android.gms.internal.ads.zzea.zzl():void
        // invoke: android.os.ConditionVariable.close():void
        // invoke: com.google.android.gms.internal.ads.zzed.<init>(com.google.android.gms.internal.ads.zzen, java.lang.String, android.media.AudioTrack):void
        // invoke: com.google.android.gms.internal.ads.zzed.start():void
        // invoke: com.google.android.gms.internal.ads.zzei.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzei.zzb():void
    }
    public final zzu():void {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzen->zzc:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzd:com.google.android.gms.internal.ads.zzde[]
        // field-ref: com.google.android.gms.internal.ads.zzen->zzI:boolean
        // field-ref: com.google.android.gms.internal.ads.zzen->zzN:boolean
        // invoke: com.google.android.gms.internal.ads.zzen.zzt():void
        // invoke: com.google.android.gms.internal.ads.zzde.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzde.zzh():void
    }
}
