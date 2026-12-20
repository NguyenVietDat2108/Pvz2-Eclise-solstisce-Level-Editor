package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbiv {
    private final android.content.Context zza;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Context can not be null"
        // field-ref: com.google.android.gms.internal.ads.zzbiv->zza:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zza():boolean {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // const-string: "android.permission.WRITE_EXTERNAL_STORAGE"
        // type-ref: com.google.android.gms.internal.ads.zzbiu
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbiv->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbiv->zza:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbiu.<init>():void
        // invoke: com.google.android.gms.ads.internal.util.zzce.zza(android.content.Context, java.util.concurrent.Callable):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.checkCallingOrSelfPermission(java.lang.String):int
    }
    public final zzb():boolean {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "android.intent.action.INSERT"
        // const-string: "vnd.android.cursor.dir/event"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzbiv.zzc(android.content.Intent):boolean
    }
    public final zzc(android.content.Intent):boolean {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // const-string: "Intent can not be null"
        // field-ref: com.google.android.gms.internal.ads.zzbiv->zza:android.content.Context
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
}
