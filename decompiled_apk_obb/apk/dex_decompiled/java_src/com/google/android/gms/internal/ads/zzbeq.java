package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
abstract class zzbeq {
    private static final com.google.android.gms.internal.ads.zzbfx zza;

    static <clinit>():void {
        // registers=4, insnsUnits=69, instructions=37, tries=1
        // const-string: "com.google.android.gms.ads.internal.ClientApi"
        // const-string: "ClientApi class is not an instance of IBinder."
        // const-string: "com.google.android.gms.ads.internal.client.IClientApi"
        // const-string: "Failed to instantiate ClientApi class."
        // type-ref: com.google.android.gms.internal.ads.zzbep
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.os.IBinder
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.internal.ads.zzbfx
        // type-ref: com.google.android.gms.internal.ads.zzbfx
        // type-ref: com.google.android.gms.internal.ads.zzbfv
        // field-ref: com.google.android.gms.internal.ads.zzbeq->zza:com.google.android.gms.internal.ads.zzbfx
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbfv.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final zze():java.lang.Object {
        // registers=4, insnsUnits=23, instructions=13, tries=1
        // const-string: "ClientApi class cannot be loaded."
        // const-string: "Cannot invoke local loader using ClientApi class."
        // field-ref: com.google.android.gms.internal.ads.zzbeq->zza:com.google.android.gms.internal.ads.zzbfx
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbeq.zzc(com.google.android.gms.internal.ads.zzbfx):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    private final zzf():java.lang.Object {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // const-string: "Cannot invoke remote loader."
        // invoke: com.google.android.gms.internal.ads.zzbeq.zzb():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    protected abstract zza():java.lang.Object {
    }
    protected abstract zzb():java.lang.Object {
    }
    protected abstract zzc(com.google.android.gms.internal.ads.zzbfx):java.lang.Object {
    }
    public final zzd(android.content.Context, boolean):java.lang.Object {
        // registers=11, insnsUnits=169, instructions=91, tries=0
        // const-string: "Google Play Services is not available."
        // const-string: "com.google.android.gms.ads.dynamite"
        // const-string: "action"
        // const-string: "dynamite_load"
        // const-string: "is_missing"
        // const-string: "gmob-apps"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbku->zza:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.internal.ads.zzbku->zzb:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.internal.ads.zzblf->zza:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzn(android.content.Context, int):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule.getLocalVersion(android.content.Context, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.getRemoteVersion(android.content.Context, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbeq.zze():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbeq.zzf():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbeq.zzf():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Long.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzber.zze():java.util.Random
        // invoke: java.util.Random.nextInt(int):int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzber.zzd():com.google.android.gms.internal.ads.zzcgz
        // invoke: com.google.android.gms.internal.ads.zzcgm.zze(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbeq.zze():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbeq.zza():java.lang.Object
    }
}
