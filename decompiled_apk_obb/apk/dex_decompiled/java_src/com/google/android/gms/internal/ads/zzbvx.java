package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbvx implements com.google.android.gms.ads.mediation.MediationBannerAdCallback, com.google.android.gms.ads.mediation.MediationInterstitialAdCallback, com.google.android.gms.ads.mediation.MediationNativeAdCallback {
    private final com.google.android.gms.internal.ads.zzbvm zza;

    public <init>(com.google.android.gms.internal.ads.zzbvm):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClosed():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdClosed."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToShow(com.google.android.gms.ads.AdError):void {
        // registers=8, insnsUnits=94, instructions=43, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToShow."
        // const-string: "Mediation ad failed to show: Error Code = "
        // const-string: ". Error Message = "
        // const-string: " Error Domain = "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.AdError.getDomain():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzy(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToShow(java.lang.String):void {
        // registers=5, insnsUnits=48, instructions=23, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToShow."
        // const-string: "Mediation ad failed to show: "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzv(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLeftApplication():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLeftApplication."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdOpened():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdOpened."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onVideoComplete():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onVideoComplete."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzt():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onVideoMute():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onVideoPause():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onVideoPause."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onVideoPlay():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onVideoPlay."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzu():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onVideoUnmute():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final reportAdClicked():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called reportAdClicked."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final reportAdImpression():void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called reportAdImpression."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbvx->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzk():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
}
