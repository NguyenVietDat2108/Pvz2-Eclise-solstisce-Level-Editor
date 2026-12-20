package com.google.android.gms.ads.search;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class SearchAdView extends android.view.ViewGroup {
    private final com.google.android.gms.internal.ads.zzbhl zza;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, android.util.AttributeSet, boolean):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhl
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.google.android.gms.internal.ads.zzbhl.<init>(android.view.ViewGroup, android.util.AttributeSet, boolean):void
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzb():void
    }
    public getAdListener():com.google.android.gms.ads.AdListener {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzc():com.google.android.gms.ads.AdListener
    }
    public getAdSize():com.google.android.gms.ads.AdSize {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzd():com.google.android.gms.ads.AdSize
    }
    public getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzf():java.lang.String
    }
    public loadAd(com.google.android.gms.ads.search.DynamicHeightSearchAdRequest):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "You must use AdSize.SEARCH for a DynamicHeightSearchAdRequest"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.ads.AdSize->SEARCH:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.ads.search.SearchAdView.getAdSize():com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzh(com.google.android.gms.internal.ads.zzbhj):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public loadAd(com.google.android.gms.ads.search.SearchAdRequest):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.ads.search.SearchAdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzh(com.google.android.gms.internal.ads.zzbhj):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=8, insnsUnits=37, instructions=22, tries=0
        // invoke: com.google.android.gms.ads.search.SearchAdView.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=7, insnsUnits=85, instructions=46, tries=1
        // const-string: "Unable to retrieve ad size."
        // invoke: com.google.android.gms.ads.search.SearchAdView.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: com.google.android.gms.ads.search.SearchAdView.measureChild(android.view.View, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: com.google.android.gms.ads.search.SearchAdView.getAdSize():com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.search.SearchAdView.getContext():android.content.Context
        // invoke: com.google.android.gms.ads.AdSize.getWidthInPixels(android.content.Context):int
        // invoke: com.google.android.gms.ads.AdSize.getHeightInPixels(android.content.Context):int
        // invoke: com.google.android.gms.ads.search.SearchAdView.getSuggestedMinimumWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.ads.search.SearchAdView.getSuggestedMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSize(int, int):int
        // invoke: android.view.View.resolveSize(int, int):int
        // invoke: com.google.android.gms.ads.search.SearchAdView.setMeasuredDimension(int, int):void
    }
    public pause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzi():void
    }
    public resume():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzk():void
    }
    public setAdListener(com.google.android.gms.ads.AdListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzl(com.google.android.gms.ads.AdListener):void
    }
    public setAdSize(com.google.android.gms.ads.AdSize):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.ads.AdSize[]
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzn(com.google.android.gms.ads.AdSize[]):void
    }
    public setAdUnitId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdView->zza:com.google.android.gms.internal.ads.zzbhl
        // invoke: com.google.android.gms.internal.ads.zzbhl.zzp(java.lang.String):void
    }
}
