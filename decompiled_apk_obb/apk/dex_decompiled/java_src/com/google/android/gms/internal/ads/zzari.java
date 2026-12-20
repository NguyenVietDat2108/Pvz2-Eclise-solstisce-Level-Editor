package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzari extends com.google.android.gms.internal.ads.zzamw {
    private static final byte[] zzb;
    private boolean zzA;
    private int zzB;
    private int zzC;
    private boolean zzD;
    private boolean zzE;
    private boolean zzF;
    private boolean zzG;
    private boolean zzH;
    protected com.google.android.gms.internal.ads.zzapf zza;
    private final com.google.android.gms.internal.ads.zzark zzc;
    private final com.google.android.gms.internal.ads.zzapg zzd;
    private final com.google.android.gms.internal.ads.zzapg zze;
    private final com.google.android.gms.internal.ads.zzann zzf;
    private final java.util.List zzg;
    private final android.media.MediaCodec$BufferInfo zzh;
    private com.google.android.gms.internal.ads.zzanm zzi;
    private android.media.MediaCodec zzj;
    private com.google.android.gms.internal.ads.zzarg zzk;
    private boolean zzl;
    private boolean zzm;
    private boolean zzn;
    private boolean zzo;
    private boolean zzp;
    private boolean zzq;
    private boolean zzr;
    private boolean zzs;
    private boolean zzt;
    private java.nio.ByteBuffer[] zzu;
    private java.nio.ByteBuffer[] zzv;
    private long zzw;
    private int zzx;
    private int zzy;
    private boolean zzz;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "0000016742C00BDA259000000168CE0F13200000016588840DCE7118A0002FBF1C31C3275D78"
        // field-ref: com.google.android.gms.internal.ads.zzari->zzb:byte[]
        // invoke: com.google.android.gms.internal.ads.zzave.zzm(java.lang.String):byte[]
    }
    public <init>(int, com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzapl, boolean):void {
        // registers=5, insnsUnits=58, instructions=28, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapg
        // type-ref: com.google.android.gms.internal.ads.zzapg
        // type-ref: com.google.android.gms.internal.ads.zzann
        // type-ref: java.util.ArrayList
        // type-ref: android.media.MediaCodec$BufferInfo
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzc:com.google.android.gms.internal.ads.zzark
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // invoke: com.google.android.gms.internal.ads.zzamw.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzapg.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzapg.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzann.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.media.MediaCodec$BufferInfo.<init>():void
    }
    private final zzH():boolean {
        // registers=14, insnsUnits=474, instructions=252, tries=2
        // type-ref: byte[]
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzF:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzu:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzo:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzann->zza:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzF:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzo:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzauv->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zza:com.google.android.gms.internal.ads.zzape
        // field-ref: android.media.MediaCodec$CryptoInfo->numBytesOfClearData:int[]
        // field-ref: android.media.MediaCodec$CryptoInfo->numBytesOfClearData:int[]
        // field-ref: android.media.MediaCodec$CryptoInfo->numBytesOfClearData:int[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzc:int
        // invoke: android.media.MediaCodec.dequeueInputBuffer(long):int
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzamw.zzA(com.google.android.gms.internal.ads.zzann, com.google.android.gms.internal.ads.zzapg, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzN(com.google.android.gms.internal.ads.zzanm):void
        // invoke: com.google.android.gms.internal.ads.zzapb.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
        // invoke: com.google.android.gms.internal.ads.zzapb.zzd():boolean
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: com.google.android.gms.internal.ads.zzapg.zzi():boolean
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.duplicate():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzapb.zzb():boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzari.zzZ(com.google.android.gms.internal.ads.zzapg):void
        // invoke: com.google.android.gms.internal.ads.zzape.zzb():android.media.MediaCodec$CryptoInfo
        // invoke: android.media.MediaCodec.queueSecureInputBuffer(int, int, android.media.MediaCodec$CryptoInfo, long, int):void
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
    }
    private final zzI():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzG:boolean
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzU():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzT():void
    }
    public final zzD(long, long):void {
        // registers=21, insnsUnits=446, instructions=224, tries=2
        // const-string: "drainAndFeed"
        // const-string: "width"
        // const-string: "height"
        // const-string: "channel-count"
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzG:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzann->zza:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzF:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzG:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->flags:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzv:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->offset:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->offset:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->size:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzz:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzv:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzo:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzF:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzv:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->flags:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzz:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzG:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzv:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->flags:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzz:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzh:android.media.MediaCodec$BufferInfo
        // field-ref: android.media.MediaCodec$BufferInfo->presentationTimeUs:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzf:com.google.android.gms.internal.ads.zzann
        // field-ref: com.google.android.gms.internal.ads.zzann->zza:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zze:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzF:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zza:com.google.android.gms.internal.ads.zzapf
        // invoke: com.google.android.gms.internal.ads.zzari.zzT():void
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzA(com.google.android.gms.internal.ads.zzann, com.google.android.gms.internal.ads.zzapg, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzari.zzN(com.google.android.gms.internal.ads.zzanm):void
        // invoke: com.google.android.gms.internal.ads.zzapb.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzU():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.dequeueOutputBuffer(android.media.MediaCodec$BufferInfo, long):int
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: android.media.MediaCodec.dequeueOutputBuffer(android.media.MediaCodec$BufferInfo, long):int
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: android.media.MediaCodec.getOutputFormat():android.media.MediaFormat
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: com.google.android.gms.internal.ads.zzari.zzO(android.media.MediaCodec, android.media.MediaFormat):void
        // invoke: android.media.MediaCodec.getOutputBuffers():java.nio.ByteBuffer[]
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzS(long, long, android.media.MediaCodec, java.nio.ByteBuffer, int, int, long, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzS(long, long, android.media.MediaCodec, java.nio.ByteBuffer, int, int, long, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzari.zzH():boolean
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzB(long):void
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzA(com.google.android.gms.internal.ads.zzann, com.google.android.gms.internal.ads.zzapg, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzari.zzN(com.google.android.gms.internal.ads.zzanm):void
        // invoke: com.google.android.gms.internal.ads.zzapb.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzari.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzapf.zza():void
    }
    public zzE():boolean {
        // registers=8, insnsUnits=41, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzw:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzw:long
        // invoke: com.google.android.gms.internal.ads.zzamw.zzC():boolean
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    public zzF():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzari->zzG:boolean
    }
    public final zzG(com.google.android.gms.internal.ads.zzanm):int {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzari->zzc:com.google.android.gms.internal.ads.zzark
        // invoke: com.google.android.gms.internal.ads.zzari.zzJ(com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzanm):int
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
    }
    protected abstract zzJ(com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzanm):int {
    }
    protected zzK(com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzanm, boolean):com.google.android.gms.internal.ads.zzarg {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzf:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzarr.zza(java.lang.String, boolean):com.google.android.gms.internal.ads.zzarg
    }
    protected abstract zzL(com.google.android.gms.internal.ads.zzarg, android.media.MediaCodec, com.google.android.gms.internal.ads.zzanm, android.media.MediaCrypto):void {
    }
    protected zzM(java.lang.String, long, long):void {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    protected zzN(com.google.android.gms.internal.ads.zzanm):void {
        // registers=7, insnsUnits=100, instructions=54, tries=0
        // const-string: "Media requires a DrmSessionManager"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzi:com.google.android.gms.internal.ads.zzapk
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzi:com.google.android.gms.internal.ads.zzapk
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzi:com.google.android.gms.internal.ads.zzapk
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // invoke: com.google.android.gms.internal.ads.zzave.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
        // invoke: com.google.android.gms.internal.ads.zzari.zzaa(android.media.MediaCodec, boolean, com.google.android.gms.internal.ads.zzanm, com.google.android.gms.internal.ads.zzanm):boolean
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzU():void
    }
    protected zzO(android.media.MediaCodec, android.media.MediaFormat):void {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    protected abstract zzS(long, long, android.media.MediaCodec, java.nio.ByteBuffer, int, int, long, boolean):boolean {
    }
    protected zzT():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected final zzU():void {
        // registers=12, insnsUnits=507, instructions=267, tries=2
        // const-string: "OMX.MTK.VIDEO.DECODER.AVC"
        // const-string: "OMX.SEC.avc.dec"
        // const-string: "OMX.SEC.avc.dec.secure"
        // const-string: "SM-G800"
        // const-string: "OMX.Exynos.avc.dec"
        // const-string: "OMX.Exynos.avc.dec.secure"
        // const-string: "OMX.Nvidia.h264.decode"
        // const-string: "OMX.Nvidia.h264.decode.secure"
        // const-string: "flounder"
        // const-string: "flounder_lte"
        // const-string: "grouper"
        // const-string: "tilapia"
        // const-string: "OMX.rk.video_decoder.avc"
        // const-string: "OMX.allwinner.video.decoder.avc"
        // const-string: "OMX.google.vorbis.decoder"
        // const-string: "hb2000"
        // const-string: "OMX.amlogic.avc.decoder.awesome"
        // const-string: "OMX.amlogic.avc.decoder.awesome.secure"
        // const-string: "OMX.google.aac.decoder"
        // const-string: "OMX.MTK.AUDIO.DECODER.MP3"
        // const-string: "createCodec:"
        // const-string: "configureCodec"
        // const-string: "startCodec"
        // type-ref: com.google.android.gms.internal.ads.zzarh
        // type-ref: com.google.android.gms.internal.ads.zzarh
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzarh
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzc:com.google.android.gms.internal.ads.zzark
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
        // field-ref: com.google.android.gms.internal.ads.zzarg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzari->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzari->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzo:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzari->zzp:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzu:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzv:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzw:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // invoke: com.google.android.gms.internal.ads.zzari.zzK(com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzanm, boolean):com.google.android.gms.internal.ads.zzarg
        // invoke: com.google.android.gms.internal.ads.zzarh.<init>(com.google.android.gms.internal.ads.zzanm, java.lang.Throwable, boolean, int):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
        // invoke: com.google.android.gms.internal.ads.zzarh.<init>(com.google.android.gms.internal.ads.zzanm, java.lang.Throwable, boolean, int):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
        // invoke: com.google.android.gms.internal.ads.zzari.zzV(com.google.android.gms.internal.ads.zzarg):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.createByCodecName(java.lang.String):android.media.MediaCodec
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzari.zzL(com.google.android.gms.internal.ads.zzarg, android.media.MediaCodec, com.google.android.gms.internal.ads.zzanm, android.media.MediaCrypto):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.start():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzari.zzM(java.lang.String, long, long):void
        // invoke: android.media.MediaCodec.getInputBuffers():java.nio.ByteBuffer[]
        // invoke: android.media.MediaCodec.getOutputBuffers():java.nio.ByteBuffer[]
        // invoke: com.google.android.gms.internal.ads.zzamw.zze():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzarh.<init>(com.google.android.gms.internal.ads.zzanm, java.lang.Throwable, boolean, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzz():int
        // invoke: com.google.android.gms.internal.ads.zzamy.zza(java.lang.Exception, int):com.google.android.gms.internal.ads.zzamy
    }
    protected zzV(com.google.android.gms.internal.ads.zzarg):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final zzW():android.media.MediaCodec {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
    }
    protected final zzX():com.google.android.gms.internal.ads.zzarg {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
    }
    protected zzY():void {
        // registers=5, insnsUnits=98, instructions=51, tries=3
        // field-ref: com.google.android.gms.internal.ads.zzari->zzw:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzz:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzu:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzv:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzari->zzk:com.google.android.gms.internal.ads.zzarg
        // field-ref: com.google.android.gms.internal.ads.zzari->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzo:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzp:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzd:com.google.android.gms.internal.ads.zzapg
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // invoke: java.util.List.clear():void
        // invoke: android.media.MediaCodec.stop():void
        // invoke: android.media.MediaCodec.release():void
        // invoke: android.media.MediaCodec.release():void
    }
    protected zzZ(com.google.android.gms.internal.ads.zzapg):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected zzaa(android.media.MediaCodec, boolean, com.google.android.gms.internal.ads.zzanm, com.google.android.gms.internal.ads.zzanm):boolean {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    public final zzq():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected zzs(boolean):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzari->zza:com.google.android.gms.internal.ads.zzapf
        // invoke: com.google.android.gms.internal.ads.zzapf.<init>():void
    }
    protected zzu(long, boolean):void {
        // registers=4, insnsUnits=84, instructions=41, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzari->zzF:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzG:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzw:long
        // field-ref: com.google.android.gms.internal.ads.zzari->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzH:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzz:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzari->zzs:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzp:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzE:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzC:int
        // field-ref: com.google.android.gms.internal.ads.zzari->zzj:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzari->zzD:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzA:boolean
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // field-ref: com.google.android.gms.internal.ads.zzari->zzB:int
        // invoke: java.util.List.clear():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzU():void
        // invoke: android.media.MediaCodec.flush():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzU():void
    }
    protected zzx():void {
        // registers=2, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzari->zzi:com.google.android.gms.internal.ads.zzanm
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
    }
}
