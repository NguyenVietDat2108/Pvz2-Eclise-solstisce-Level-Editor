package com.google.android.gms.internal.appset;
// SourceFile: com.google.android.gms:play-services-appset@@16.0.0 from classes2.dex
public final class zzd extends com.google.android.gms.common.internal.GmsClient {
    protected <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=13, insnsUnits=12, instructions=9, tries=0
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.appset.internal.IAppSetService"
        // type-ref: com.google.android.gms.internal.appset.zzg
        // type-ref: com.google.android.gms.internal.appset.zzg
        // type-ref: com.google.android.gms.internal.appset.zzg
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.appset.zzg.<init>(android.os.IBinder):void
    }
    public final getApiFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.appset.zze->zzb:com.google.android.gms.common.Feature[]
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.appset.internal.IAppSetService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.appset.service.START"
    }
    protected final getUseDynamicLookup():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final usesClientTelemetry():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
