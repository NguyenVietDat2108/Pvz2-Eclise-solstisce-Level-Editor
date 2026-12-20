package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class BaseAdView extends android.view.ViewGroup {
    protected final com.google.android.gms.internal.ads.zzbhl zza;

    protected <init>(android.content.Context, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, int):void
    }
    protected <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, android.util.AttributeSet, boolean, int):void
    }
    protected <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, android.util.AttributeSet, boolean, int):void
    }
    protected <init>(android.content.Context, android.util.AttributeSet, int, int, boolean):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, android.util.AttributeSet, boolean, int):void
    }
    protected <init>(android.content.Context, android.util.AttributeSet, boolean):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, android.util.AttributeSet, boolean):void
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzb():void
    }
    public getAdListener():com.google.android.gms.ads.AdListener {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzc():com.google.android.gms.ads.AdListener
    }
    public getAdSize():com.google.android.gms.ads.AdSize {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzd():com.google.android.gms.ads.AdSize
    }
    public getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzf():java.lang.String
    }
    public getOnPaidEventListener():com.google.android.gms.ads.OnPaidEventListener {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzv():com.google.android.gms.ads.OnPaidEventListener
    }
    public getResponseInfo():com.google.android.gms.ads.ResponseInfo {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzt():com.google.android.gms.ads.ResponseInfo
    }
    public isLoading():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzs():boolean
    }
    public loadAd(com.google.android.gms.ads.AdRequest):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzh(com.google.android.gms.internal.ads.zzbhj):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=8, insnsUnits=37, instructions=22, tries=0
        // invoke: com.google.android.gms.ads.BaseAdView.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=7, insnsUnits=85, instructions=46, tries=1
        // const-string: "Unable to retrieve ad size."
        // invoke: com.google.android.gms.ads.BaseAdView.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: com.google.android.gms.ads.BaseAdView.measureChild(android.view.View, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: com.google.android.gms.ads.BaseAdView.getAdSize():com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.BaseAdView.getContext():android.content.Context
        // invoke: com.google.android.gms.ads.AdSize.getWidthInPixels(android.content.Context):int
        // invoke: com.google.android.gms.ads.AdSize.getHeightInPixels(android.content.Context):int
        // invoke: com.google.android.gms.ads.BaseAdView.getSuggestedMinimumWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.ads.BaseAdView.getSuggestedMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSize(int, int):int
        // invoke: android.view.View.resolveSize(int, int):int
        // invoke: com.google.android.gms.ads.BaseAdView.setMeasuredDimension(int, int):void
    }
    public pause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzi():void
    }
    public resume():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzk():void
    }
    public setAdListener(com.google.android.gms.ads.AdListener):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbcv
        // type-ref: com.google.android.gms.internal.ads.zzbcv
        // type-ref: com.google.android.gms.ads.admanager.AppEventListener
        // type-ref: com.google.android.gms.ads.admanager.AppEventListener
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzl(com.google.android.gms.ads.AdListener):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzm(com.google.android.gms.internal.ads.zzbcv):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzm(com.google.android.gms.internal.ads.zzbcv):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzq(com.google.android.gms.ads.admanager.AppEventListener):void
    }
    public setAdSize(com.google.android.gms.ads.AdSize):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.ads.AdSize[]
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzn(com.google.android.gms.ads.AdSize[]):void
    }
    public setAdUnitId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzp(java.lang.String):void
    }
    public setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.BaseAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzu(com.google.android.gms.ads.OnPaidEventListener):void
    }
}
