package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzarp implements com.google.android.gms.internal.ads.zzarn {
    private final int zza;
    private android.media.MediaCodecInfo[] zzb;

    public <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzarp->zza:int
        // invoke: java.lang.Object.<init>():void
    }
    private final zze():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.media.MediaCodecList
        // field-ref: com.google.android.gms.internal.ads.zzarp->zzb:android.media.MediaCodecInfo[]
        // field-ref: com.google.android.gms.internal.ads.zzarp->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzarp->zzb:android.media.MediaCodecInfo[]
        // invoke: android.media.MediaCodecList.<init>(int):void
        // invoke: android.media.MediaCodecList.getCodecInfos():android.media.MediaCodecInfo[]
    }
    public final zza():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzarp->zzb:android.media.MediaCodecInfo[]
        // invoke: com.google.android.gms.internal.ads.zzarp.zze():void
    }
    public final zzb(int):android.media.MediaCodecInfo {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzarp->zzb:android.media.MediaCodecInfo[]
        // invoke: com.google.android.gms.internal.ads.zzarp.zze():void
    }
    public final zzc():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzd(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "secure-playback"
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
    }
}
