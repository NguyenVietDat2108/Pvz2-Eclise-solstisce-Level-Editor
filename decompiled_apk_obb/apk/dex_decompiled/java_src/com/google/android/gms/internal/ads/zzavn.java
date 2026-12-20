package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzavn extends com.google.android.gms.internal.ads.zzari {
    private int zzA;
    private final android.content.Context zzb;
    private final com.google.android.gms.internal.ads.zzavp zzc;
    private final com.google.android.gms.internal.ads.zzavx zzd;
    private final boolean zze;
    private final long[] zzf;
    private com.google.android.gms.internal.ads.zzanm[] zzg;
    private com.google.android.gms.internal.ads.zzavm zzh;
    private android.view.Surface zzi;
    private android.view.Surface zzj;
    private boolean zzk;
    private long zzl;
    private long zzm;
    private int zzn;
    private int zzo;
    private int zzp;
    private float zzq;
    private int zzr;
    private int zzs;
    private int zzt;
    private float zzu;
    private int zzv;
    private int zzw;
    private int zzx;
    private float zzy;
    private long zzz;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzark, long, android.os.Handler, com.google.android.gms.internal.ads.zzavy, int):void {
        // registers=8, insnsUnits=85, instructions=42, tries=0
        // const-string: "foster"
        // const-string: "NVIDIA"
        // type-ref: com.google.android.gms.internal.ads.zzavp
        // type-ref: com.google.android.gms.internal.ads.zzavx
        // type-ref: long[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzc:com.google.android.gms.internal.ads.zzavp
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzavn->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzq:float
        // invoke: com.google.android.gms.internal.ads.zzari.<init>(int, com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzapl, boolean):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzavp.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzavx.<init>(android.os.Handler, com.google.android.gms.internal.ads.zzavy):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzavn.zzab():void
    }
    private final zzR(boolean):boolean {
        // registers=6, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzavk.zza(android.content.Context):boolean
    }
    private final zzab():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzv:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzw:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzx:int
    }
    private final zzac():void {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzv:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzw:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzv:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzw:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzx:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzy:float
        // invoke: com.google.android.gms.internal.ads.zzavx.zzf(int, int, int, float):void
    }
    private final zzad():void {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzv:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzw:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // invoke: com.google.android.gms.internal.ads.zzavx.zzf(int, int, int, float):void
    }
    private final zzae():void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzm:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzavx.zze(int, long):void
    }
    private static zzaf(long):boolean {
        // registers=5, insnsUnits=10, instructions=7, tries=0
    }
    private static zzag(com.google.android.gms.internal.ads.zzanm):int {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzm:int
    }
    public final zzE():boolean {
        // registers=10, insnsUnits=56, instructions=30, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // invoke: com.google.android.gms.internal.ads.zzari.zzE():boolean
        // invoke: com.google.android.gms.internal.ads.zzari.zzW():android.media.MediaCodec
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    protected final zzH(android.media.MediaCodec, int, long):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "skipVideoBuffer"
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zze:int
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
    }
    protected final zzI(android.media.MediaCodec, int, long):void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "releaseOutputBuffer"
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzo:int
        // invoke: com.google.android.gms.internal.ads.zzavn.zzac():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzQ():void
    }
    protected final zzJ(com.google.android.gms.internal.ads.zzark, com.google.android.gms.internal.ads.zzanm):int {
        // registers=10, insnsUnits=172, instructions=93, tries=0
        // const-string: "FalseCheck [legacyFrameSize, "
        // const-string: "x"
        // const-string: "] ["
        // const-string: "]"
        // const-string: "MediaCodecVideoRenderer"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzi:com.google.android.gms.internal.ads.zzapk
        // field-ref: com.google.android.gms.internal.ads.zzapk->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzapj->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzl:float
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzc:boolean
        // invoke: com.google.android.gms.internal.ads.zzauu.zzb(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzapk.zza(int):com.google.android.gms.internal.ads.zzapj
        // invoke: com.google.android.gms.internal.ads.zzarr.zza(java.lang.String, boolean):com.google.android.gms.internal.ads.zzarg
        // invoke: com.google.android.gms.internal.ads.zzarg.zzd(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzarg.zze(int, int, double):boolean
        // invoke: com.google.android.gms.internal.ads.zzarr.zzc():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    protected final zzL(com.google.android.gms.internal.ads.zzarg, android.media.MediaCodec, com.google.android.gms.internal.ads.zzanm, android.media.MediaCrypto):void {
        // registers=16, insnsUnits=256, instructions=128, tries=0
        // const-string: "video/x-vnd.on2.vp9"
        // const-string: "video/x-vnd.on2.vp8"
        // const-string: "video/avc"
        // const-string: "video/mp4v-es"
        // const-string: "video/hevc"
        // const-string: "video/3gpp"
        // const-string: "BRAVIA 4K 2015"
        // const-string: "max-width"
        // const-string: "max-height"
        // const-string: "max-input-size"
        // const-string: "auto-frc"
        // type-ref: com.google.android.gms.internal.ads.zzavm
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzg:com.google.android.gms.internal.ads.zzanm[]
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzh:com.google.android.gms.internal.ads.zzavm
        // field-ref: com.google.android.gms.internal.ads.zzavn->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavm->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzave.zze(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzave.zze(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzavm.<init>(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzanm.zzl():android.media.MediaFormat
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: android.media.MediaFormat.setInteger(java.lang.String, int):void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzR(boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzavk.zzb(android.content.Context, boolean):com.google.android.gms.internal.ads.zzavk
        // invoke: android.media.MediaCodec.configure(android.media.MediaFormat, android.view.Surface, android.media.MediaCrypto, int):void
    }
    protected final zzM(java.lang.String, long, long):void {
        // registers=12, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // invoke: com.google.android.gms.internal.ads.zzavx.zzc(java.lang.String, long, long):void
    }
    protected final zzN(com.google.android.gms.internal.ads.zzanm):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzn:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzq:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzp:int
        // invoke: com.google.android.gms.internal.ads.zzari.zzN(com.google.android.gms.internal.ads.zzanm):void
        // invoke: com.google.android.gms.internal.ads.zzavx.zzd(com.google.android.gms.internal.ads.zzanm):void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzag(com.google.android.gms.internal.ads.zzanm):int
    }
    protected final zzO(android.media.MediaCodec, android.media.MediaFormat):void {
        // registers=10, insnsUnits=121, instructions=66, tries=0
        // const-string: "crop-right"
        // const-string: "crop-top"
        // const-string: "crop-bottom"
        // const-string: "crop-left"
        // const-string: "width"
        // const-string: "height"
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzq:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzp:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzt:int
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaCodec.setVideoScalingMode(int):void
    }
    protected final zzP(android.media.MediaCodec, int, long, long):void {
        // registers=7, insnsUnits=29, instructions=13, tries=0
        // const-string: "releaseOutputBuffer"
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzo:int
        // invoke: com.google.android.gms.internal.ads.zzavn.zzac():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, long):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzQ():void
    }
    final zzQ():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // invoke: com.google.android.gms.internal.ads.zzavx.zzg(android.view.Surface):void
    }
    protected final zzS(long, long, android.media.MediaCodec, java.nio.ByteBuffer, int, int, long, boolean):boolean {
        // registers=31, insnsUnits=233, instructions=122, tries=1
        // const-string: "dropVideoBuffer"
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzc:com.google.android.gms.internal.ads.zzavp
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzapf->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzH(android.media.MediaCodec, int, long):void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzaf(long):boolean
        // invoke: com.google.android.gms.internal.ads.zzavn.zzH(android.media.MediaCodec, int, long):void
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.android.gms.internal.ads.zzavn.zzP(android.media.MediaCodec, int, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzI(android.media.MediaCodec, int, long):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zze():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.android.gms.internal.ads.zzavp.zzc(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzavn.zzaf(long):boolean
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzavn.zzae():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzP(android.media.MediaCodec, int, long, long):void
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzI(android.media.MediaCodec, int, long):void
    }
    protected final zzV(com.google.android.gms.internal.ads.zzarg):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzavn.zzR(boolean):boolean
    }
    protected final zzY():void {
        // registers=5, insnsUnits=37, instructions=19, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: android.view.Surface.release():void
        // invoke: android.view.Surface.release():void
    }
    protected final zzZ(com.google.android.gms.internal.ads.zzapg):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
    }
    protected final zzaa(android.media.MediaCodec, boolean, com.google.android.gms.internal.ads.zzanm, com.google.android.gms.internal.ads.zzanm):boolean {
        // registers=6, insnsUnits=58, instructions=31, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzh:com.google.android.gms.internal.ads.zzavm
        // field-ref: com.google.android.gms.internal.ads.zzavm->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzavm->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzanm->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzavm->zzc:int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzavn.zzag(com.google.android.gms.internal.ads.zzanm):int
        // invoke: com.google.android.gms.internal.ads.zzavn.zzag(com.google.android.gms.internal.ads.zzanm):int
    }
    public final zzr(int, java.lang.Object):void {
        // registers=7, insnsUnits=129, instructions=64, tries=0
        // type-ref: android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzj:android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzi:android.view.Surface
        // invoke: com.google.android.gms.internal.ads.zzari.zzX():com.google.android.gms.internal.ads.zzarg
        // invoke: com.google.android.gms.internal.ads.zzavn.zzR(boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzavk.zzb(android.content.Context, boolean):com.google.android.gms.internal.ads.zzavk
        // invoke: com.google.android.gms.internal.ads.zzamw.zze():int
        // invoke: com.google.android.gms.internal.ads.zzari.zzW():android.media.MediaCodec
        // invoke: android.media.MediaCodec.setOutputSurface(android.view.Surface):void
        // invoke: com.google.android.gms.internal.ads.zzari.zzY():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzU():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzad():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzab():void
        // invoke: com.google.android.gms.internal.ads.zzavn.zzad():void
        // invoke: com.google.android.gms.internal.ads.zzavx.zzg(android.view.Surface):void
    }
    protected final zzs(boolean):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzant->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzc:com.google.android.gms.internal.ads.zzavp
        // invoke: com.google.android.gms.internal.ads.zzari.zzs(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzamw.zzy():com.google.android.gms.internal.ads.zzant
        // invoke: com.google.android.gms.internal.ads.zzavx.zzb(com.google.android.gms.internal.ads.zzapf):void
        // invoke: com.google.android.gms.internal.ads.zzavp.zza():void
    }
    protected final zzt(com.google.android.gms.internal.ads.zzanm[], long):void {
        // registers=8, insnsUnits=66, instructions=31, tries=0
        // const-string: "Too many stream changes, so dropping offset: "
        // const-string: "MediaCodecVideoRenderer"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzg:com.google.android.gms.internal.ads.zzanm[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    protected final zzu(long, boolean):void {
        // registers=7, insnsUnits=32, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzf:long[]
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // invoke: com.google.android.gms.internal.ads.zzari.zzu(long, boolean):void
    }
    protected final zzv():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzl:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    protected final zzw():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzavn.zzae():void
    }
    protected final zzx():void {
        // registers=4, insnsUnits=63, instructions=29, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzs:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzu:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzq:float
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzz:long
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzc:com.google.android.gms.internal.ads.zzavp
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // field-ref: com.google.android.gms.internal.ads.zzavn->zzd:com.google.android.gms.internal.ads.zzavx
        // field-ref: com.google.android.gms.internal.ads.zzavn->zza:com.google.android.gms.internal.ads.zzapf
        // invoke: com.google.android.gms.internal.ads.zzavn.zzab():void
        // invoke: com.google.android.gms.internal.ads.zzavp.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzari.zzx():void
        // invoke: com.google.android.gms.internal.ads.zzapf.zza():void
        // invoke: com.google.android.gms.internal.ads.zzavx.zzh(com.google.android.gms.internal.ads.zzapf):void
        // invoke: com.google.android.gms.internal.ads.zzapf.zza():void
        // invoke: com.google.android.gms.internal.ads.zzavx.zzh(com.google.android.gms.internal.ads.zzapf):void
    }
}
