package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzalt {
    private static final java.util.ArrayList zza;
    private static final java.util.regex.Pattern zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "^mp4a\\.([a-zA-Z0-9]{2})(?:\\.([0-9]{1,2}))?$"
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzalt->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzalt->zzb:java.util.regex.Pattern
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public static zza(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "audio"
        // invoke: com.google.android.gms.internal.ads.zzalt.zzi(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static zzb(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "video"
        // invoke: com.google.android.gms.internal.ads.zzalt.zzi(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static zzc(java.lang.String, java.lang.String):boolean {
        // registers=8, insnsUnits=266, instructions=114, tries=0
        // const-string: "audio/g711-mlaw"
        // const-string: "audio/g711-alaw"
        // const-string: "audio/mpeg"
        // const-string: "audio/flac"
        // const-string: "audio/eac3"
        // const-string: "audio/raw"
        // const-string: "audio/ac3"
        // const-string: "audio/mp4a-latm"
        // const-string: "audio/mpeg-L2"
        // const-string: "audio/mpeg-L1"
        // const-string: "audio/eac3-joc"
        // field-ref: com.google.android.gms.internal.ads.zzals->zzb:int
        // invoke: java.lang.String.hashCode():int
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
        // invoke: com.google.android.gms.internal.ads.zzalt.zzh(java.lang.String):com.google.android.gms.internal.ads.zzals
    }
    public static zzd(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=443, instructions=237, tries=0
        // const-string: "avc1"
        // const-string: "avc3"
        // const-string: "hev1"
        // const-string: "hvc1"
        // const-string: "dvav"
        // const-string: "dva1"
        // const-string: "dvhe"
        // const-string: "dvh1"
        // const-string: "av01"
        // const-string: "video/av01"
        // const-string: "vp9"
        // const-string: "vp09"
        // const-string: "vp8"
        // const-string: "vp08"
        // const-string: "mp4a"
        // const-string: "mp4a."
        // const-string: "audio/mp4a-latm"
        // const-string: "mha1"
        // const-string: "audio/mha1"
        // const-string: "mhm1"
        // const-string: "audio/mhm1"
        // const-string: "ac-3"
        // const-string: "dac3"
        // const-string: "ec-3"
        // const-string: "dec3"
        // const-string: "ec+3"
        // const-string: "audio/eac3-joc"
        // const-string: "ac-4"
        // const-string: "dac4"
        // const-string: "dtsc"
        // const-string: "audio/vnd.dts"
        // const-string: "dtse"
        // const-string: "audio/vnd.dts.hd;profile=lbr"
        // const-string: "dtsh"
        // const-string: "dtsl"
        // const-string: "dtsx"
        // const-string: "audio/vnd.dts.uhd"
        // const-string: "opus"
        // const-string: "audio/opus"
        // const-string: "vorbis"
        // const-string: "audio/vorbis"
        // const-string: "flac"
        // const-string: "audio/flac"
        // const-string: "stpp"
        // const-string: "application/ttml+xml"
        // const-string: "wvtt"
        // const-string: "text/vtt"
        // const-string: "cea708"
        // const-string: "application/cea-708"
        // const-string: "eia608"
        // const-string: "cea608"
        // const-string: "application/cea-608"
        // const-string: "audio/vnd.dts.hd"
        // const-string: "audio/ac4"
        // const-string: "audio/eac3"
        // const-string: "audio/ac3"
        // const-string: "video/x-vnd.on2.vp8"
        // const-string: "video/x-vnd.on2.vp9"
        // const-string: "video/dolby-vision"
        // const-string: "video/hevc"
        // const-string: "video/avc"
        // type-ref: com.google.android.gms.internal.ads.zzalr
        // field-ref: com.google.android.gms.internal.ads.zzals->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzalt->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzalt->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzalr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzalr->zza:java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzflf.zza(java.lang.String):java.lang.String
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
        // invoke: com.google.android.gms.internal.ads.zzalt.zzh(java.lang.String):com.google.android.gms.internal.ads.zzals
        // invoke: com.google.android.gms.internal.ads.zzalt.zze(int):java.lang.String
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
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public static zze(int):java.lang.String {
        // registers=2, insnsUnits=130, instructions=51, tries=0
        // const-string: "audio/ac4"
        // const-string: "audio/opus"
        // const-string: "audio/vnd.dts.hd"
        // const-string: "audio/vnd.dts"
        // const-string: "video/mpeg"
        // const-string: "audio/mpeg"
        // const-string: "video/mpeg2"
        // const-string: "audio/eac3"
        // const-string: "audio/ac3"
        // const-string: "video/x-vnd.on2.vp9"
        // const-string: "video/wvc1"
        // const-string: "audio/mp4a-latm"
        // const-string: "video/hevc"
        // const-string: "video/avc"
        // const-string: "video/mp4v-es"
    }
    public static zzf(java.lang.String):int {
        // registers=7, insnsUnits=199, instructions=110, tries=0
        // const-string: "text"
        // const-string: "application/cea-608"
        // const-string: "application/cea-708"
        // const-string: "application/x-mp4-cea-608"
        // const-string: "application/x-subrip"
        // const-string: "application/ttml+xml"
        // const-string: "application/x-quicktime-tx3g"
        // const-string: "application/x-mp4-vtt"
        // const-string: "application/x-rawcc"
        // const-string: "application/vobsub"
        // const-string: "application/pgs"
        // const-string: "application/dvbsubs"
        // const-string: "application/id3"
        // const-string: "application/x-emsg"
        // const-string: "application/x-scte35"
        // const-string: "application/x-camera-motion"
        // type-ref: com.google.android.gms.internal.ads.zzalr
        // field-ref: com.google.android.gms.internal.ads.zzalt->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzalt->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzalr->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzalr->zzc:int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzalt.zza(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzalt.zzb(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzalt.zzi(java.lang.String):java.lang.String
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
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static zzg(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=69, instructions=40, tries=0
        // const-string: "audio/mp3"
        // const-string: "audio/x-wav"
        // const-string: "audio/x-flac"
        // const-string: "audio/wav"
        // const-string: "audio/mpeg"
        // const-string: "audio/flac"
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static zzh(java.lang.String):com.google.android.gms.internal.ads.zzals {
        // registers=4, insnsUnits=47, instructions=26, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzals
        // field-ref: com.google.android.gms.internal.ads.zzalt->zzb:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzals.<init>(int, int):void
    }
    private static zzi(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=20, instructions=13, tries=0
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
}
