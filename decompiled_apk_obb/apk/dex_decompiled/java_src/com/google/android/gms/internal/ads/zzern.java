package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzern implements com.google.android.gms.internal.ads.zzery {
    private final com.google.android.gms.internal.ads.zzfsn zza;
    private final android.content.Context zzb;
    private final com.google.android.gms.internal.ads.zzcgz zzc;

    public <init>(com.google.android.gms.internal.ads.zzfsn, android.content.Context, com.google.android.gms.internal.ads.zzcgz):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzern->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzern->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzern->zzc:com.google.android.gms.internal.ads.zzcgz
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzerm
        // field-ref: com.google.android.gms.internal.ads.zzern->zza:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzerm.<init>(com.google.android.gms.internal.ads.zzern):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
    }
    final zzb():com.google.android.gms.internal.ads.zzero {
        // registers=11, insnsUnits=70, instructions=37, tries=0
        // const-string: "com.google.android.gms.ads.dynamite"
        // type-ref: com.google.android.gms.internal.ads.zzero
        // field-ref: com.google.android.gms.internal.ads.zzern->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzern->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzern->zzc:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzern->zzb:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: com.google.android.gms.internal.ads.zzern->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzern->zzb:android.content.Context
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.isCallerInstantApp():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzH(android.content.Context):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzu():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.dynamite.DynamiteModule.getRemoteVersion(android.content.Context, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.getLocalVersion(android.content.Context, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzero.<init>(boolean, boolean, java.lang.String, boolean, int, int, int):void
    }
}
