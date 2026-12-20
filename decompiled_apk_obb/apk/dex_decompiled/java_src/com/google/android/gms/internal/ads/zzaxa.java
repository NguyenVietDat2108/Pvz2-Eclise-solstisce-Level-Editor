package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzaxa implements java.lang.Runnable {
    final android.webkit.ValueCallback zza;
    final com.google.android.gms.internal.ads.zzaws zzb;
    final android.webkit.WebView zzc;
    final boolean zzd;
    final com.google.android.gms.internal.ads.zzaxc zze;

    <init>(com.google.android.gms.internal.ads.zzaxc, com.google.android.gms.internal.ads.zzaws, android.webkit.WebView, boolean):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawz
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zze:com.google.android.gms.internal.ads.zzaxc
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zzb:com.google.android.gms.internal.ads.zzaws
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zzc:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zza:android.webkit.ValueCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzawz.<init>(com.google.android.gms.internal.ads.zzaxa):void
    }
    public final run():void {
        // registers=4, insnsUnits=32, instructions=16, tries=1
        // const-string: "(function() { return  {text:document.body.innerText}})();"
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzawz
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zzc:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zzc:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zza:android.webkit.ValueCallback
        // field-ref: com.google.android.gms.internal.ads.zzaxa->zza:android.webkit.ValueCallback
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.getJavaScriptEnabled():boolean
        // invoke: android.webkit.WebView.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
        // invoke: com.google.android.gms.internal.ads.zzawz.zza(java.lang.String):void
    }
}
