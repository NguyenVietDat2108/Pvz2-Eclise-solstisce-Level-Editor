package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfgx {
    private static final com.google.android.gms.internal.ads.zzfgx zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfgx
        // field-ref: com.google.android.gms.internal.ads.zzfgx->zza:com.google.android.gms.internal.ads.zzfgx
        // invoke: com.google.android.gms.internal.ads.zzfgx.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza():com.google.android.gms.internal.ads.zzfgx {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgx->zza:com.google.android.gms.internal.ads.zzfgx
    }
    public final zzb(android.webkit.WebView, org.json.JSONObject):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "init"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public final zzc(android.webkit.WebView, java.lang.String, org.json.JSONObject, org.json.JSONObject, org.json.JSONObject):void {
        // registers=8, insnsUnits=21, instructions=13, tries=0
        // const-string: "startSession"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public final zzd(android.webkit.WebView):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "finishSession"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public final zze(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "setNativeViewHierarchy"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public final zzf(android.webkit.WebView, float):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // const-string: "setDeviceVolume"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    final zzg(android.webkit.WebView, java.lang.String, java.lang.Object[]):void {
        // registers=8, insnsUnits=168, instructions=81, tries=0
        // const-string: "javascript: if(window.omidBridge!==undefined){omidBridge."
        // const-string: "("
        // const-string: "\"\""
        // const-string: "{"
        // const-string: ","
        // const-string: ")}"
        // const-string: "The WebView is null for "
        // const-string: "OMIDLIB"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzfgw
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffz->zza:java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.webkit.WebView.getHandler():android.os.Handler
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzfgw.<init>(com.google.android.gms.internal.ads.zzfgx, android.webkit.WebView, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
}
