package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjb {
    private final android.content.Context zza;
    private final java.util.concurrent.Executor zzb;
    private final com.google.android.gms.internal.ads.zzfii zzc;
    private final com.google.android.gms.internal.ads.zzfik zzd;
    private final com.google.android.gms.internal.ads.zzfja zze;
    private final com.google.android.gms.internal.ads.zzfja zzf;
    private com.google.android.gms.tasks.Task zzg;
    private com.google.android.gms.tasks.Task zzh;

    <init>(android.content.Context, java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzfii, com.google.android.gms.internal.ads.zzfik, com.google.android.gms.internal.ads.zzfiy, com.google.android.gms.internal.ads.zzfiz):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzb:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzc:com.google.android.gms.internal.ads.zzfii
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzd:com.google.android.gms.internal.ads.zzfik
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zze:com.google.android.gms.internal.ads.zzfja
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzf:com.google.android.gms.internal.ads.zzfja
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.Context, java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzfii, com.google.android.gms.internal.ads.zzfik):com.google.android.gms.internal.ads.zzfjb {
        // registers=12, insnsUnits=64, instructions=33, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfjb
        // type-ref: com.google.android.gms.internal.ads.zzfiy
        // type-ref: com.google.android.gms.internal.ads.zzfiz
        // type-ref: com.google.android.gms.internal.ads.zzfiv
        // type-ref: com.google.android.gms.internal.ads.zzfiw
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzd:com.google.android.gms.internal.ads.zzfik
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzg:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zze:com.google.android.gms.internal.ads.zzfja
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzg:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzh:com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfiy.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfiz.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfjb.<init>(android.content.Context, java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzfii, com.google.android.gms.internal.ads.zzfik, com.google.android.gms.internal.ads.zzfiy, com.google.android.gms.internal.ads.zzfiz):void
        // invoke: com.google.android.gms.internal.ads.zzfik.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzfiv.<init>(com.google.android.gms.internal.ads.zzfjb):void
        // invoke: com.google.android.gms.internal.ads.zzfjb.zzg(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfja.zza():com.google.android.gms.internal.ads.zzyz
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfiw.<init>(com.google.android.gms.internal.ads.zzfjb):void
        // invoke: com.google.android.gms.internal.ads.zzfjb.zzg(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    private final zzg(java.util.concurrent.Callable):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfix
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzb:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzb:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfix.<init>(com.google.android.gms.internal.ads.zzfjb):void
        // invoke: com.google.android.gms.tasks.Task.addOnFailureListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task
    }
    private static zzh(com.google.android.gms.tasks.Task, com.google.android.gms.internal.ads.zzyz):com.google.android.gms.internal.ads.zzyz {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzyz
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
    }
    public final zzb():com.google.android.gms.internal.ads.zzyz {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzg:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zze:com.google.android.gms.internal.ads.zzfja
        // invoke: com.google.android.gms.internal.ads.zzfja.zza():com.google.android.gms.internal.ads.zzyz
        // invoke: com.google.android.gms.internal.ads.zzfjb.zzh(com.google.android.gms.tasks.Task, com.google.android.gms.internal.ads.zzyz):com.google.android.gms.internal.ads.zzyz
    }
    public final zzc():com.google.android.gms.internal.ads.zzyz {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzh:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzf:com.google.android.gms.internal.ads.zzfja
        // invoke: com.google.android.gms.internal.ads.zzfja.zza():com.google.android.gms.internal.ads.zzyz
        // invoke: com.google.android.gms.internal.ads.zzfjb.zzh(com.google.android.gms.tasks.Task, com.google.android.gms.internal.ads.zzyz):com.google.android.gms.internal.ads.zzyz
    }
    final zzd(java.lang.Exception):void {
        // registers=6, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.lang.InterruptedException
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zzc:com.google.android.gms.internal.ads.zzfii
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzfii.zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task
    }
    final zze():com.google.android.gms.internal.ads.zzyz {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zza:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfiq.zza(android.content.Context, java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzyz
    }
    final zzf():com.google.android.gms.internal.ads.zzyz {
        // registers=8, insnsUnits=79, instructions=38, tries=0
        // const-string: "^[a-fA-F0-9]{8}-([a-fA-F0-9]{4}-){3}[a-fA-F0-9]{12}$"
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzyz
        // field-ref: com.google.android.gms.internal.ads.zzfjb->zza:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzyz.zzi():com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzyj.zzS(java.lang.String):com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.android.gms.internal.ads.zzyj.zzT(boolean):com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.internal.ads.zzyj.zzaa(int):com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
    }
}
