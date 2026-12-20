package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcig extends com.google.android.gms.internal.ads.zzcii implements android.view.TextureView$SurfaceTextureListener, android.media.MediaPlayer$OnBufferingUpdateListener, android.media.MediaPlayer$OnCompletionListener, android.media.MediaPlayer$OnErrorListener, android.media.MediaPlayer$OnInfoListener, android.media.MediaPlayer$OnPreparedListener, android.media.MediaPlayer$OnVideoSizeChangedListener {
    private static final java.util.Map zzc;
    private final com.google.android.gms.internal.ads.zzcjb zzd;
    private final com.google.android.gms.internal.ads.zzcjc zze;
    private final boolean zzf;
    private int zzg;
    private int zzh;
    private android.media.MediaPlayer zzi;
    private android.net.Uri zzj;
    private int zzk;
    private int zzl;
    private int zzm;
    private int zzn;
    private int zzo;
    private com.google.android.gms.internal.ads.zzciz zzp;
    private final boolean zzq;
    private int zzr;
    private com.google.android.gms.internal.ads.zzcih zzs;
    private boolean zzt;
    private java.lang.Integer zzu;

    static <clinit>():void {
        // registers=3, insnsUnits=188, instructions=87, tries=0
        // const-string: "MEDIA_ERROR_IO"
        // const-string: "MEDIA_ERROR_MALFORMED"
        // const-string: "MEDIA_ERROR_UNSUPPORTED"
        // const-string: "MEDIA_ERROR_TIMED_OUT"
        // const-string: "MEDIA_INFO_VIDEO_RENDERING_START"
        // const-string: "MEDIA_ERROR_SERVER_DIED"
        // const-string: "MEDIA_ERROR_UNKNOWN"
        // const-string: "MEDIA_INFO_UNKNOWN"
        // const-string: "MEDIA_INFO_VIDEO_TRACK_LAGGING"
        // const-string: "MEDIA_INFO_BUFFERING_START"
        // const-string: "MEDIA_INFO_BUFFERING_END"
        // const-string: "MEDIA_INFO_BAD_INTERLEAVING"
        // const-string: "MEDIA_INFO_NOT_SEEKABLE"
        // const-string: "MEDIA_INFO_METADATA_UPDATE"
        // const-string: "MEDIA_INFO_UNSUPPORTED_SUBTITLE"
        // const-string: "MEDIA_INFO_SUBTITLE_TIMED_OUT"
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzc:java.util.Map
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzcjb, boolean, boolean, com.google.android.gms.internal.ads.zzcja, com.google.android.gms.internal.ads.zzcjc):void {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzu:java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzd:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzcig->zze:com.google.android.gms.internal.ads.zzcjc
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzf:boolean
        // invoke: com.google.android.gms.internal.ads.zzcii.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcig.setSurfaceTextureListener(android.view.TextureView$SurfaceTextureListener):void
        // invoke: com.google.android.gms.internal.ads.zzcjc.zza(com.google.android.gms.internal.ads.zzcii):void
    }
    private final zzC():void {
        // registers=7, insnsUnits=192, instructions=90, tries=1
        // const-string: "AdMediaPlayerView init MediaPlayer"
        // const-string: "Failed to initialize MediaPlayer at "
        // type-ref: android.media.MediaPlayer
        // type-ref: com.google.android.gms.internal.ads.zzciz
        // type-ref: android.view.Surface
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzj:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzj:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzj:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.getSurfaceTexture():android.graphics.SurfaceTexture
        // invoke: com.google.android.gms.internal.ads.zzcig.zzE(boolean):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzs():com.google.android.gms.ads.internal.overlay.zzw
        // invoke: android.media.MediaPlayer.<init>():void
        // invoke: android.media.MediaPlayer.setOnBufferingUpdateListener(android.media.MediaPlayer$OnBufferingUpdateListener):void
        // invoke: android.media.MediaPlayer.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: android.media.MediaPlayer.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: android.media.MediaPlayer.setOnInfoListener(android.media.MediaPlayer$OnInfoListener):void
        // invoke: android.media.MediaPlayer.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: android.media.MediaPlayer.setOnVideoSizeChangedListener(android.media.MediaPlayer$OnVideoSizeChangedListener):void
        // invoke: com.google.android.gms.internal.ads.zzcig.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzciz.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcig.getWidth():int
        // invoke: com.google.android.gms.internal.ads.zzcig.getHeight():int
        // invoke: com.google.android.gms.internal.ads.zzciz.zzb(android.graphics.SurfaceTexture, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.start():void
        // invoke: com.google.android.gms.internal.ads.zzciz.zze():android.graphics.SurfaceTexture
        // invoke: com.google.android.gms.internal.ads.zzciz.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzcig.getContext():android.content.Context
        // invoke: android.media.MediaPlayer.setDataSource(android.content.Context, android.net.Uri):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzt():com.google.android.gms.ads.internal.overlay.zzx
        // invoke: android.view.Surface.<init>(android.graphics.SurfaceTexture):void
        // invoke: android.media.MediaPlayer.setSurface(android.view.Surface):void
        // invoke: android.media.MediaPlayer.setAudioStreamType(int):void
        // invoke: android.media.MediaPlayer.setScreenOnWhilePlaying(boolean):void
        // invoke: android.media.MediaPlayer.prepareAsync():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcig.onError(android.media.MediaPlayer, int, int):boolean
    }
    private final zzD():void {
        // registers=9, insnsUnits=90, instructions=45, tries=0
        // const-string: "AdMediaPlayerView nudging MediaPlayer"
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzG(float):void
        // invoke: android.media.MediaPlayer.start():void
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: android.media.MediaPlayer.pause():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzt():void
    }
    private final zzE(boolean):void {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "AdMediaPlayerView release"
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzd():void
        // invoke: android.media.MediaPlayer.reset():void
        // invoke: android.media.MediaPlayer.release():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
    }
    private final zzF():boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzg:int
    }
    private final zzG(float):void {
        // registers=3, insnsUnits=14, instructions=7, tries=1
        // const-string: "AdMediaPlayerView setMediaPlayerVolume() called before onPrepared()."
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
    }
    private final zzH(int):void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zze:com.google.android.gms.internal.ads.zzcjc
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzb:com.google.android.gms.internal.ads.zzcjf
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zze:com.google.android.gms.internal.ads.zzcjc
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzb:com.google.android.gms.internal.ads.zzcjf
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzg:int
        // invoke: com.google.android.gms.internal.ads.zzcjc.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcjf.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzcjc.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcjf.zze():void
    }
    static zza(com.google.android.gms.internal.ads.zzcig):com.google.android.gms.internal.ads.zzcih {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzs:com.google.android.gms.internal.ads.zzcih
    }
    static zzb(com.google.android.gms.internal.ads.zzcig):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzt:boolean
    }
    static zzc(com.google.android.gms.internal.ads.zzcig, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzt:boolean
    }
    static zzu(com.google.android.gms.internal.ads.zzcig, android.media.MediaPlayer):void {
        // registers=14, insnsUnits=282, instructions=137, tries=1
        // const-string: "frameRate"
        // const-string: "codecs-string"
        // const-string: "mime"
        // const-string: "audioMime"
        // const-string: "audioCodec"
        // const-string: "frame-rate"
        // const-string: "bitrate"
        // const-string: "bitRate"
        // const-string: "width"
        // const-string: "height"
        // const-string: "x"
        // const-string: "resolution"
        // const-string: "videoMime"
        // const-string: "videoCodec"
        // const-string: "onMetadataEvent"
        // type-ref: java.lang.Boolean
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbl:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzd:com.google.android.gms.internal.ads.zzcjb
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzu:java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzd:com.google.android.gms.internal.ads.zzcjb
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.media.MediaPlayer.getTrackInfo():android.media.MediaPlayer$TrackInfo[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.media.MediaPlayer$TrackInfo.getTrackType():int
        // invoke: android.media.MediaPlayer$TrackInfo.getFormat():android.media.MediaFormat
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaPlayer$TrackInfo.getFormat():android.media.MediaFormat
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getFloat(java.lang.String):float
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: android.media.MediaFormat.getInteger(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaFormat.containsKey(java.lang.String):boolean
        // invoke: android.media.MediaFormat.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzcjb.zze(java.lang.String, java.util.Map):void
    }
    public final onBufferingUpdate(android.media.MediaPlayer, int):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzm:int
    }
    public final onCompletion(android.media.MediaPlayer):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "AdMediaPlayerView completion"
        // type-ref: com.google.android.gms.internal.ads.zzchz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: com.google.android.gms.internal.ads.zzchz.<init>(com.google.android.gms.internal.ads.zzcig):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final onError(android.media.MediaPlayer, int, int):boolean {
        // registers=6, insnsUnits=87, instructions=41, tries=0
        // const-string: "AdMediaPlayerView MediaPlayer error: "
        // const-string: ":"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzcia
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: com.google.android.gms.internal.ads.zzcia.<init>(com.google.android.gms.internal.ads.zzcig, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final onInfo(android.media.MediaPlayer, int, int):boolean {
        // registers=6, insnsUnits=71, instructions=34, tries=0
        // const-string: "AdMediaPlayerView MediaPlayer info: "
        // const-string: ":"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzc:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
    protected final onMeasure(int, int):void {
        // registers=8, insnsUnits=162, instructions=89, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzo:int
        // invoke: com.google.android.gms.internal.ads.zzcig.getDefaultSize(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzcig.getDefaultSize(int, int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: com.google.android.gms.internal.ads.zzcig.setMeasuredDimension(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzc(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzD():void
    }
    public final onPrepared(android.media.MediaPlayer):void {
        // registers=5, insnsUnits=92, instructions=40, tries=0
        // const-string: "AdMediaPlayerView prepared"
        // const-string: "AdMediaPlayerView stream dimensions: "
        // const-string: " x "
        // type-ref: com.google.android.gms.internal.ads.zzchy
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcig->zze:com.google.android.gms.internal.ads.zzcjc
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: com.google.android.gms.internal.ads.zzcjc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzchy.<init>(com.google.android.gms.internal.ads.zzcig, android.media.MediaPlayer):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
        // invoke: android.media.MediaPlayer.getVideoWidth():int
        // invoke: android.media.MediaPlayer.getVideoHeight():int
        // invoke: com.google.android.gms.internal.ads.zzcig.zzl(int):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzD():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzt():void
    }
    public final onSurfaceTextureAvailable(android.graphics.SurfaceTexture, int, int):void {
        // registers=4, insnsUnits=19, instructions=8, tries=0
        // const-string: "AdMediaPlayerView surface created"
        // type-ref: com.google.android.gms.internal.ads.zzcib
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzC():void
        // invoke: com.google.android.gms.internal.ads.zzcib.<init>(com.google.android.gms.internal.ads.zzcig):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final onSurfaceTextureDestroyed(android.graphics.SurfaceTexture):boolean {
        // registers=3, insnsUnits=41, instructions=19, tries=0
        // const-string: "AdMediaPlayerView surface destroyed"
        // type-ref: com.google.android.gms.internal.ads.zzcid
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
        // invoke: com.google.android.gms.internal.ads.zzciz.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzcid.<init>(com.google.android.gms.internal.ads.zzcig):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
        // invoke: com.google.android.gms.internal.ads.zzcig.zzE(boolean):void
    }
    public final onSurfaceTextureSizeChanged(android.graphics.SurfaceTexture, int, int):void {
        // registers=6, insnsUnits=54, instructions=26, tries=0
        // const-string: "AdMediaPlayerView surface changed"
        // type-ref: com.google.android.gms.internal.ads.zzcic
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzl(int):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzciz.zzc(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzcic.<init>(com.google.android.gms.internal.ads.zzcig, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final onSurfaceTextureUpdated(android.graphics.SurfaceTexture):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zze:com.google.android.gms.internal.ads.zzcjc
        // field-ref: com.google.android.gms.internal.ads.zzcig->zza:com.google.android.gms.internal.ads.zzciv
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzs:com.google.android.gms.internal.ads.zzcih
        // invoke: com.google.android.gms.internal.ads.zzcjc.zzd(com.google.android.gms.internal.ads.zzcii):void
        // invoke: com.google.android.gms.internal.ads.zzciv.zzb(android.graphics.SurfaceTexture, com.google.android.gms.internal.ads.zzcih):void
    }
    public final onVideoSizeChanged(android.media.MediaPlayer, int, int):void {
        // registers=6, insnsUnits=52, instructions=23, tries=0
        // const-string: "AdMediaPlayerView size changed: "
        // const-string: " x "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzk:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.media.MediaPlayer.getVideoWidth():int
        // invoke: android.media.MediaPlayer.getVideoHeight():int
        // invoke: com.google.android.gms.internal.ads.zzcig.requestLayout():void
    }
    protected final onWindowVisibilityChanged(int):void {
        // registers=4, insnsUnits=36, instructions=15, tries=0
        // const-string: "AdMediaPlayerView window visibility changed to "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzchx
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzchx.<init>(com.google.android.gms.internal.ads.zzcig, int):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
        // invoke: com.google.android.gms.internal.ads.zzcii.onWindowVisibilityChanged(int):void
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=56, instructions=27, tries=0
        // const-string: "@"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzd():java.lang.String {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // const-string: ""
        // const-string: " spherical"
        // const-string: "MediaPlayer"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzq:boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public final zze(com.google.android.gms.internal.ads.zzcih):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzs:com.google.android.gms.internal.ads.zzcih
    }
    public final zzf(java.lang.String):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzayn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzj:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzayn.zza(android.net.Uri):com.google.android.gms.internal.ads.zzayn
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzcig.zzC():void
        // invoke: com.google.android.gms.internal.ads.zzcig.requestLayout():void
        // invoke: com.google.android.gms.internal.ads.zzcig.invalidate():void
    }
    public final zzg():void {
        // registers=2, insnsUnits=32, instructions=15, tries=0
        // const-string: "AdMediaPlayerView stop"
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zze:com.google.android.gms.internal.ads.zzcjc
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.media.MediaPlayer.stop():void
        // invoke: android.media.MediaPlayer.release():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: com.google.android.gms.internal.ads.zzcjc.zzc():void
    }
    public final zzh():void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "AdMediaPlayerView play"
        // type-ref: com.google.android.gms.internal.ads.zzcie
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zza:com.google.android.gms.internal.ads.zzciv
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.start():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: com.google.android.gms.internal.ads.zzciv.zza():void
        // invoke: com.google.android.gms.internal.ads.zzcie.<init>(com.google.android.gms.internal.ads.zzcig):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final zzi():void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "AdMediaPlayerView pause"
        // type-ref: com.google.android.gms.internal.ads.zzcif
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzh:int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.isPlaying():boolean
        // invoke: android.media.MediaPlayer.pause():void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzH(int):void
        // invoke: com.google.android.gms.internal.ads.zzcif.<init>(com.google.android.gms.internal.ads.zzcig):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final zzj():int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.getDuration():int
    }
    public final zzk():int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
    }
    public final zzl(int):void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "AdMediaPlayerView seek "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzr:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.seekTo(int):void
    }
    public final zzm(float, float):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzp:com.google.android.gms.internal.ads.zzciz
        // invoke: com.google.android.gms.internal.ads.zzciz.zzf(float, float):void
    }
    public final zzn():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.getVideoWidth():int
    }
    public final zzo():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.getVideoHeight():int
    }
    public final zzp():long {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzu:java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzm:int
        // invoke: com.google.android.gms.internal.ads.zzcig.zzr():long
    }
    public final zzq():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public final zzr():long {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzu:java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzu:java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzcig.zzj():int
        // invoke: java.lang.Integer.intValue():int
    }
    public final zzs():int {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "android.media.mediaplayer.dropped"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzi:android.media.MediaPlayer
        // invoke: com.google.android.gms.internal.ads.zzcig.zzF():boolean
        // invoke: android.media.MediaPlayer.getMetrics():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.getInt(java.lang.String):int
    }
    public final zzt():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzb:com.google.android.gms.internal.ads.zzcjf
        // invoke: com.google.android.gms.internal.ads.zzcjf.zzc():float
        // invoke: com.google.android.gms.internal.ads.zzcig.zzG(float):void
    }
    final zzv(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcig->zzs:com.google.android.gms.internal.ads.zzcih
        // invoke: com.google.android.gms.internal.ads.zzcih.onWindowVisibilityChanged(int):void
    }
}
