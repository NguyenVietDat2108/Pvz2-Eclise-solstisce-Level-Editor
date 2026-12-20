package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzbkj {
    private androidx.browser.customtabs.CustomTabsSession zza;
    private androidx.browser.customtabs.CustomTabsClient zzb;
    private androidx.browser.customtabs.CustomTabsServiceConnection zzc;
    private com.google.android.gms.internal.ads.zzbkh zzd;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.Context):boolean {
        // registers=7, insnsUnits=79, instructions=42, tries=0
        // const-string: "http://www.example.com"
        // const-string: "android.intent.action.VIEW"
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzglo.zza(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final zzb(android.app.Activity):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzc:androidx.browser.customtabs.CustomTabsServiceConnection
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzb:androidx.browser.customtabs.CustomTabsClient
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zza:androidx.browser.customtabs.CustomTabsSession
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzc:androidx.browser.customtabs.CustomTabsServiceConnection
        // invoke: android.app.Activity.unbindService(android.content.ServiceConnection):void
    }
    public final zzc():androidx.browser.customtabs.CustomTabsSession {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzb:androidx.browser.customtabs.CustomTabsClient
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zza:androidx.browser.customtabs.CustomTabsSession
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zza:androidx.browser.customtabs.CustomTabsSession
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zza:androidx.browser.customtabs.CustomTabsSession
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zza:androidx.browser.customtabs.CustomTabsSession
        // invoke: androidx.browser.customtabs.CustomTabsClient.newSession(androidx.browser.customtabs.CustomTabsCallback):androidx.browser.customtabs.CustomTabsSession
    }
    public final zzd(com.google.android.gms.internal.ads.zzbkh):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzd:com.google.android.gms.internal.ads.zzbkh
    }
    public final zze(android.app.Activity):void {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzglp
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzb:androidx.browser.customtabs.CustomTabsClient
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzc:androidx.browser.customtabs.CustomTabsServiceConnection
        // invoke: com.google.android.gms.internal.ads.zzglo.zza(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzglp.<init>(com.google.android.gms.internal.ads.zzbkj, byte[]):void
        // invoke: androidx.browser.customtabs.CustomTabsClient.bindCustomTabsService(android.content.Context, java.lang.String, androidx.browser.customtabs.CustomTabsServiceConnection):boolean
    }
    public final zzf(androidx.browser.customtabs.CustomTabsClient):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzb:androidx.browser.customtabs.CustomTabsClient
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzd:com.google.android.gms.internal.ads.zzbkh
        // invoke: androidx.browser.customtabs.CustomTabsClient.warmup(long):boolean
        // invoke: com.google.android.gms.internal.ads.zzbkh.zza():void
    }
    public final zzg():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zzb:androidx.browser.customtabs.CustomTabsClient
        // field-ref: com.google.android.gms.internal.ads.zzbkj->zza:androidx.browser.customtabs.CustomTabsSession
    }
}
