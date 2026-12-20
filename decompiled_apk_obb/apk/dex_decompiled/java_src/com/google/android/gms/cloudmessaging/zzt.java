package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzt {
    private final android.content.Context zza;
    private int zzb;
    private int zzc;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zza:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():int {
        // registers=4, insnsUnits=70, instructions=38, tries=3
        // const-string: "com.google.android.gms"
        // const-string: "Failed to find package "
        // const-string: "Metadata"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzb:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zza:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzb:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzb:int
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public final zzb():int {
        // registers=6, insnsUnits=130, instructions=73, tries=5
        // const-string: "com.google.android.c2dm.permission.SEND"
        // const-string: "com.google.android.gms"
        // const-string: "Metadata"
        // const-string: "Google Play services missing or without correct permission."
        // const-string: "com.google.android.c2dm.intent.REGISTER"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.iid.TOKEN_REQUEST"
        // const-string: "com.google.android.gms"
        // const-string: "Metadata"
        // const-string: "Failed to resolve IID implementation package, falling back"
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zza:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zza:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzt->zzc:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.checkPermission(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryBroadcastReceivers(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
    }
}
