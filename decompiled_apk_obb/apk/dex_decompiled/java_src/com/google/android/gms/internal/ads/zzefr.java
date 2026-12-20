package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzefr implements com.google.android.gms.internal.ads.zzeec {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzdkf zzb;
    private final java.util.concurrent.Executor zzc;
    private final com.google.android.gms.internal.ads.zzezy zzd;

    public <init>(android.content.Context, java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzdkf, com.google.android.gms.internal.ads.zzezy):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzefr->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzefr->zzb:com.google.android.gms.internal.ads.zzdkf
        // field-ref: com.google.android.gms.internal.ads.zzefr->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzefr->zzd:com.google.android.gms.internal.ads.zzezy
        // invoke: java.lang.Object.<init>():void
    }
    private static zzd(com.google.android.gms.internal.ads.zzezz):java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // const-string: "tab_url"
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzv:org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    public final zza(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz):boolean {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzefr->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzefr->zza:android.content.Context
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastIceCreamSandwichMR1():boolean
        // invoke: com.google.android.gms.internal.ads.zzbkj.zza(android.content.Context):boolean
        // invoke: com.google.android.gms.internal.ads.zzefr.zzd(com.google.android.gms.internal.ads.zzezz):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz):com.google.android.gms.internal.ads.zzfsm {
        // registers=6, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzefp
        // field-ref: com.google.android.gms.internal.ads.zzefr->zzc:java.util.concurrent.Executor
        // invoke: com.google.android.gms.internal.ads.zzefr.zzd(com.google.android.gms.internal.ads.zzezz):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzefp.<init>(com.google.android.gms.internal.ads.zzefr, android.net.Uri, com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzi(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfrk, java.util.concurrent.Executor):com.google.android.gms.internal.ads.zzfsm
    }
    final zzc(android.net.Uri, com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz, java.lang.Object):com.google.android.gms.internal.ads.zzfsm {
        // registers=16, insnsUnits=98, instructions=51, tries=1
        // const-string: "Error in CustomTabsAdRenderer"
        // type-ref: androidx.browser.customtabs.CustomTabsIntent$Builder
        // type-ref: com.google.android.gms.ads.internal.overlay.zzc
        // type-ref: com.google.android.gms.internal.ads.zzchl
        // type-ref: com.google.android.gms.internal.ads.zzcxv
        // type-ref: com.google.android.gms.internal.ads.zzdjm
        // type-ref: com.google.android.gms.internal.ads.zzefq
        // type-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // type-ref: com.google.android.gms.internal.ads.zzcgz
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: com.google.android.gms.internal.ads.zzefr->zzb:com.google.android.gms.internal.ads.zzdkf
        // field-ref: com.google.android.gms.internal.ads.zzefr->zzd:com.google.android.gms.internal.ads.zzezy
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.build():androidx.browser.customtabs.CustomTabsIntent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: com.google.android.gms.ads.internal.overlay.zzc.<init>(android.content.Intent, com.google.android.gms.ads.internal.overlay.zzt):void
        // invoke: com.google.android.gms.internal.ads.zzchl.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcxv.<init>(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzefq.<init>(com.google.android.gms.internal.ads.zzchl):void
        // invoke: com.google.android.gms.internal.ads.zzdjm.<init>(com.google.android.gms.internal.ads.zzdkn, com.google.android.gms.internal.ads.zzcml):void
        // invoke: com.google.android.gms.internal.ads.zzdkf.zzQ(com.google.android.gms.internal.ads.zzcxv, com.google.android.gms.internal.ads.zzdjm):com.google.android.gms.internal.ads.zzdjj
        // invoke: com.google.android.gms.internal.ads.zzdjj.zzi():com.google.android.gms.internal.ads.zzddi
        // invoke: com.google.android.gms.internal.ads.zzcgz.<init>(int, int, boolean, boolean, boolean):void
        // invoke: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel.<init>(com.google.android.gms.ads.internal.overlay.zzc, com.google.android.gms.internal.ads.zzbcv, com.google.android.gms.ads.internal.overlay.zzo, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.internal.ads.zzcgz, com.google.android.gms.internal.ads.zzcml, com.google.android.gms.internal.ads.zzdio):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzc(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzezy.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzdjj.zzh():com.google.android.gms.internal.ads.zzdji
        // invoke: com.google.android.gms.internal.ads.zzfsd.zza(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
}
