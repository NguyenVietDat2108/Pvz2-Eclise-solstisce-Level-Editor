package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzkm extends com.google.android.gms.internal.ads.zzag {
    private final android.content.ContentResolver zza;
    private android.net.Uri zzb;
    private android.content.res.AssetFileDescriptor zzc;
    private java.io.FileInputStream zzd;
    private long zze;
    private boolean zzf;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkm->zza:android.content.ContentResolver
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
    }
    public final zzg(byte[], int, int):int {
        // registers=11, insnsUnits=60, instructions=35, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzd:java.io.FileInputStream
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=16, insnsUnits=264, instructions=136, tries=2
        // const-string: "content"
        // const-string: "*/*"
        // const-string: "r"
        // const-string: "Could not open file descriptor for: "
        // type-ref: android.os.Bundle
        // type-ref: java.io.FileInputStream
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: java.io.FileNotFoundException
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzkm->zza:android.content.ContentResolver
        // field-ref: com.google.android.gms.internal.ads.zzkm->zza:android.content.ContentResolver
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzd:java.io.FileInputStream
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkm->zze:long
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzkk.zza(android.os.Bundle):void
        // invoke: android.content.ContentResolver.openTypedAssetFileDescriptor(android.net.Uri, java.lang.String, android.os.Bundle):android.content.res.AssetFileDescriptor
        // invoke: android.content.ContentResolver.openAssetFileDescriptor(android.net.Uri, java.lang.String):android.content.res.AssetFileDescriptor
        // invoke: android.content.res.AssetFileDescriptor.getLength():long
        // invoke: android.content.res.AssetFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: android.content.res.AssetFileDescriptor.getStartOffset():long
        // invoke: java.io.FileInputStream.skip(long):long
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.position():long
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzb:android.net.Uri
    }
    public final zzj():void {
        // registers=6, insnsUnits=107, instructions=58, tries=6
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // type-ref: com.google.android.gms.internal.ads.zzkl
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzd:java.io.FileInputStream
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzd:java.io.FileInputStream
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzd:java.io.FileInputStream
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzc:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkm->zzf:boolean
        // invoke: java.io.FileInputStream.close():void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzkl.<init>(java.io.IOException, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
