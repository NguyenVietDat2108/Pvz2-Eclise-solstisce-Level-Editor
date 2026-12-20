package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdxm {
    private final android.content.Context zza;
    private final android.content.pm.ApplicationInfo zzb;
    private final int zzc;
    private final int zzd;
    private java.lang.String zze;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=52, instructions=26, tries=0
        // const-string: ""
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzb:android.content.pm.ApplicationInfo
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgC:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgD:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public final zza():org.json.JSONObject {
        // registers=6, insnsUnits=161, instructions=78, tries=2
        // const-string: "name"
        // const-string: "packageName"
        // const-string: "adMobAppId"
        // const-string: ""
        // const-string: "icon"
        // const-string: "iconWidthPx"
        // const-string: "iconHeightPx"
        // type-ref: org.json.JSONObject
        // type-ref: android.graphics.drawable.Drawable
        // type-ref: android.graphics.Canvas
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzb:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzb:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzb:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzd:int
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.Bitmap$CompressFormat->PNG:android.graphics.Bitmap$CompressFormat
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzdxm->zzd:int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationLabel(java.lang.String):java.lang.CharSequence
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzv(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationLabelAndIcon(java.lang.String):androidx.core.util.Pair
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
    }
}
