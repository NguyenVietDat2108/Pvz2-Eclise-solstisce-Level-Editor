package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbxu implements com.google.android.gms.ads.mediation.MediationAdLoadCallback {
    final com.google.android.gms.internal.ads.zzbxe zza;
    final com.google.android.gms.internal.ads.zzbvm zzb;
    final com.google.android.gms.internal.ads.zzbxy zzc;

    <init>(com.google.android.gms.internal.ads.zzbxy, com.google.android.gms.internal.ads.zzbxe, com.google.android.gms.internal.ads.zzbvm):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zzc:com.google.android.gms.internal.ads.zzbxy
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zza:com.google.android.gms.internal.ads.zzbxe
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zzb:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.Object.<init>():void
    }
    public final onFailure(com.google.android.gms.ads.AdError):void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zza:com.google.android.gms.internal.ads.zzbxe
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbxe.zzg(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onFailure(java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "undefined"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbxu.onFailure(com.google.android.gms.ads.AdError):void
    }
    public final onSuccess(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=48, instructions=24, tries=2
        // const-string: ""
        // const-string: "Adapter incorrectly returned a null ad. The onFailure() callback should be called if an adapter fails to load an ad."
        // const-string: "Adapter returned null."
        // type-ref: com.google.android.gms.ads.mediation.MediationInterstitialAd
        // type-ref: com.google.android.gms.internal.ads.zzbxz
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zza:com.google.android.gms.internal.ads.zzbxe
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zzc:com.google.android.gms.internal.ads.zzbxy
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zza:com.google.android.gms.internal.ads.zzbxe
        // field-ref: com.google.android.gms.internal.ads.zzbxu->zzb:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbxe.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbxy.zzc(com.google.android.gms.internal.ads.zzbxy, com.google.android.gms.ads.mediation.MediationInterstitialAd):com.google.android.gms.ads.mediation.MediationInterstitialAd
        // invoke: com.google.android.gms.internal.ads.zzbxe.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbxz.<init>(com.google.android.gms.internal.ads.zzbvm):void
    }
}
