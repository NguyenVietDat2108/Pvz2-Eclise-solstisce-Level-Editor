package com.google.android.gms.common.internal.service;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zap extends com.google.android.gms.common.internal.GmsClient {
    private final com.google.android.gms.common.internal.TelemetryLoggingOptions zaa;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.internal.TelemetryLoggingOptions, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=14, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.internal.service.zap->zaa:com.google.android.gms.common.internal.TelemetryLoggingOptions
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.common.internal.service.IClientTelemetryService"
        // type-ref: com.google.android.gms.common.internal.service.zai
        // type-ref: com.google.android.gms.common.internal.service.zai
        // type-ref: com.google.android.gms.common.internal.service.zai
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.service.zai.<init>(android.os.IBinder):void
    }
    public final getApiFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.base.zad->zab:com.google.android.gms.common.Feature[]
    }
    protected final getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.service.zap->zaa:com.google.android.gms.common.internal.TelemetryLoggingOptions
        // invoke: com.google.android.gms.common.internal.TelemetryLoggingOptions.zaa():android.os.Bundle
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.common.internal.service.IClientTelemetryService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.common.telemetry.service.START"
    }
    protected final getUseDynamicLookup():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
