package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbye implements com.google.android.gms.ads.mediation.MediationInterstitialAdapter {
    private android.app.Activity zza;
    private com.google.android.gms.ads.mediation.MediationInterstitialListener zzb;
    private android.net.Uri zzc;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.internal.ads.zzbye):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbye->zza:android.app.Activity
    }
    static zzb(com.google.android.gms.internal.ads.zzbye):com.google.android.gms.ads.mediation.MediationInterstitialListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
    }
    public final onDestroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "Destroying AdMobCustomTabsAdapter adapter."
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
    }
    public final onPause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "Pausing AdMobCustomTabsAdapter adapter."
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
    }
    public final onResume():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "Resuming AdMobCustomTabsAdapter adapter."
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
    }
    public final requestInterstitialAd(android.content.Context, com.google.android.gms.ads.mediation.MediationInterstitialListener, android.os.Bundle, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void {
        // registers=6, insnsUnits=88, instructions=43, tries=0
        // const-string: "Listener not set for mediation. Returning."
        // const-string: "tab_url"
        // const-string: "The tab_url retrieved from mediation metadata is empty. Bailing out."
        // const-string: "Default browser does not support custom tabs. Bailing out."
        // const-string: "AdMobCustomTabs can only work with Activity context. Bailing out."
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.internal.ads.zzbye->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzc:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastIceCreamSandwichMR1():boolean
        // invoke: com.google.android.gms.internal.ads.zzbkj.zza(android.content.Context):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, int):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, int):void
    }
    public final showInterstitial():void {
        // registers=14, insnsUnits=69, instructions=37, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsIntent$Builder
        // type-ref: com.google.android.gms.ads.internal.overlay.zzc
        // type-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // type-ref: com.google.android.gms.internal.ads.zzbyc
        // type-ref: com.google.android.gms.internal.ads.zzcgz
        // type-ref: com.google.android.gms.internal.ads.zzbyd
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: com.google.android.gms.internal.ads.zzbye->zzc:android.net.Uri
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.build():androidx.browser.customtabs.CustomTabsIntent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: com.google.android.gms.ads.internal.overlay.zzc.<init>(android.content.Intent, com.google.android.gms.ads.internal.overlay.zzt):void
        // invoke: com.google.android.gms.internal.ads.zzbyc.<init>(com.google.android.gms.internal.ads.zzbye):void
        // invoke: com.google.android.gms.internal.ads.zzcgz.<init>(int, int, boolean, boolean, boolean):void
        // invoke: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel.<init>(com.google.android.gms.ads.internal.overlay.zzc, com.google.android.gms.internal.ads.zzbcv, com.google.android.gms.ads.internal.overlay.zzo, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.internal.ads.zzcgz, com.google.android.gms.internal.ads.zzcml, com.google.android.gms.internal.ads.zzdio):void
        // invoke: com.google.android.gms.internal.ads.zzbyd.<init>(com.google.android.gms.internal.ads.zzbye, com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzh():void
    }
}
