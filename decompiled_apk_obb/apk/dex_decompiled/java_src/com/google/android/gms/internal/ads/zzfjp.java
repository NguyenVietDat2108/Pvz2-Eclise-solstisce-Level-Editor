package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjp extends com.google.android.gms.ads.internal.zzc {
    private final int zze;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, int):void {
        // registers=13, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjp->zze:int
        // invoke: com.google.android.gms.ads.internal.zzc.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.gass.internal.IGassService"
        // type-ref: com.google.android.gms.internal.ads.zzfju
        // type-ref: com.google.android.gms.internal.ads.zzfju
        // type-ref: com.google.android.gms.internal.ads.zzfju
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzfju.<init>(android.os.IBinder):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjp->zze:int
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.gass.internal.IGassService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.gass.START"
    }
    public final zzp():com.google.android.gms.internal.ads.zzfju {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfju
        // invoke: com.google.android.gms.ads.internal.zzc.getService():android.os.IInterface
    }
}
