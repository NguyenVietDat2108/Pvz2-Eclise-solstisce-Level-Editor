package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zzg extends com.google.android.gms.common.internal.GmsClient {
    private final com.google.android.gms.auth.api.signin.GoogleSignInOptions zzbi;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.auth.api.signin.GoogleSignInOptions, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=14, insnsUnits=72, instructions=39, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope[]
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzg->zzbi:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.build():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAllRequestedScopes():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.<init>(com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAllRequestedScopes():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestScopes(com.google.android.gms.common.api.Scope, com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.build():com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.auth.api.signin.internal.ISignInService"
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzu
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzu
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzv
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.auth.api.signin.internal.zzv.<init>(android.os.IBinder):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.api.signin.internal.ISignInService"
    }
    public final getSignInIntent():android.content.Intent {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzg->zzbi:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzg.getContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.auth.api.signin.service.START"
    }
    public final providesSignIn():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzg():com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzg->zzbi:com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
}
