package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbqb {
    public static final zza(android.net.Uri, android.content.Context, com.google.android.gms.internal.ads.zzaas, android.view.View):android.content.Intent {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "android.intent.action.VIEW"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    public static final zzb(android.content.Intent, android.content.Context, com.google.android.gms.internal.ads.zzaas, android.view.View):android.content.pm.ResolveInfo {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbqb.zzc(android.content.Intent, java.util.ArrayList, android.content.Context, com.google.android.gms.internal.ads.zzaas, android.view.View):android.content.pm.ResolveInfo
    }
    public static final zzc(android.content.Intent, java.util.ArrayList, android.content.Context, com.google.android.gms.internal.ads.zzaas, android.view.View):android.content.pm.ResolveInfo {
        // registers=7, insnsUnits=69, instructions=38, tries=1
        // const-string: "OpenSystemBrowserHandler.getDefaultBrowserResolverForIntent"
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public static final zzd(android.content.Intent, android.content.pm.ResolveInfo, android.content.Context, com.google.android.gms.internal.ads.zzaas, android.view.View):android.content.Intent {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
    }
}
