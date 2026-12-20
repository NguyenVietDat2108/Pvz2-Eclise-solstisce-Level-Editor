package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class zzaf extends com.google.android.gms.common.internal.GmsClient {
    private final android.content.Context zze;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=13, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzaf->zze:android.content.Context
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.safetynet.internal.ISafetyNetService"
        // type-ref: com.google.android.gms.internal.safetynet.zzh
        // type-ref: com.google.android.gms.internal.safetynet.zzh
        // type-ref: com.google.android.gms.internal.safetynet.zzh
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.safetynet.zzh.<init>(android.os.IBinder):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.safetynet.internal.ISafetyNetService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.safetynet.service.START"
    }
    public final usesClientTelemetry():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final zzp(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=42, instructions=24, tries=1
        // const-string: ""
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.safetynet.zzaf->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.safetynet.zzaf->zze:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
    }
    public final zzq(com.google.android.gms.internal.safetynet.zzg, java.util.List, int, java.lang.String, java.lang.String):void {
        // registers=12, insnsUnits=55, instructions=31, tries=0
        // const-string: "com.google.android.safetynet.API_KEY"
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.safetynet.zzh
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzaf.zzp(java.lang.String):java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.safetynet.zzaf.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.safetynet.zzh.zzh(com.google.android.gms.internal.safetynet.zzg, java.lang.String, int[], int, java.lang.String):void
    }
}
