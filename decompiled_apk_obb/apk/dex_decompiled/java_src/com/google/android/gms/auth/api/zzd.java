package com.google.android.gms.auth.api;
// from classes.dex
final class zzd extends com.google.android.gms.common.api.Api$AbstractClientBuilder {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.<init>():void
    }
    public final buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client {
        // registers=14, insnsUnits=15, instructions=11, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzg
        // invoke: com.google.android.gms.auth.api.signin.internal.zzg.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.auth.api.signin.GoogleSignInOptions, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public final getImpliedScopes(java.lang.Object):java.util.List {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getScopes():java.util.ArrayList
    }
}
