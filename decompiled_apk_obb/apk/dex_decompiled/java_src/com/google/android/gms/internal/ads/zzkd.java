package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzkd extends com.google.android.gms.internal.ads.zzag {
    private final android.content.res.AssetManager zza;
    private android.net.Uri zzb;
    private java.io.InputStream zzc;
    private long zzd;
    private boolean zze;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkd->zza:android.content.res.AssetManager
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
    }
    public final zzg(byte[], int, int):int {
        // registers=11, insnsUnits=60, instructions=35, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzkc
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzc:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzkc.<init>(java.lang.Throwable, int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=10, insnsUnits=126, instructions=66, tries=3
        // const-string: "/android_asset/"
        // const-string: "/"
        // type-ref: com.google.android.gms.internal.ads.zzkc
        // type-ref: com.google.android.gms.internal.ads.zzkc
        // type-ref: java.io.FileNotFoundException
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkd->zza:android.content.res.AssetManager
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzc:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzc:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzkd->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzd:long
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: android.content.res.AssetManager.open(java.lang.String, int):java.io.InputStream
        // invoke: java.io.InputStream.skip(long):long
        // invoke: java.io.InputStream.available():int
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzkc.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzkc.<init>(java.lang.Throwable, int):void
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzb:android.net.Uri
    }
    public final zzj():void {
        // registers=6, insnsUnits=47, instructions=26, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzkc
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzc:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzc:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzkd->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkd->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkd->zzc:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzkd->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkd->zze:boolean
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzkc.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
