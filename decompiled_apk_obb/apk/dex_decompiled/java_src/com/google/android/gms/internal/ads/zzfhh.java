package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfhh extends com.google.android.gms.internal.ads.zzfhe {
    private android.webkit.WebView zza;
    private java.lang.Long zzb;
    private final java.util.Map zzc;

    public <init>(java.util.Map, java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzb:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfhe.<init>():void
    }
    static zzl(com.google.android.gms.internal.ads.zzfhh):android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zza:android.webkit.WebView
    }
    public final zza():void {
        // registers=4, insnsUnits=86, instructions=43, tries=0
        // const-string: "javascript: null"
        // type-ref: android.webkit.WebView
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzfgm
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zza:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zza:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zza:android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzb:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfgv.zza():com.google.android.gms.internal.ads.zzfgv
        // invoke: com.google.android.gms.internal.ads.zzfgv.zzb():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzc(android.webkit.WebView):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zzb():void {
        // registers=8, insnsUnits=54, instructions=28, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.google.android.gms.internal.ads.zzfhg
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzb:java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zzb:java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzfhh->zza:android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzb():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: android.os.Handler.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhg.<init>(com.google.android.gms.internal.ads.zzfhh):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final zzh(com.google.android.gms.internal.ads.zzfgg, com.google.android.gms.internal.ads.zzfge):void {
        // registers=8, insnsUnits=43, instructions=21, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzfgm
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfge.zze():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzi(com.google.android.gms.internal.ads.zzfgg, com.google.android.gms.internal.ads.zzfge, org.json.JSONObject):void
    }
}
