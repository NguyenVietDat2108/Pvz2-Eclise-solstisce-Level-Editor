package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public class zzfhe {
    private com.google.android.gms.internal.ads.zzfic zza;
    private long zzb;
    private int zzc;

    public <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfic
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zza:com.google.android.gms.internal.ads.zzfic
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzk():void
        // invoke: com.google.android.gms.internal.ads.zzfic.<init>(android.webkit.WebView):void
    }
    public zza():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public zzb():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zza:com.google.android.gms.internal.ads.zzfic
        // invoke: com.google.android.gms.internal.ads.zzfic.clear():void
    }
    final zzc(android.webkit.WebView):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfic
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zza:com.google.android.gms.internal.ads.zzfic
        // invoke: com.google.android.gms.internal.ads.zzfic.<init>(android.webkit.WebView):void
    }
    public final zzd():android.webkit.WebView {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.webkit.WebView
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zza:com.google.android.gms.internal.ads.zzfic
        // invoke: com.google.android.gms.internal.ads.zzfic.get():java.lang.Object
    }
    public final zze():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zza:com.google.android.gms.internal.ads.zzfic
        // invoke: com.google.android.gms.internal.ads.zzfic.get():java.lang.Object
    }
    public final zzf(java.lang.String, long):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzfgx.zza():com.google.android.gms.internal.ads.zzfgx
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzd():android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzfgx.zze(android.webkit.WebView, java.lang.String):void
    }
    public final zzg(java.lang.String, long):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzfgx.zza():com.google.android.gms.internal.ads.zzfgx
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzd():android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzfgx.zze(android.webkit.WebView, java.lang.String):void
    }
    public zzh(com.google.android.gms.internal.ads.zzfgg, com.google.android.gms.internal.ads.zzfge):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzi(com.google.android.gms.internal.ads.zzfgg, com.google.android.gms.internal.ads.zzfge, org.json.JSONObject):void
    }
    protected final zzi(com.google.android.gms.internal.ads.zzfgg, com.google.android.gms.internal.ads.zzfge, org.json.JSONObject):void {
        // registers=12, insnsUnits=257, instructions=117, tries=0
        // const-string: "environment"
        // const-string: "app"
        // const-string: "adSessionType"
        // const-string: "; "
        // const-string: "deviceType"
        // const-string: "osVersion"
        // const-string: "os"
        // const-string: "Android"
        // const-string: "deviceInfo"
        // const-string: "clid"
        // const-string: "vlid"
        // const-string: "supports"
        // const-string: "partnerName"
        // const-string: "partnerVersion"
        // const-string: "omidNativeInfo"
        // const-string: "libraryVersion"
        // const-string: "1.3.3-google_20200416"
        // const-string: "appId"
        // const-string: "contentUrl"
        // const-string: "customReferenceData"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.google.android.gms.internal.ads.zzfgm
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.google.android.gms.internal.ads.zzfgg.zzh():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfge.zzi():com.google.android.gms.internal.ads.zzfgf
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfge.zzc():com.google.android.gms.internal.ads.zzfgl
        // invoke: com.google.android.gms.internal.ads.zzfgl.zzb():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfge.zzc():com.google.android.gms.internal.ads.zzfgl
        // invoke: com.google.android.gms.internal.ads.zzfgl.zzc():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfgv.zza():com.google.android.gms.internal.ads.zzfgv
        // invoke: com.google.android.gms.internal.ads.zzfgv.zzb():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfge.zzg():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfge.zzg():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfge.zzh():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzc(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfge.zzd():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: com.google.android.gms.internal.ads.zzfgx.zza():com.google.android.gms.internal.ads.zzfgx
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzd():android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzc(android.webkit.WebView, java.lang.String, org.json.JSONObject, org.json.JSONObject, org.json.JSONObject):void
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final zzj(float):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfgx.zza():com.google.android.gms.internal.ads.zzfgx
        // invoke: com.google.android.gms.internal.ads.zzfhe.zzd():android.webkit.WebView
        // invoke: com.google.android.gms.internal.ads.zzfgx.zzf(android.webkit.WebView, float):void
    }
    public final zzk():void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzfhe->zzc:int
        // invoke: java.lang.System.nanoTime():long
    }
}
