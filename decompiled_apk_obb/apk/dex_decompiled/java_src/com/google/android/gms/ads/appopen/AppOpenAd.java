package com.google.android.gms.ads.appopen;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class AppOpenAd {
    public static final int APP_OPEN_AD_ORIENTATION_LANDSCAPE;
    public static final int APP_OPEN_AD_ORIENTATION_PORTRAIT;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, int, com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback):void {
        // registers=12, insnsUnits=33, instructions=17, tries=0
        // const-string: "Context cannot be null."
        // const-string: "adUnitId cannot be null."
        // const-string: "AdRequest cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzaye
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzaye.<init>(android.content.Context, java.lang.String, com.google.android.gms.internal.ads.zzbhj, int, com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback):void
        // invoke: com.google.android.gms.internal.ads.zzaye.zza():void
    }
    public static load(android.content.Context, java.lang.String, com.google.android.gms.ads.admanager.AdManagerAdRequest, int, com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback):void {
        // registers=12, insnsUnits=33, instructions=17, tries=0
        // const-string: "Context cannot be null."
        // const-string: "adUnitId cannot be null."
        // const-string: "AdManagerAdRequest cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzaye
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzaye.<init>(android.content.Context, java.lang.String, com.google.android.gms.internal.ads.zzbhj, int, com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback):void
        // invoke: com.google.android.gms.internal.ads.zzaye.zza():void
    }
    public abstract getAdUnitId():java.lang.String {
    }
    public abstract getFullScreenContentCallback():com.google.android.gms.ads.FullScreenContentCallback {
    }
    public abstract getOnPaidEventListener():com.google.android.gms.ads.OnPaidEventListener {
    }
    public abstract getResponseInfo():com.google.android.gms.ads.ResponseInfo {
    }
    public abstract setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void {
    }
    public abstract setImmersiveMode(boolean):void {
    }
    public abstract setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
    }
    public abstract show(android.app.Activity):void {
    }
}
