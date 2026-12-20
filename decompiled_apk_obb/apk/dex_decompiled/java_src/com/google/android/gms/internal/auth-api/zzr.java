package com.google.android.gms.internal.auth-api;
// from classes2.dex
public final class zzr extends com.google.android.gms.common.internal.GmsClient {
    private final com.google.android.gms.auth.api.Auth$AuthCredentialsOptions zzaq;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.auth.api.Auth$AuthCredentialsOptions, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=14, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.auth-api.zzr->zzaq:com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.auth.api.credentials.internal.ICredentialsService"
        // type-ref: com.google.android.gms.internal.auth-api.zzw
        // type-ref: com.google.android.gms.internal.auth-api.zzw
        // type-ref: com.google.android.gms.internal.auth-api.zzx
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.auth-api.zzx.<init>(android.os.IBinder):void
    }
    protected final getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.auth-api.zzr->zzaq:com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions.toBundle():android.os.Bundle
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.api.credentials.internal.ICredentialsService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.api.credentials.service.START"
    }
    final zzd():com.google.android.gms.auth.api.Auth$AuthCredentialsOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth-api.zzr->zzaq:com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
    }
}
