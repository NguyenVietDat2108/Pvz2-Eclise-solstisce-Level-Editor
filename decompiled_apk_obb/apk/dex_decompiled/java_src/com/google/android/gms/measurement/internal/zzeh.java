package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzeh extends com.google.android.gms.common.internal.BaseGmsClient {
    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void
    }
    public final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.measurement.internal.IMeasurementService"
        // type-ref: com.google.android.gms.measurement.internal.zzeb
        // type-ref: com.google.android.gms.measurement.internal.zzeb
        // type-ref: com.google.android.gms.measurement.internal.zzdz
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.measurement.internal.zzdz.<init>(android.os.IBinder):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.measurement.internal.IMeasurementService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.measurement.START"
    }
}
