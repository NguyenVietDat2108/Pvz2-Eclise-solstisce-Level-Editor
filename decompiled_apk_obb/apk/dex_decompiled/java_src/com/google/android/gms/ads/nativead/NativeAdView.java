package com.google.android.gms.ads.nativead;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class NativeAdView extends android.widget.FrameLayout {
    private final android.widget.FrameLayout zza;
    private final com.google.android.gms.internal.ads.zzbml zzb;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zze(android.content.Context):android.widget.FrameLayout
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzf():com.google.android.gms.internal.ads.zzbml
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zze(android.content.Context):android.widget.FrameLayout
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzf():com.google.android.gms.internal.ads.zzbml
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zze(android.content.Context):android.widget.FrameLayout
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzf():com.google.android.gms.internal.ads.zzbml
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zze(android.content.Context):android.widget.FrameLayout
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzf():com.google.android.gms.internal.ads.zzbml
    }
    private final zzd(java.lang.String, android.view.View):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "Unable to call setAssetView on delegate"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbml.zzb(java.lang.String, com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    private final zze(android.content.Context):android.widget.FrameLayout {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.addView(android.view.View):void
    }
    private final zzf():com.google.android.gms.internal.ads.zzbml {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.isInEditMode():boolean
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: android.widget.FrameLayout.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbep.zzm(android.content.Context, android.widget.FrameLayout, android.widget.FrameLayout):com.google.android.gms.internal.ads.zzbml
    }
    public final addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.bringChildToFront(android.view.View):void
    }
    public final bringChildToFront(android.view.View):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.bringChildToFront(android.view.View):void
        // invoke: android.widget.FrameLayout.bringChildToFront(android.view.View):void
    }
    public destroy():void {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // const-string: "Unable to destroy native ad view"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.internal.ads.zzbml.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final dispatchTouchEvent(android.view.MotionEvent):boolean {
        // registers=4, insnsUnits=41, instructions=21, tries=1
        // const-string: "Unable to call handleTouchEvent on delegate"
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbY:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbml.zzbv(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: android.widget.FrameLayout.dispatchTouchEvent(android.view.MotionEvent):boolean
    }
    public getAdChoicesView():com.google.android.gms.ads.nativead.AdChoicesView {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "3011"
        // type-ref: com.google.android.gms.ads.nativead.AdChoicesView
        // type-ref: com.google.android.gms.ads.nativead.AdChoicesView
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getAdvertiserView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3005"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getBodyView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3004"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getCallToActionView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3002"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getHeadlineView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3001"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getIconView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3003"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getImageView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3008"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getMediaView():com.google.android.gms.ads.nativead.MediaView {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "3010"
        // const-string: "View is not an instance of MediaView"
        // type-ref: com.google.android.gms.ads.nativead.MediaView
        // type-ref: com.google.android.gms.ads.nativead.MediaView
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
    }
    public final getPriceView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3007"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getStarRatingView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3009"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final getStoreView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "3006"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zza(java.lang.String):android.view.View
    }
    public final onVisibilityChanged(android.view.View, int):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "Unable to call onVisibilityChanged on delegate"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: android.widget.FrameLayout.onVisibilityChanged(android.view.View, int):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbml.zzf(com.google.android.gms.dynamic.IObjectWrapper, int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final removeAllViews():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.removeAllViews():void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
    }
    public final removeView(android.view.View):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zza:android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
    }
    public setAdChoicesView(com.google.android.gms.ads.nativead.AdChoicesView):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3011"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setAdvertiserView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3005"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setBodyView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3004"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setCallToActionView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3002"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setClickConfirmingView(android.view.View):void {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // const-string: "Unable to call setClickConfirmingView on delegate"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbml.zzg(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final setHeadlineView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3001"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setIconView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3003"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setImageView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3008"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setMediaView(com.google.android.gms.ads.nativead.MediaView):void {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "3010"
        // type-ref: com.google.android.gms.ads.nativead.zzb
        // type-ref: com.google.android.gms.ads.nativead.zzc
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
        // invoke: com.google.android.gms.ads.nativead.zzb.<init>(com.google.android.gms.ads.nativead.NativeAdView):void
        // invoke: com.google.android.gms.ads.nativead.MediaView.zza(com.google.android.gms.internal.ads.zzbls):void
        // invoke: com.google.android.gms.ads.nativead.zzc.<init>(com.google.android.gms.ads.nativead.NativeAdView):void
        // invoke: com.google.android.gms.ads.nativead.MediaView.zzb(com.google.android.gms.internal.ads.zzblu):void
    }
    public setNativeAd(com.google.android.gms.ads.nativead.NativeAd):void {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // const-string: "Unable to call setNativeAd on delegate"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.ads.nativead.NativeAd.zza():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbml.zzd(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final setPriceView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3007"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setStarRatingView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3009"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    public final setStoreView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "3006"
        // invoke: com.google.android.gms.ads.nativead.NativeAdView.zzd(java.lang.String, android.view.View):void
    }
    protected final zza(java.lang.String):android.view.View {
        // registers=4, insnsUnits=25, instructions=14, tries=1
        // const-string: "Unable to call getAssetView on delegate"
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.internal.ads.zzbml.zzc(java.lang.String):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    final zzb(android.widget.ImageView$ScaleType):void {
        // registers=3, insnsUnits=22, instructions=12, tries=1
        // const-string: "Unable to call setMediaViewImageScaleType on delegate"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbml.zzbu(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    final zzc(com.google.android.gms.ads.MediaContent):void {
        // registers=4, insnsUnits=39, instructions=21, tries=1
        // const-string: "Use MediaContent provided by NativeAd.getMediaContent"
        // const-string: "Unable to call setMediaContent on delegate"
        // type-ref: com.google.android.gms.internal.ads.zzbhw
        // type-ref: com.google.android.gms.internal.ads.zzbhw
        // field-ref: com.google.android.gms.ads.nativead.NativeAdView->zzb:com.google.android.gms.internal.ads.zzbml
        // invoke: com.google.android.gms.internal.ads.zzbhw.zza():com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbml.zzbw(com.google.android.gms.internal.ads.zzbme):void
        // invoke: com.google.android.gms.internal.ads.zzbml.zzbw(com.google.android.gms.internal.ads.zzbme):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
