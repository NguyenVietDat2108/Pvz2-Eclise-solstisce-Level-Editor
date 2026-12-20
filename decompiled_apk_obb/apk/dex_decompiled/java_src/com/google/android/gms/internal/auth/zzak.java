package com.google.android.gms.internal.auth;
// from classes2.dex
public final class zzak extends com.google.android.gms.common.internal.GmsClient {
    private final android.os.Bundle zzbv;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.auth.api.AuthProxyOptions, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=14, insnsUnits=27, instructions=16, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.lang.NoSuchMethodError
        // field-ref: com.google.android.gms.internal.auth.zzak->zzbv:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.NoSuchMethodError.<init>():void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.auth.api.internal.IAuthService"
        // type-ref: com.google.android.gms.internal.auth.zzan
        // type-ref: com.google.android.gms.internal.auth.zzan
        // type-ref: com.google.android.gms.internal.auth.zzao
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.auth.zzao.<init>(android.os.IBinder):void
    }
    protected final getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzak->zzbv:android.os.Bundle
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.api.internal.IAuthService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.service.START"
    }
    public final requiresSignIn():boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.google.android.gms.auth.api.AuthProxy->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.internal.auth.zzak.getClientSettings():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAccountName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.ClientSettings.getApplicableScopes(com.google.android.gms.common.api.Api):java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
    }
}
