package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzt implements java.util.concurrent.Callable {
    private final android.content.Context zza;
    private final android.webkit.WebSettings zzb;

    <init>(android.content.Context, android.webkit.WebSettings):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzt->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzt->zzb:android.webkit.WebSettings
        // invoke: java.lang.Object.<init>():void
    }
    public final call():java.lang.Object {
        // registers=7, insnsUnits=90, instructions=41, tries=0
        // const-string: "com.google.android.gms.ads.db"
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzt->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzt->zzb:android.webkit.WebSettings
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaw:com.google.android.gms.internal.ads.zzbjd
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: android.webkit.WebSettings.setAppCachePath(java.lang.String):void
        // invoke: android.webkit.WebSettings.setAppCacheMaxSize(long):void
        // invoke: android.webkit.WebSettings.setAppCacheEnabled(boolean):void
        // invoke: android.content.Context.getDatabasePath(java.lang.String):java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: android.webkit.WebSettings.setDatabasePath(java.lang.String):void
        // invoke: android.webkit.WebSettings.setDatabaseEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setDomStorageEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setDisplayZoomControls(boolean):void
        // invoke: android.webkit.WebSettings.setBuiltInZoomControls(boolean):void
        // invoke: android.webkit.WebSettings.setSupportZoom(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setTextZoom(int):void
        // invoke: android.webkit.WebSettings.setAllowContentAccess(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
}
