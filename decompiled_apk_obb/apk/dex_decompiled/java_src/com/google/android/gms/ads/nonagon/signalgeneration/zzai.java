package com.google.android.gms.ads.nonagon.signalgeneration;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzai extends com.google.android.gms.ads.query.QueryInfoGenerationCallback {
    final java.lang.String zza;
    final com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface zzb;

    <init>(com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zzb:com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zza:java.lang.String
        // invoke: com.google.android.gms.ads.query.QueryInfoGenerationCallback.<init>():void
    }
    public final onFailure(java.lang.String):void {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "Failed to generate query info for the tagging library, error: "
        // const-string: "window.postMessage({'paw_id': '%1$s', 'error': '%2$s'}, '*');"
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zzb:com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface.zza(com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface):android.webkit.WebView
        // invoke: android.webkit.WebView.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
    }
    public final onSuccess(com.google.android.gms.ads.query.QueryInfo):void {
        // registers=8, insnsUnits=64, instructions=33, tries=1
        // const-string: "paw_id"
        // const-string: "signal"
        // const-string: "window.postMessage(%1$s, '*');"
        // const-string: "window.postMessage({'paw_id': '%1$s', 'signal': '%2$s'}, '*');"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai->zzb:com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface
        // invoke: com.google.android.gms.ads.query.QueryInfo.getQuery():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.ads.query.QueryInfo.getQuery():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface.zza(com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface):android.webkit.WebView
        // invoke: android.webkit.WebView.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
    }
}
