package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzarg {
    public final java.lang.String zza;
    public final boolean zzb;
    public final boolean zzc;
    public final boolean zzd;
    private final java.lang.String zze;
    private final android.media.MediaCodecInfo$CodecCapabilities zzf;

    private <init>(java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean):void {
        // registers=7, insnsUnits=79, instructions=44, tries=0
        // const-string: "adaptive-playback"
        // const-string: "tunneled-playback"
        // const-string: "secure-playback"
        // field-ref: com.google.android.gms.internal.ads.zzarg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzarg->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzf:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzd:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
    }
    public static zza(java.lang.String):com.google.android.gms.internal.ads.zzarg {
        // registers=7, insnsUnits=13, instructions=9, tries=0
        // const-string: "OMX.google.raw.decoder"
        // type-ref: com.google.android.gms.internal.ads.zzarg
        // invoke: com.google.android.gms.internal.ads.zzarg.<init>(java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean):void
    }
    public static zzb(java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean):com.google.android.gms.internal.ads.zzarg {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzarg
        // invoke: com.google.android.gms.internal.ads.zzarg.<init>(java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities, boolean, boolean):void
    }
    private final zzh(java.lang.String):void {
        // registers=10, insnsUnits=89, instructions=41, tries=0
        // const-string: "NoSupport ["
        // const-string: "] ["
        // const-string: ", "
        // const-string: "]"
        // const-string: "MediaCodecInfo"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzarg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzarg->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zze:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
        // registers=8, insnsUnits=23, instructions=13, tries=0
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.areSizeAndRateSupported(int, int, double):boolean
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.isSizeSupported(int, int):boolean
    }
    public final zzc():android.media.MediaCodecInfo$CodecProfileLevel[] {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // type-ref: android.media.MediaCodecInfo$CodecProfileLevel[]
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzf:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: android.media.MediaCodecInfo$CodecCapabilities->profileLevels:android.media.MediaCodecInfo$CodecProfileLevel[]
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzf:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: android.media.MediaCodecInfo$CodecCapabilities->profileLevels:android.media.MediaCodecInfo$CodecProfileLevel[]
    }
    public final zzd(java.lang.String):boolean {
        // registers=13, insnsUnits=331, instructions=173, tries=0
        // const-string: "avc1"
        // const-string: "avc3"
        // const-string: "hev1"
        // const-string: "hvc1"
        // const-string: "vp9"
        // const-string: "video/x-vnd.on2.vp9"
        // const-string: "vp8"
        // const-string: "video/x-vnd.on2.vp8"
        // const-string: "mp4a"
        // const-string: "audio/mp4a-latm"
        // const-string: "ac-3"
        // const-string: "dac3"
        // const-string: "ec-3"
        // const-string: "dec3"
        // const-string: "dtsc"
        // const-string: "dtse"
        // const-string: "dtsh"
        // const-string: "dtsl"
        // const-string: "opus"
        // const-string: "audio/opus"
        // const-string: "vorbis"
        // const-string: "audio/vorbis"
        // const-string: "audio/vnd.dts.hd"
        // const-string: "audio/vnd.dts"
        // const-string: "audio/eac3"
        // const-string: "audio/ac3"
        // const-string: "video/hevc"
        // const-string: "video/avc"
        // const-string: ", "
        // const-string: "codec.mime "
        // const-string: "codec.profileLevel, "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzarg->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzarg->zze:java.lang.String
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->profile:int
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->level:int
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzarr.zzd(java.lang.String):android.util.Pair
        // invoke: com.google.android.gms.internal.ads.zzarg.zzc():android.media.MediaCodecInfo$CodecProfileLevel[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
    }
    public final zze(int, int, double):boolean {
        // registers=10, insnsUnits=195, instructions=89, tries=0
        // const-string: "sizeAndRate.caps"
        // const-string: "sizeAndRate.vCaps"
        // const-string: "x"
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
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzf:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzarg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzarg->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzave->zze:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getVideoCapabilities():android.media.MediaCodecInfo$VideoCapabilities
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzarg.zzi(android.media.MediaCodecInfo$VideoCapabilities, int, int, double):boolean
        // invoke: com.google.android.gms.internal.ads.zzarg.zzi(android.media.MediaCodecInfo$VideoCapabilities, int, int, double):boolean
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
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
    }
    public final zzf(int):boolean {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // const-string: "sampleRate.caps"
        // const-string: "sampleRate.aCaps"
        // const-string: "sampleRate.support, "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzf:android.media.MediaCodecInfo$CodecCapabilities
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getAudioCapabilities():android.media.MediaCodecInfo$AudioCapabilities
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$AudioCapabilities.isSampleRateSupported(int):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
    }
    public final zzg(int):boolean {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // const-string: "channelCount.caps"
        // const-string: "channelCount.aCaps"
        // const-string: "channelCount.support, "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzarg->zzf:android.media.MediaCodecInfo$CodecCapabilities
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getAudioCapabilities():android.media.MediaCodecInfo$AudioCapabilities
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
        // invoke: android.media.MediaCodecInfo$AudioCapabilities.getMaxInputChannelCount():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzarg.zzh(java.lang.String):void
    }
}
