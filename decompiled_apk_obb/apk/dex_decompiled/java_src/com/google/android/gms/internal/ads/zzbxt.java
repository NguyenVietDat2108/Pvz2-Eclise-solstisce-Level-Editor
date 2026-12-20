package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbxt implements com.google.android.gms.ads.mediation.MediationAdLoadCallback {
    final com.google.android.gms.internal.ads.zzbxb zza;
    final com.google.android.gms.internal.ads.zzbvm zzb;

    <init>(com.google.android.gms.internal.ads.zzbxy, com.google.android.gms.internal.ads.zzbxb, com.google.android.gms.internal.ads.zzbvm):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbxt->zza:com.google.android.gms.internal.ads.zzbxb
        // field-ref: com.google.android.gms.internal.ads.zzbxt->zzb:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.Object.<init>():void
    }
    public final onFailure(com.google.android.gms.ads.AdError):void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbxt->zza:com.google.android.gms.internal.ads.zzbxb
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbxb.zzg(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onFailure(java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "undefined"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbxt.onFailure(com.google.android.gms.ads.AdError):void
    }
    public final onSuccess(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=48, instructions=24, tries=2
        // const-string: ""
        // const-string: "Adapter incorrectly returned a null ad. The onFailure() callback should be called if an adapter fails to load an ad."
        // const-string: "Adapter returned null."
        // type-ref: com.google.android.gms.ads.mediation.MediationInterscrollerAd
        // type-ref: com.google.android.gms.internal.ads.zzbwg
        // type-ref: com.google.android.gms.internal.ads.zzbxz
        // field-ref: com.google.android.gms.internal.ads.zzbxt->zza:com.google.android.gms.internal.ads.zzbxb
        // field-ref: com.google.android.gms.internal.ads.zzbxt->zza:com.google.android.gms.internal.ads.zzbxb
        // field-ref: com.google.android.gms.internal.ads.zzbxt->zzb:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbxb.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbwg.<init>(com.google.android.gms.ads.mediation.MediationInterscrollerAd):void
        // invoke: com.google.android.gms.internal.ads.zzbxb.zzh(com.google.android.gms.internal.ads.zzbvp):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbxz.<init>(com.google.android.gms.internal.ads.zzbvm):void
    }
}
