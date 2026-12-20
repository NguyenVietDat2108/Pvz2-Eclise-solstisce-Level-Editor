package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfo {
    public final java.lang.String zza;
    public final java.lang.String zzb;
    public final java.lang.String zzc;
    public final android.media.MediaCodecInfo$CodecCapabilities zzd;
    public final boolean zze;
    public final boolean zzf;
    private final boolean zzg;

    <init>(java.lang.String, java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean, boolean, boolean, boolean, boolean):void {
        // registers=11, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzfo->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzg:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzalt.zzb(java.lang.String):boolean
    }
    public static zza(java.lang.String, java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean, boolean, boolean, boolean):com.google.android.gms.internal.ads.zzfo {
        // registers=21, insnsUnits=122, instructions=71, tries=0
        // const-string: "adaptive-playback"
        // const-string: "ODROID-XU3"
        // const-string: "Nexus 10"
        // const-string: "OMX.Exynos.AVC.Decoder"
        // const-string: "OMX.Exynos.AVC.Decoder.secure"
        // const-string: "tunneled-playback"
        // const-string: "secure-playback"
        // type-ref: com.google.android.gms.internal.ads.zzfo
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzfo.<init>(java.lang.String, java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean, boolean, boolean, boolean, boolean):void
    }
    private final zzh(java.lang.String):void {
        // registers=9, insnsUnits=85, instructions=39, tries=0
        // const-string: "NoSupport ["
        // const-string: "] ["
        // const-string: ", "
        // const-string: "]"
        // const-string: "MediaCodecInfo"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zze:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private static zzi(android.media.MediaCodecInfo$VideoCapabilities, int, int, double):boolean {
        // registers=8, insnsUnits=35, instructions=19, tries=0
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: com.google.android.gms.internal.ads.zzfo.zzj(android.media.MediaCodecInfo$VideoCapabilities, int, int):android.graphics.Point
        // invoke: java.lang.Math.floor(double):double
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.areSizeAndRateSupported(int, int, double):boolean
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.isSizeSupported(int, int):boolean
    }
    private static zzj(android.media.MediaCodecInfo$VideoCapabilities, int, int):android.graphics.Point {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: android.graphics.Point
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getWidthAlignment():int
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getHeightAlignment():int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzw(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzw(int, int):int
        // invoke: android.graphics.Point.<init>(int, int):void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
    }
    public final zzb():android.media.MediaCodecInfo$CodecProfileLevel[] {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // type-ref: android.media.MediaCodecInfo$CodecProfileLevel[]
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: android.media.MediaCodecInfo$CodecCapabilities->profileLevels:android.media.MediaCodecInfo$CodecProfileLevel[]
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: android.media.MediaCodecInfo$CodecCapabilities->profileLevels:android.media.MediaCodecInfo$CodecProfileLevel[]
    }
    public final zzc(com.google.android.gms.internal.ads.zzafv):boolean {
        // registers=14, insnsUnits=689, instructions=339, tries=0
        // const-string: ", "
        // const-string: "codec.mime "
        // const-string: "video/x-vnd.on2.vp9"
        // const-string: "codec.profileLevel, "
        // const-string: "legacyFrameSize, "
        // const-string: "x"
        // const-string: "sampleRate.caps"
        // const-string: "sampleRate.aCaps"
        // const-string: "sampleRate.support, "
        // const-string: "channelCount.caps"
        // const-string: "channelCount.aCaps"
        // const-string: "audio/mpeg"
        // const-string: "audio/3gpp"
        // const-string: "audio/amr-wb"
        // const-string: "audio/mp4a-latm"
        // const-string: "audio/vorbis"
        // const-string: "audio/opus"
        // const-string: "audio/raw"
        // const-string: "audio/flac"
        // const-string: "audio/g711-alaw"
        // const-string: "audio/g711-mlaw"
        // const-string: "audio/gsm"
        // const-string: "audio/ac3"
        // const-string: "audio/eac3"
        // const-string: "AssumedMaxChannelAdjustment: "
        // const-string: ", ["
        // const-string: " to "
        // const-string: "]"
        // const-string: "MediaCodecInfo"
        // const-string: "channelCount.support, "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: android.media.MediaCodecInfo$CodecProfileLevel
        // type-ref: android.media.MediaCodecInfo$CodecProfileLevel[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzi:java.lang.String
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->profile:int
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->level:int
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->profile:int
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->level:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzs:float
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: com.google.android.gms.internal.ads.zzalt.zzd(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzge.zzf(com.google.android.gms.internal.ads.zzafv):android.util.Pair
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzfo.zzb():android.media.MediaCodecInfo$CodecProfileLevel[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getVideoCapabilities():android.media.MediaCodecInfo$VideoCapabilities
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getBitrateRange():android.util.Range
        // invoke: android.util.Range.getUpper():java.lang.Comparable
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.media.MediaCodecInfo$CodecProfileLevel.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfo.zzf(int, int, double):boolean
        // invoke: com.google.android.gms.internal.ads.zzge.zze():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getAudioCapabilities():android.media.MediaCodecInfo$AudioCapabilities
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$AudioCapabilities.isSampleRateSupported(int):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getAudioCapabilities():android.media.MediaCodecInfo$AudioCapabilities
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$AudioCapabilities.getMaxInputChannelCount():int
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
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
    }
    public final zzd(com.google.android.gms.internal.ads.zzafv):boolean {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfo->zze:boolean
        // field-ref: android.util.Pair->first:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzge.zzf(com.google.android.gms.internal.ads.zzafv):android.util.Pair
        // invoke: java.lang.Integer.intValue():int
    }
    public final zze(com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafv):com.google.android.gms.internal.ads.zzba {
        // registers=16, insnsUnits=244, instructions=136, tries=0
        // const-string: "SM-T230"
        // const-string: "OMX.MARVELL.VIDEO.HW.CODA7542DECODER"
        // const-string: "audio/mp4a-latm"
        // const-string: "audio/opus"
        // type-ref: com.google.android.gms.internal.ads.zzba
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zzba
        // type-ref: com.google.android.gms.internal.ads.zzba
        // type-ref: com.google.android.gms.internal.ads.zzba
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzl:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzt:int
        // field-ref: com.google.android.gms.internal.ads.zzfo->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzq:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzx:com.google.android.gms.internal.ads.zzj
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzx:com.google.android.gms.internal.ads.zzj
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzy:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzafv->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzafv.zzd(com.google.android.gms.internal.ads.zzafv):boolean
        // invoke: com.google.android.gms.internal.ads.zzafv.zzd(com.google.android.gms.internal.ads.zzafv):boolean
        // invoke: com.google.android.gms.internal.ads.zzba.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafv, int, int):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzge.zzf(com.google.android.gms.internal.ads.zzafv):android.util.Pair
        // invoke: com.google.android.gms.internal.ads.zzge.zzf(com.google.android.gms.internal.ads.zzafv):android.util.Pair
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzba.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafv, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzafv.zzd(com.google.android.gms.internal.ads.zzafv):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzba.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafv, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzba.<init>(java.lang.String, com.google.android.gms.internal.ads.zzafv, com.google.android.gms.internal.ads.zzafv, int, int):void
    }
    public final zzf(int, int, double):boolean {
        // registers=11, insnsUnits=211, instructions=97, tries=0
        // const-string: "sizeAndRate.caps"
        // const-string: "sizeAndRate.vCaps"
        // const-string: "x"
        // const-string: "OMX.MTK.VIDEO.DECODER.HEVC"
        // const-string: "mcv5a"
        // const-string: "sizeAndRate.rotated, "
        // const-string: "AssumedSupport ["
        // const-string: "] ["
        // const-string: ", "
        // const-string: "]"
        // const-string: "MediaCodecInfo"
        // const-string: "sizeAndRate.support, "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzamq->zze:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getVideoCapabilities():android.media.MediaCodecInfo$VideoCapabilities
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfo.zzi(android.media.MediaCodecInfo$VideoCapabilities, int, int, double):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfo.zzi(android.media.MediaCodecInfo$VideoCapabilities, int, int, double):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfo.zzh(java.lang.String):void
    }
    public final zzg(int, int):android.graphics.Point {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfo->zzd:android.media.MediaCodecInfo$CodecCapabilities
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getVideoCapabilities():android.media.MediaCodecInfo$VideoCapabilities
        // invoke: com.google.android.gms.internal.ads.zzfo.zzj(android.media.MediaCodecInfo$VideoCapabilities, int, int):android.graphics.Point
    }
}
