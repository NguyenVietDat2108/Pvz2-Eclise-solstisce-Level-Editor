package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbwh implements com.google.android.gms.ads.mediation.MediationBannerListener, com.google.android.gms.ads.mediation.MediationInterstitialListener, com.google.android.gms.ads.mediation.MediationNativeListener {
    private final com.google.android.gms.internal.ads.zzbvm zza;
    private com.google.android.gms.ads.mediation.UnifiedNativeAdMapper zzb;
    private com.google.android.gms.ads.formats.NativeCustomTemplateAd zzc;

    public <init>(com.google.android.gms.internal.ads.zzbvm):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClicked(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdClicked."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdClicked(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdClicked."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdClicked(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
        // registers=4, insnsUnits=49, instructions=25, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "#007 Could not call remote method."
        // const-string: "Could not call onAdClicked since setOverrideClickHandling is not set to true"
        // const-string: "Adapter called onAdClicked."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzb:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzc:com.google.android.gms.ads.formats.NativeCustomTemplateAd
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getOverrideClickHandling():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdClosed(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdClosed."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdClosed(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdClosed."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdClosed(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdClosed."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, int):void {
        // registers=4, insnsUnits=40, instructions=18, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToLoad with error. "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.AdError):void {
        // registers=8, insnsUnits=89, instructions=41, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToLoad with error. ErrorCode: "
        // const-string: ". ErrorMessage: "
        // const-string: ". ErrorDomain: "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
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
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzx(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, int):void {
        // registers=4, insnsUnits=45, instructions=20, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToLoad with error "
        // const-string: "."
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.AdError):void {
        // registers=8, insnsUnits=89, instructions=41, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToLoad with error. ErrorCode: "
        // const-string: ". ErrorMessage: "
        // const-string: ". ErrorDomain: "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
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
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzx(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, int):void {
        // registers=4, insnsUnits=45, instructions=20, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToLoad with error "
        // const-string: "."
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.AdError):void {
        // registers=8, insnsUnits=89, instructions=41, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdFailedToLoad with error. ErrorCode: "
        // const-string: ". ErrorMessage: "
        // const-string: ". ErrorDomain: "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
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
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzx(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdImpression(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
        // registers=4, insnsUnits=49, instructions=25, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "#007 Could not call remote method."
        // const-string: "Could not call onAdImpression since setOverrideImpressionRecording is not set to true"
        // const-string: "Adapter called onAdImpression."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzb:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzc:com.google.android.gms.ads.formats.NativeCustomTemplateAd
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getOverrideImpressionRecording():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzk():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLeftApplication(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLeftApplication."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLeftApplication(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLeftApplication."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLeftApplication(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLeftApplication."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLoaded(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLoaded."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLoaded(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLoaded."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdLoaded(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.mediation.UnifiedNativeAdMapper):void {
        // registers=4, insnsUnits=54, instructions=25, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLoaded."
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // type-ref: com.google.android.gms.ads.VideoController
        // type-ref: com.google.android.gms.internal.ads.zzbvw
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzb:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.VideoController.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbvw.<init>():void
        // invoke: com.google.android.gms.ads.VideoController.zza(com.google.android.gms.internal.ads.zzbhc):void
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.hasVideoContent():boolean
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.zza(com.google.android.gms.ads.VideoController):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdOpened(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdOpened."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdOpened(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdOpened."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onAdOpened(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdOpened."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onVideoEnd(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onVideoEnd."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzn():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.ads.mediation.MediationBannerAdapter, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=11, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAppEvent."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzl(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zzb(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.formats.NativeCustomTemplateAd):void {
        // registers=5, insnsUnits=49, instructions=24, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Adapter called onAdLoaded with template id "
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzc:com.google.android.gms.ads.formats.NativeCustomTemplateAd
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.formats.NativeCustomTemplateAd.getCustomTemplateId():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zzc(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.formats.NativeCustomTemplateAd, java.lang.String):void {
        // registers=4, insnsUnits=29, instructions=15, tries=1
        // const-string: "#007 Could not call remote method."
        // const-string: "Unexpected native custom template ad type."
        // type-ref: com.google.android.gms.internal.ads.zzbnc
        // type-ref: com.google.android.gms.internal.ads.zzbnc
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbnc.zza():com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzm(com.google.android.gms.internal.ads.zzbnb, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public final zzd():com.google.android.gms.ads.mediation.UnifiedNativeAdMapper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzb:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
    }
    public final zze():com.google.android.gms.ads.formats.NativeCustomTemplateAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwh->zzc:com.google.android.gms.ads.formats.NativeCustomTemplateAd
    }
}
