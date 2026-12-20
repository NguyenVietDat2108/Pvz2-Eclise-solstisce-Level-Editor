package com.google.android.gms.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class CustomEventAdapter implements com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.mediation.MediationNativeAdapter {
    static final com.google.android.gms.ads.AdError zza;
    com.google.android.gms.ads.mediation.customevent.CustomEventBanner zzb;
    com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial zzc;
    com.google.android.gms.ads.mediation.customevent.CustomEventNative zzd;
    private android.view.View zze;

    static <clinit>():void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "Could not instantiate custom event adapter"
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zza:com.google.android.gms.ads.AdError
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zze:android.view.View
    }
    private static zzb(java.lang.Class, java.lang.String):java.lang.Object {
        // registers=5, insnsUnits=79, instructions=39, tries=1
        // const-string: "Could not instantiate custom event adapter: "
        // const-string: ". "
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public getBannerView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zze:android.view.View
    }
    public onDestroy():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzc:com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzd:com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventBanner.onDestroy():void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial.onDestroy():void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventNative.onDestroy():void
    }
    public onPause():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzc:com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzd:com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventBanner.onPause():void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial.onPause():void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventNative.onPause():void
    }
    public onResume():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzc:com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzd:com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventBanner.onResume():void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial.onResume():void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventNative.onResume():void
    }
    public requestBannerAd(android.content.Context, com.google.android.gms.ads.mediation.MediationBannerListener, android.os.Bundle, com.google.android.gms.ads.AdSize, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void {
        // registers=14, insnsUnits=60, instructions=32, tries=0
        // const-string: "class_name"
        // const-string: "parameter"
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // type-ref: com.google.android.gms.ads.mediation.customevent.zza
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zza:com.google.android.gms.ads.AdError
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventBanner
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter.zzb(java.lang.Class, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.AdError):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.customevent.zza.<init>(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.MediationBannerListener):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventBanner.requestBannerAd(android.content.Context, com.google.android.gms.ads.mediation.customevent.CustomEventBannerListener, java.lang.String, com.google.android.gms.ads.AdSize, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void
    }
    public requestInterstitialAd(android.content.Context, com.google.android.gms.ads.mediation.MediationInterstitialListener, android.os.Bundle, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void {
        // registers=12, insnsUnits=59, instructions=31, tries=0
        // const-string: "class_name"
        // const-string: "parameter"
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // type-ref: com.google.android.gms.ads.mediation.customevent.zzb
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzc:com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zza:com.google.android.gms.ads.AdError
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzc:com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter.zzb(java.lang.Class, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.AdError):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.customevent.zzb.<init>(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.MediationInterstitialListener):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial.requestInterstitialAd(android.content.Context, com.google.android.gms.ads.mediation.customevent.CustomEventInterstitialListener, java.lang.String, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void
    }
    public requestNativeAd(android.content.Context, com.google.android.gms.ads.mediation.MediationNativeListener, android.os.Bundle, com.google.android.gms.ads.mediation.NativeMediationAdRequest, android.os.Bundle):void {
        // registers=12, insnsUnits=59, instructions=31, tries=0
        // const-string: "class_name"
        // const-string: "parameter"
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // type-ref: com.google.android.gms.ads.mediation.customevent.zzc
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzd:com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zza:com.google.android.gms.ads.AdError
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzd:com.google.android.gms.ads.mediation.customevent.CustomEventNative
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter.zzb(java.lang.Class, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.AdError):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.customevent.zzc.<init>(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.MediationNativeListener):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventNative.requestNativeAd(android.content.Context, com.google.android.gms.ads.mediation.customevent.CustomEventNativeListener, java.lang.String, com.google.android.gms.ads.mediation.NativeMediationAdRequest, android.os.Bundle):void
    }
    public showInterstitial():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter->zzc:com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventInterstitial.showInterstitial():void
    }
}
