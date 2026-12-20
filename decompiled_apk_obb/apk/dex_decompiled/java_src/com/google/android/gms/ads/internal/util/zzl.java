package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzl implements com.google.android.gms.internal.ads.zzbkh {
    final com.google.android.gms.internal.ads.zzbkj zza;
    final android.content.Context zzb;
    final android.net.Uri zzc;

    <init>(com.google.android.gms.ads.internal.util.zzs, com.google.android.gms.internal.ads.zzbkj, android.content.Context, android.net.Uri):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zza:com.google.android.gms.internal.ads.zzbkj
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zzc:android.net.Uri
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsIntent$Builder
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zza:com.google.android.gms.internal.ads.zzbkj
        // field-ref: androidx.browser.customtabs.CustomTabsIntent->intent:android.content.Intent
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zzc:android.net.Uri
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zza:com.google.android.gms.internal.ads.zzbkj
        // field-ref: com.google.android.gms.ads.internal.util.zzl->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbkj.zzc():androidx.browser.customtabs.CustomTabsSession
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.<init>(androidx.browser.customtabs.CustomTabsSession):void
        // invoke: androidx.browser.customtabs.CustomTabsIntent$Builder.build():androidx.browser.customtabs.CustomTabsIntent
        // invoke: com.google.android.gms.internal.ads.zzglo.zza(android.content.Context):java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: androidx.browser.customtabs.CustomTabsIntent.launchUrl(android.content.Context, android.net.Uri):void
        // invoke: com.google.android.gms.internal.ads.zzbkj.zzb(android.app.Activity):void
    }
}
