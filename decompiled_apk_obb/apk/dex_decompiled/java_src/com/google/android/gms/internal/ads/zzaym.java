package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaym extends com.google.android.gms.ads.internal.zzc {
    <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void {
        // registers=12, insnsUnits=15, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcbx.zza(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.ads.internal.zzc.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.ads.internal.cache.ICacheService"
        // type-ref: com.google.android.gms.internal.ads.zzayp
        // type-ref: com.google.android.gms.internal.ads.zzayp
        // type-ref: com.google.android.gms.internal.ads.zzayp
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzayp.<init>(android.os.IBinder):void
    }
    public final getApiFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.zzb->zzb:com.google.android.gms.common.Feature[]
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.internal.cache.ICacheService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.service.CACHE"
    }
    public final zzp():boolean {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbl:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.zzb->zza:com.google.android.gms.common.Feature
        // invoke: com.google.android.gms.internal.ads.zzaym.getAvailableFeatures():com.google.android.gms.common.Feature[]
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.util.ArrayUtils.contains(java.lang.Object[], java.lang.Object):boolean
    }
    public final zzq():com.google.android.gms.internal.ads.zzayp {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzayp
        // invoke: com.google.android.gms.ads.internal.zzc.getService():android.os.IInterface
    }
}
