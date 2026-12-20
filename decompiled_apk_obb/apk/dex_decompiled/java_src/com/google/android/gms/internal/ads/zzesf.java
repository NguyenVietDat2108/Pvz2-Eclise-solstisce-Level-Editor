package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzesf implements com.google.android.gms.internal.ads.zzery {
    private final com.google.android.gms.internal.ads.zzfsn zza;
    private final android.content.Context zzb;

    public <init>(com.google.android.gms.internal.ads.zzfsn, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzesf->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    private static zzc(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "android.intent.action.VIEW"
        // type-ref: android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
    }
    public final zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzese
        // field-ref: com.google.android.gms.internal.ads.zzesf->zza:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzese.<init>(com.google.android.gms.internal.ads.zzesf):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
    }
    final zzb():com.google.android.gms.internal.ads.zzesd {
        // registers=23, insnsUnits=320, instructions=165, tries=2
        // const-string: "geo:0,0?q=donuts"
        // const-string: "http://www.google.com"
        // const-string: "generic"
        // const-string: "market://details?id=com.google.android.gms.ads"
        // const-string: "."
        // const-string: "com.android.vending"
        // const-string: "http://www.example.com"
        // const-string: "android.intent.action.VIEW"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: com.google.android.gms.internal.ads.zzesd
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->packageName:java.lang.String
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzesf->zzb:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: com.google.android.gms.internal.ads.zzesf.zzc(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo
        // invoke: com.google.android.gms.internal.ads.zzesf.zzc(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.google.android.gms.common.util.DeviceProperties.isLatchsky(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.DeviceProperties.isSidewinder(android.content.Context):boolean
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.LocaleList.getDefault():android.os.LocaleList
        // invoke: android.os.LocaleList.size():int
        // invoke: android.os.LocaleList.get(int):java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzesf.zzc(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzglo.zza(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzi():long
        // invoke: com.google.android.gms.internal.ads.zzesd.<init>(boolean, boolean, java.lang.String, boolean, boolean, boolean, java.lang.String, java.util.ArrayList, java.lang.String, java.lang.String, java.lang.String, boolean, java.lang.String, long):void
    }
}
