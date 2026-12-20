package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdqt implements com.google.android.gms.internal.ads.zzbpr {
    private final com.google.android.gms.internal.ads.zzbnl zza;
    private final com.google.android.gms.internal.ads.zzdrh zzb;
    private final com.google.android.gms.internal.ads.zzgku zzc;

    public <init>(com.google.android.gms.internal.ads.zzdmx, com.google.android.gms.internal.ads.zzdmm, com.google.android.gms.internal.ads.zzdrh, com.google.android.gms.internal.ads.zzgku):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zza:com.google.android.gms.internal.ads.zzbnl
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zzb:com.google.android.gms.internal.ads.zzdrh
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zzc:com.google.android.gms.internal.ads.zzgku
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzQ():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmx.zzg(java.lang.String):com.google.android.gms.internal.ads.zzbnl
    }
    public final zza(java.lang.Object, java.util.Map):void {
        // registers=5, insnsUnits=59, instructions=28, tries=1
        // const-string: "asset"
        // const-string: "Failed to call onCustomClick for asset "
        // const-string: "."
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzbnb
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zza:com.google.android.gms.internal.ads.zzbnl
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zzc:com.google.android.gms.internal.ads.zzgku
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgku.zzb():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbnl.zze(com.google.android.gms.internal.ads.zzbnb, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "/nativeAdCustomClick"
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zza:com.google.android.gms.internal.ads.zzbnl
        // field-ref: com.google.android.gms.internal.ads.zzdqt->zzb:com.google.android.gms.internal.ads.zzdrh
        // invoke: com.google.android.gms.internal.ads.zzdrh.zze(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
    }
}
