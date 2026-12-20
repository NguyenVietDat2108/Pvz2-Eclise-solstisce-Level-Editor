package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzgb implements com.google.android.gms.internal.ads.zzfz {
    private final int zza;
    private android.media.MediaCodecInfo[] zzb;

    public <init>(boolean, boolean):void {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgb->zza:int
        // invoke: java.lang.Object.<init>():void
    }
    private final zzf():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.media.MediaCodecList
        // field-ref: com.google.android.gms.internal.ads.zzgb->zzb:android.media.MediaCodecInfo[]
        // field-ref: com.google.android.gms.internal.ads.zzgb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgb->zzb:android.media.MediaCodecInfo[]
        // invoke: android.media.MediaCodecList.<init>(int):void
        // invoke: android.media.MediaCodecList.getCodecInfos():android.media.MediaCodecInfo[]
    }
    public final zza():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgb->zzb:android.media.MediaCodecInfo[]
        // invoke: com.google.android.gms.internal.ads.zzgb.zzf():void
    }
    public final zzb(int):android.media.MediaCodecInfo {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgb->zzb:android.media.MediaCodecInfo[]
        // invoke: com.google.android.gms.internal.ads.zzgb.zzf():void
    }
    public final zzc():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzd(java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
    }
    public final zze(java.lang.String, java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureRequired(java.lang.String):boolean
    }
}
