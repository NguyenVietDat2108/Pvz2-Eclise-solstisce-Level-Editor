package com.google.android.gms.internal.auth;
// from classes2.dex
public final class zzr extends com.google.android.gms.common.internal.GmsClient {
    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=13, insnsUnits=12, instructions=9, tries=0
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.account.zzd.zzc(android.os.IBinder):com.google.android.gms.auth.account.zzc
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.account.IWorkAccountService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.account.workaccount.START"
    }
}
