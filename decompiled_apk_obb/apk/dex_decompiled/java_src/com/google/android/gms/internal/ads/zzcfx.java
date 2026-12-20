package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcfx {
    final com.google.android.gms.internal.ads.zzcfy zza;
    private long zzb;
    private long zzc;

    public <init>(com.google.android.gms.internal.ads.zzcfy):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zza:com.google.android.gms.internal.ads.zzcfy
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzc:long
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzc:long
    }
    public final zzb():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zza:com.google.android.gms.internal.ads.zzcfy
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzc:long
        // invoke: com.google.android.gms.internal.ads.zzcfy.zza(com.google.android.gms.internal.ads.zzcfy):com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    public final zzc():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zza:com.google.android.gms.internal.ads.zzcfy
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzb:long
        // invoke: com.google.android.gms.internal.ads.zzcfy.zza(com.google.android.gms.internal.ads.zzcfy):com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    public final zzd():android.os.Bundle {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "topen"
        // const-string: "tclose"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzcfx->zzc:long
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
    }
}
