package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbwe implements com.google.android.gms.ads.mediation.MediationAdLoadCallback {
    final com.google.android.gms.internal.ads.zzbvm zza;
    final com.google.android.gms.internal.ads.zzbwf zzb;

    <init>(com.google.android.gms.internal.ads.zzbwf, com.google.android.gms.internal.ads.zzbvm):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zzb:com.google.android.gms.internal.ads.zzbwf
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.Object.<init>():void
    }
    public final onFailure(com.google.android.gms.ads.AdError):void {
        // registers=8, insnsUnits=132, instructions=62, tries=1
        // const-string: "failed to load mediation ad: ErrorCode = "
        // const-string: ". ErrorMessage = "
        // const-string: ". ErrorDomain = "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zzb:com.google.android.gms.internal.ads.zzbwf
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbwf.zzb(com.google.android.gms.internal.ads.zzbwf):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.AdError.getDomain():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzx(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzw(int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onFailure(java.lang.String):void {
        // registers=5, insnsUnits=75, instructions=36, tries=1
        // const-string: "failed to loaded mediation ad: "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zzb:com.google.android.gms.internal.ads.zzbwf
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbwf.zzb(com.google.android.gms.internal.ads.zzbwf):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzw(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onSuccess(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=27, instructions=13, tries=1
        // const-string: ""
        // type-ref: com.google.android.gms.ads.mediation.MediationRewardedAd
        // type-ref: com.google.android.gms.internal.ads.zzcdi
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zzb:com.google.android.gms.internal.ads.zzbwf
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // field-ref: com.google.android.gms.internal.ads.zzbwe->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbwf.zzP(com.google.android.gms.internal.ads.zzbwf, com.google.android.gms.ads.mediation.MediationRewardedAd):com.google.android.gms.ads.mediation.MediationRewardedAd
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcdi.<init>(com.google.android.gms.internal.ads.zzbvm):void
    }
}
