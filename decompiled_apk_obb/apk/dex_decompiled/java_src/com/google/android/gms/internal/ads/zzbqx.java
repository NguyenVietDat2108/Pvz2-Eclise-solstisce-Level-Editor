package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbqx extends com.google.android.gms.ads.internal.zzc {
    <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void {
        // registers=12, insnsUnits=15, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcbx.zza(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.ads.internal.zzc.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.ads.internal.httpcache.IHttpAssetsCacheService"
        // type-ref: com.google.android.gms.internal.ads.zzbre
        // type-ref: com.google.android.gms.internal.ads.zzbre
        // type-ref: com.google.android.gms.internal.ads.zzbre
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbre.<init>(android.os.IBinder):void
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.internal.httpcache.IHttpAssetsCacheService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.service.HTTP"
    }
    public final zzp():com.google.android.gms.internal.ads.zzbre {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbre
        // invoke: com.google.android.gms.ads.internal.zzc.getService():android.os.IInterface
    }
}
