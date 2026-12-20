package com.google.android.gms.ads.nonagon.signalgeneration;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class TaggingLibraryJsInterface {
    private final android.content.Context zza;
    private final android.webkit.WebView zzb;
    private final com.google.android.gms.internal.ads.zzaas zzc;

    <init>(android.webkit.WebView, com.google.android.gms.internal.ads.zzaas):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzb:android.webkit.WebView
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzc:com.google.android.gms.internal.ads.zzaas
        // invoke: java.lang.Object.<init>():void
        // invoke: android.webkit.WebView.getContext():android.content.Context
    }
    static zza(com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface):android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzb:android.webkit.WebView
    }
    public getClickSignals(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=38, instructions=19, tries=1
        // const-string: "Exception getting click signals. "
        // const-string: "TaggingLibraryJsInterface.getClickSignals"
        // const-string: ""
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzc:com.google.android.gms.internal.ads.zzaas
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzb:android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzaas.zzb():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzaao.zzm(android.content.Context, java.lang.String, android.view.View):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public getQueryInfo():java.lang.String {
        // registers=7, insnsUnits=50, instructions=22, tries=0
        // const-string: "query_info_type"
        // const-string: "requester_type_6"
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.ads.AdRequest$Builder
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // type-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzai
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.AdFormat->BANNER:com.google.android.gms.ads.AdFormat
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.<init>():void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.addNetworkExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.AdRequest$Builder.build():com.google.android.gms.ads.AdRequest
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzai.<init>(com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface, java.lang.String):void
        // invoke: com.google.android.gms.ads.query.QueryInfo.generate(android.content.Context, com.google.android.gms.ads.AdFormat, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.query.QueryInfoGenerationCallback):void
    }
    public getViewSignals():java.lang.String {
        // registers=5, insnsUnits=39, instructions=20, tries=1
        // const-string: "Exception getting view signals. "
        // const-string: "TaggingLibraryJsInterface.getViewSignals"
        // const-string: ""
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzc:com.google.android.gms.internal.ads.zzaas
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzb:android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzaas.zzb():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzaao.zzo(android.content.Context, android.view.View, android.app.Activity):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public reportTouchEvent(java.lang.String):void {
        // registers=23, insnsUnits=112, instructions=65, tries=1
        // const-string: "x"
        // const-string: "y"
        // const-string: "duration_ms"
        // const-string: "force"
        // const-string: "type"
        // const-string: "Failed to parse the touch string. "
        // const-string: "TaggingLibraryJsInterface.reportTouchEvent"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.TaggingLibraryJsInterface->zzc:com.google.android.gms.internal.ads.zzaas
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.getDouble(java.lang.String):double
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, float, float, int, float, float, int, int):android.view.MotionEvent
        // invoke: com.google.android.gms.internal.ads.zzaas.zzd(android.view.MotionEvent):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
}
