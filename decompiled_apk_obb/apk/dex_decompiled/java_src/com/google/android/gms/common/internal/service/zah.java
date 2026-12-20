package com.google.android.gms.common.internal.service;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zah extends com.google.android.gms.common.internal.GmsClient {
    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=13, insnsUnits=12, instructions=9, tries=0
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.common.internal.service.ICommonService"
        // type-ref: com.google.android.gms.common.internal.service.zal
        // type-ref: com.google.android.gms.common.internal.service.zal
        // type-ref: com.google.android.gms.common.internal.service.zal
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.service.zal.<init>(android.os.IBinder):void
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.common.internal.service.ICommonService"
    }
    public final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.common.service.START"
    }
}
