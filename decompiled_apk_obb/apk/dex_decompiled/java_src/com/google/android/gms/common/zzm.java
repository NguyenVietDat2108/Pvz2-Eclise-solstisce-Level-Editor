package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zzm {
    static final com.google.android.gms.common.zzk zza;
    static final com.google.android.gms.common.zzk zzb;
    static final com.google.android.gms.common.zzk zzc;
    static final com.google.android.gms.common.zzk zzd;
    private static com.google.android.gms.common.internal.zzae zze;
    private static final java.lang.Object zzf;
    private static android.content.Context zzg;

    static <clinit>():void {
        // registers=2, insnsUnits=60, instructions=28, tries=0
        // const-string: "0\u0005È0\u0003° \u0003\u0002\u0001\u0002\u0002\u0014\u0010e\bsù/Qí"
        // const-string: "0\u0006\u00040\u0003ì \u0003\u0002\u0001\u0002\u0002\u0014\u0003£²­×árÊkì"
        // const-string: "0\u0004C0\u0003+ \u0003\u0002\u0001\u0002\u0002\t��ÂàFdJ00"
        // const-string: "0\u0004¨0\u0003 \u0003\u0002\u0001\u0002\u0002\t��Õ¸l}ÓNõ0"
        // type-ref: com.google.android.gms.common.zze
        // type-ref: com.google.android.gms.common.zzf
        // type-ref: com.google.android.gms.common.zzg
        // type-ref: com.google.android.gms.common.zzh
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.zzm->zza:com.google.android.gms.common.zzk
        // field-ref: com.google.android.gms.common.zzm->zzb:com.google.android.gms.common.zzk
        // field-ref: com.google.android.gms.common.zzm->zzc:com.google.android.gms.common.zzk
        // field-ref: com.google.android.gms.common.zzm->zzd:com.google.android.gms.common.zzk
        // field-ref: com.google.android.gms.common.zzm->zzf:java.lang.Object
        // invoke: com.google.android.gms.common.zzi.zzf(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.zze.<init>(byte[]):void
        // invoke: com.google.android.gms.common.zzi.zzf(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.zzf.<init>(byte[]):void
        // invoke: com.google.android.gms.common.zzi.zzf(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.zzg.<init>(byte[]):void
        // invoke: com.google.android.gms.common.zzi.zzf(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.zzh.<init>(byte[]):void
        // invoke: java.lang.Object.<init>():void
    }
    static zza(android.content.Context):void {
        // registers=3, insnsUnits=31, instructions=20, tries=2
        // const-string: "GoogleCertificates"
        // const-string: "GoogleCertificates has been initialized already"
        // type-ref: com.google.android.gms.common.zzm
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    static zzb(java.lang.String, boolean, boolean, boolean):com.google.android.gms.common.zzw {
        // registers=12, insnsUnits=135, instructions=72, tries=5
        // const-string: "Failed to get Google certificates from remote"
        // const-string: "GoogleCertificates"
        // const-string: "error checking package certificate"
        // const-string: "module call"
        // const-string: "module init: "
        // type-ref: com.google.android.gms.common.zzn
        // type-ref: android.content.pm.PackageManager$NameNotFoundException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // field-ref: com.google.android.gms.common.zzm->zze:com.google.android.gms.common.internal.zzae
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.zzm.zzf():void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.common.zzn.<init>(java.lang.String, boolean, boolean, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.zzae.zzf(com.google.android.gms.common.zzn):com.google.android.gms.common.zzq
        // invoke: com.google.android.gms.common.zzq.zza():boolean
        // invoke: com.google.android.gms.common.zzw.zzb():com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzq.zzb():java.lang.String
        // invoke: com.google.android.gms.common.zzq.zzc():int
        // invoke: android.content.pm.PackageManager$NameNotFoundException.<init>():void
        // invoke: com.google.android.gms.common.zzw.zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzd(java.lang.String):com.google.android.gms.common.zzw
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.zzw.zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.zzw.zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    static zzc(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):com.google.android.gms.common.zzw {
        // registers=5, insnsUnits=17, instructions=9, tries=1
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.google.android.gms.common.zzm.zzg(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    static zzd():boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=2
        // const-string: "GoogleCertificates"
        // const-string: "Failed to get Google certificates from remote"
        // field-ref: com.google.android.gms.common.zzm->zze:com.google.android.gms.common.internal.zzae
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.google.android.gms.common.zzm.zzf():void
        // invoke: com.google.android.gms.common.internal.zzae.zzg():boolean
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    static final zze(boolean, java.lang.String, com.google.android.gms.common.zzi):java.lang.String {
        // registers=6, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // invoke: com.google.android.gms.common.zzm.zzg(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzg(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):java.lang.String
    }
    private static zzf():void {
        // registers=4, insnsUnits=44, instructions=25, tries=1
        // const-string: "com.google.android.gms.googlecertificates"
        // const-string: "com.google.android.gms.common.GoogleCertificatesImpl"
        // field-ref: com.google.android.gms.common.zzm->zze:com.google.android.gms.common.internal.zzae
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // field-ref: com.google.android.gms.common.zzm->zzf:java.lang.Object
        // field-ref: com.google.android.gms.common.zzm->zze:com.google.android.gms.common.internal.zzae
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_HIGHEST_OR_LOCAL_VERSION_NO_FORCE_STAGING:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.common.zzm->zze:com.google.android.gms.common.internal.zzae
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.dynamite.DynamiteModule.load(android.content.Context, com.google.android.gms.dynamite.DynamiteModule$VersionPolicy, java.lang.String):com.google.android.gms.dynamite.DynamiteModule
        // invoke: com.google.android.gms.dynamite.DynamiteModule.instantiate(java.lang.String):android.os.IBinder
        // invoke: com.google.android.gms.common.internal.zzad.zzb(android.os.IBinder):com.google.android.gms.common.internal.zzae
    }
    private static zzg(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):com.google.android.gms.common.zzw {
        // registers=8, insnsUnits=96, instructions=48, tries=2
        // const-string: "Failed to get Google certificates from remote"
        // const-string: "GoogleCertificates"
        // const-string: "module call"
        // const-string: "module init: "
        // type-ref: com.google.android.gms.common.zzs
        // type-ref: com.google.android.gms.common.zzd
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // field-ref: com.google.android.gms.common.zzm->zze:com.google.android.gms.common.internal.zzae
        // field-ref: com.google.android.gms.common.zzm->zzg:android.content.Context
        // invoke: com.google.android.gms.common.zzm.zzf():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.zzs.<init>(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.common.internal.zzae.zze(com.google.android.gms.common.zzs, com.google.android.gms.dynamic.IObjectWrapper):boolean
        // invoke: com.google.android.gms.common.zzw.zzb():com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzd.<init>(boolean, java.lang.String, com.google.android.gms.common.zzi):void
        // invoke: com.google.android.gms.common.zzw.zzc(java.util.concurrent.Callable):com.google.android.gms.common.zzw
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.zzw.zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.zzw.zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw
    }
}
