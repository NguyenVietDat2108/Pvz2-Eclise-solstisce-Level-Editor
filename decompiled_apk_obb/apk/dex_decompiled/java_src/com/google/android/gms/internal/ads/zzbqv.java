package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbqv extends com.google.android.gms.internal.ads.zzbqi {
    public static final int zza;
    private android.webkit.WebViewClient zzb;
    private final com.google.android.gms.ads.h5.H5AdsRequestHandler zzc;
    private final android.webkit.WebView zzd;

    public <init>(android.content.Context, android.webkit.WebView):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: "JavaScript must be enabled on the WebView."
        // type-ref: com.google.android.gms.internal.ads.zzbqu
        // type-ref: com.google.android.gms.ads.h5.H5AdsRequestHandler
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzd:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzc:com.google.android.gms.ads.h5.H5AdsRequestHandler
        // invoke: com.google.android.gms.internal.ads.zzbqi.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.getJavaScriptEnabled():boolean
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbqu.<init>(android.webkit.WebView):void
        // invoke: com.google.android.gms.ads.h5.H5AdsRequestHandler.<init>(android.content.Context, com.google.android.gms.ads.h5.OnH5AdsEventListener):void
    }
    private final zzc(android.webkit.WebView):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // const-string: "H5AdsWebViewClient must be attached to the same WebVew which was passed in the constructor."
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzd:android.webkit.WebView
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
    }
    public final getDelegate():android.webkit.WebViewClient {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzb:android.webkit.WebViewClient
    }
    public final onLoadResource(android.webkit.WebView, java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzc:com.google.android.gms.ads.h5.H5AdsRequestHandler
        // invoke: com.google.android.gms.internal.ads.zzbqv.zzc(android.webkit.WebView):boolean
        // invoke: com.google.android.gms.ads.h5.H5AdsRequestHandler.handleH5AdsRequest(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbqi.onLoadResource(android.webkit.WebView, java.lang.String):void
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean {
        // registers=5, insnsUnits=33, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzd:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzc:com.google.android.gms.ads.h5.H5AdsRequestHandler
        // invoke: com.google.android.gms.internal.ads.zzbqv.zzc(android.webkit.WebView):boolean
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.google.android.gms.ads.h5.H5AdsRequestHandler.handleH5AdsRequest(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbqi.shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzc:com.google.android.gms.ads.h5.H5AdsRequestHandler
        // invoke: com.google.android.gms.internal.ads.zzbqv.zzc(android.webkit.WebView):boolean
        // invoke: com.google.android.gms.ads.h5.H5AdsRequestHandler.handleH5AdsRequest(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbqi.shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean
    }
    public final zza():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzc:com.google.android.gms.ads.h5.H5AdsRequestHandler
        // invoke: com.google.android.gms.ads.h5.H5AdsRequestHandler.clearAdObjects():void
    }
    public final zzb(android.webkit.WebViewClient):void {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // const-string: "Delegate cannot be itself."
        // field-ref: com.google.android.gms.internal.ads.zzbqv->zzb:android.webkit.WebViewClient
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
    }
}
