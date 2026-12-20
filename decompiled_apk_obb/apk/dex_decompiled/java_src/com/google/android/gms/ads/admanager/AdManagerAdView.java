package com.google.android.gms.ads.admanager;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdManagerAdView extends com.google.android.gms.ads.BaseAdView {
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "Context cannot be null"
        // invoke: com.google.android.gms.ads.BaseAdView.<init>(android.content.Context, int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "Context cannot be null"
        // invoke: com.google.android.gms.ads.BaseAdView.<init>(android.content.Context, android.util.AttributeSet, boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=10, insnsUnits=15, instructions=10, tries=0
        // const-string: "Context cannot be null"
        // invoke: com.google.android.gms.ads.BaseAdView.<init>(android.content.Context, android.util.AttributeSet, int, int, boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getAdSizes():com.google.android.gms.ads.AdSize[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zze():com.google.android.gms.ads.AdSize[]
    }
    public getAppEventListener():com.google.android.gms.ads.admanager.AppEventListener {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzg():com.google.android.gms.ads.admanager.AppEventListener
    }
    public getVideoController():com.google.android.gms.ads.VideoController {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzw():com.google.android.gms.ads.VideoController
    }
    public getVideoOptions():com.google.android.gms.ads.VideoOptions {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzz():com.google.android.gms.ads.VideoOptions
    }
    public loadAd(com.google.android.gms.ads.admanager.AdManagerAdRequest):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzh(com.google.android.gms.internal.ads.zzbhj):void
    }
    public recordManualImpression():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzj():void
    }
    public setAdSizes(com.google.android.gms.ads.AdSize[]):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "The supported ad sizes must contain at least one valid ad size."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzo(com.google.android.gms.ads.AdSize[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setAppEventListener(com.google.android.gms.ads.admanager.AppEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzq(com.google.android.gms.ads.admanager.AppEventListener):void
    }
    public setManualImpressionsEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzr(boolean):void
    }
    public setVideoOptions(com.google.android.gms.ads.VideoOptions):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzy(com.google.android.gms.ads.VideoOptions):void
    }
    public final zza(com.google.android.gms.internal.ads.zzbfn):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzA(com.google.android.gms.internal.ads.zzbfn):boolean
    }
}
