package com.google.android.gms.ads.interstitial;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class InterstitialAd {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "Context cannot be null."
        // const-string: "AdUnitId cannot be null."
        // const-string: "AdRequest cannot be null."
        // const-string: "LoadCallback cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzbsh
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbsh.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbsh.zza(com.google.android.gms.internal.ads.zzbhj, com.google.android.gms.ads.AdLoadCallback):void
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
