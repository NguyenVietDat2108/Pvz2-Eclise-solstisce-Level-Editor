package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class AbstractAdViewAdapter implements com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.mediation.OnImmersiveModeUpdatedListener, com.google.android.gms.internal.ads.zzcoi, com.google.android.gms.ads.mediation.zzb {
    public static final java.lang.String AD_UNIT_ID_PARAMETER;
    private com.google.android.gms.ads.AdLoader adLoader;
    protected com.google.android.gms.ads.AdView mAdView;
    protected com.google.android.gms.ads.interstitial.InterstitialAd mInterstitialAd;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    buildAdRequest(android.content.Context, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle, android.os.Bundle):com.google.android.gms.ads.AdRequest {
        // registers=8, insnsUnits=114, instructions=55, tries=0
        // type-ref: com.google.android.gms.ads.AdRequest$Builder
        // type-ref: java.lang.String
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // invoke: com.google.android.gms.ads.AdRequest$Builder.<init>():void
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.getBirthday():java.util.Date
        // invoke: com.google.android.gms.ads.AdRequest$Builder.zzb(java.util.Date):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.getGender():int
        // invoke: com.google.android.gms.ads.AdRequest$Builder.zzc(int):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.getKeywords():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.AdRequest$Builder.addKeyword(java.lang.String):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.getLocation():android.location.Location
        // invoke: com.google.android.gms.ads.AdRequest$Builder.setLocation(android.location.Location):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.isTesting():boolean
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzt(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.ads.AdRequest$Builder.zza(java.lang.String):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.taggedForChildDirectedTreatment():int
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.taggedForChildDirectedTreatment():int
        // invoke: com.google.android.gms.ads.AdRequest$Builder.zzd(boolean):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.mediation.MediationAdRequest.isDesignedForFamilies():boolean
        // invoke: com.google.android.gms.ads.AdRequest$Builder.zze(boolean):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.buildExtrasBundle(android.os.Bundle, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.ads.AdRequest$Builder.addNetworkExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.AdRequest$Builder.build():com.google.android.gms.ads.AdRequest
    }
    protected abstract buildExtrasBundle(android.os.Bundle, android.os.Bundle):android.os.Bundle {
    }
    public getAdUnitId(android.os.Bundle):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "pubid"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getBannerView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
    }
    getInterstitialAd():com.google.android.gms.ads.interstitial.InterstitialAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
    }
    public getInterstitialAdapterInfo():android.os.Bundle {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.ads.mediation.zza
        // invoke: com.google.android.gms.ads.mediation.zza.<init>():void
        // invoke: com.google.android.gms.ads.mediation.zza.zza(int):com.google.android.gms.ads.mediation.zza
        // invoke: com.google.android.gms.ads.mediation.zza.zzb():android.os.Bundle
    }
    public getVideoController():com.google.android.gms.internal.ads.zzbhc {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // invoke: com.google.android.gms.ads.AdView.zza():com.google.android.gms.ads.VideoController
        // invoke: com.google.android.gms.ads.VideoController.zzb():com.google.android.gms.internal.ads.zzbhc
    }
    newAdLoader(android.content.Context, java.lang.String):com.google.android.gms.ads.AdLoader$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.AdLoader$Builder.<init>(android.content.Context, java.lang.String):void
    }
    public onDestroy():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->adLoader:com.google.android.gms.ads.AdLoader
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->adLoader:com.google.android.gms.ads.AdLoader
        // invoke: com.google.android.gms.ads.BaseAdView.destroy():void
    }
    public onImmersiveModeUpdated(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.setImmersiveMode(boolean):void
    }
    public onPause():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // invoke: com.google.android.gms.ads.BaseAdView.pause():void
    }
    public onResume():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // invoke: com.google.android.gms.ads.BaseAdView.resume():void
    }
    public requestBannerAd(android.content.Context, com.google.android.gms.ads.mediation.MediationBannerListener, android.os.Bundle, com.google.android.gms.ads.AdSize, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void {
        // registers=10, insnsUnits=52, instructions=23, tries=0
        // type-ref: com.google.android.gms.ads.AdView
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.ads.mediation.zzb
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mAdView:com.google.android.gms.ads.AdView
        // invoke: com.google.android.gms.ads.AdView.<init>(android.content.Context):void
        // invoke: com.google.android.gms.ads.AdSize.getWidth():int
        // invoke: com.google.android.gms.ads.AdSize.getHeight():int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
        // invoke: com.google.android.gms.ads.BaseAdView.setAdSize(com.google.android.gms.ads.AdSize):void
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.getAdUnitId(android.os.Bundle):java.lang.String
        // invoke: com.google.android.gms.ads.BaseAdView.setAdUnitId(java.lang.String):void
        // invoke: com.google.ads.mediation.zzb.<init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationBannerListener):void
        // invoke: com.google.android.gms.ads.BaseAdView.setAdListener(com.google.android.gms.ads.AdListener):void
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.buildAdRequest(android.content.Context, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle, android.os.Bundle):com.google.android.gms.ads.AdRequest
        // invoke: com.google.android.gms.ads.BaseAdView.loadAd(com.google.android.gms.ads.AdRequest):void
    }
    public requestInterstitialAd(android.content.Context, com.google.android.gms.ads.mediation.MediationInterstitialListener, android.os.Bundle, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void {
        // registers=7, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.ads.mediation.zzc
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.getAdUnitId(android.os.Bundle):java.lang.String
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.buildAdRequest(android.content.Context, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle, android.os.Bundle):com.google.android.gms.ads.AdRequest
        // invoke: com.google.ads.mediation.zzc.<init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationInterstitialListener):void
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback):void
    }
    public requestNativeAd(android.content.Context, com.google.android.gms.ads.mediation.MediationNativeListener, android.os.Bundle, com.google.android.gms.ads.mediation.NativeMediationAdRequest, android.os.Bundle):void {
        // registers=11, insnsUnits=110, instructions=55, tries=0
        // const-string: "pubid"
        // type-ref: com.google.ads.mediation.zze
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->adLoader:com.google.android.gms.ads.AdLoader
        // invoke: com.google.ads.mediation.zze.<init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationNativeListener):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.newAdLoader(android.content.Context, java.lang.String):com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.AdLoader$Builder.withAdListener(com.google.android.gms.ads.AdListener):com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.mediation.NativeMediationAdRequest.getNativeAdOptions():com.google.android.gms.ads.formats.NativeAdOptions
        // invoke: com.google.android.gms.ads.AdLoader$Builder.withNativeAdOptions(com.google.android.gms.ads.formats.NativeAdOptions):com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.mediation.NativeMediationAdRequest.getNativeAdRequestOptions():com.google.android.gms.ads.nativead.NativeAdOptions
        // invoke: com.google.android.gms.ads.AdLoader$Builder.withNativeAdOptions(com.google.android.gms.ads.nativead.NativeAdOptions):com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.mediation.NativeMediationAdRequest.isUnifiedNativeAdRequested():boolean
        // invoke: com.google.android.gms.ads.AdLoader$Builder.forUnifiedNativeAd(com.google.android.gms.ads.formats.UnifiedNativeAd$OnUnifiedNativeAdLoadedListener):com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.mediation.NativeMediationAdRequest.zza():boolean
        // invoke: com.google.android.gms.ads.mediation.NativeMediationAdRequest.zzb():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.NativeMediationAdRequest.zzb():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.AdLoader$Builder.forCustomTemplateAd(java.lang.String, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomTemplateAdLoadedListener, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomClickListener):com.google.android.gms.ads.AdLoader$Builder
        // invoke: com.google.android.gms.ads.AdLoader$Builder.build():com.google.android.gms.ads.AdLoader
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.buildAdRequest(android.content.Context, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle, android.os.Bundle):com.google.android.gms.ads.AdRequest
        // invoke: com.google.android.gms.ads.AdLoader.loadAd(com.google.android.gms.ads.AdRequest):void
    }
    public showInterstitial():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.show(android.app.Activity):void
    }
}
