package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaco extends com.google.android.gms.signin.internal.zac implements com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener {
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zaa;
    private final android.content.Context zab;
    private final android.os.Handler zac;
    private final com.google.android.gms.common.api.Api$AbstractClientBuilder zad;
    private final java.util.Set zae;
    private final com.google.android.gms.common.internal.ClientSettings zaf;
    private com.google.android.gms.signin.zae zag;
    private com.google.android.gms.common.api.internal.zacn zah;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.signin.zad->zac:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaco->zaa:com.google.android.gms.common.api.Api$AbstractClientBuilder
    }
    public <init>(android.content.Context, android.os.Handler, com.google.android.gms.common.internal.ClientSettings):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "ClientSettings must not be null"
        // type-ref: com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaco->zaa:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaco->zab:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaco->zac:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.zaco->zaf:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaco->zae:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaco->zad:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // invoke: com.google.android.gms.signin.internal.zac.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.ClientSettings.getRequiredScopes():java.util.Set
    }
    static zae(com.google.android.gms.common.api.internal.zaco):com.google.android.gms.common.api.internal.zacn {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaco->zah:com.google.android.gms.common.api.internal.zacn
    }
    static zaf(com.google.android.gms.common.api.internal.zaco, com.google.android.gms.signin.internal.zak):void {
        // registers=5, insnsUnits=94, instructions=44, tries=0
        // const-string: "Sign-in succeeded with resolve account failure: "
        // const-string: "SignInCoordinator"
        // type-ref: com.google.android.gms.common.internal.zav
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.common.api.internal.zaco->zah:com.google.android.gms.common.api.internal.zacn
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaco->zah:com.google.android.gms.common.api.internal.zacn
        // field-ref: com.google.android.gms.common.api.internal.zaco->zae:java.util.Set
        // invoke: com.google.android.gms.signin.internal.zak.zaa():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.signin.internal.zak.zab():com.google.android.gms.common.internal.zav
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zav.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.internal.zacn.zaa(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.signin.zae.disconnect():void
        // invoke: com.google.android.gms.common.internal.zav.zaa():com.google.android.gms.common.internal.IAccountAccessor
        // invoke: com.google.android.gms.common.api.internal.zacn.zab(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // invoke: com.google.android.gms.signin.zae.zaa(com.google.android.gms.signin.internal.zae):void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaco->zah:com.google.android.gms.common.api.internal.zacn
        // invoke: com.google.android.gms.common.api.internal.zacn.zaa(com.google.android.gms.common.ConnectionResult):void
    }
    public final onConnectionSuspended(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // invoke: com.google.android.gms.signin.zae.disconnect():void
    }
    public final zab(com.google.android.gms.signin.internal.zak):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacm
        // field-ref: com.google.android.gms.common.api.internal.zaco->zac:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zacm.<init>(com.google.android.gms.common.api.internal.zaco, com.google.android.gms.signin.internal.zak):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zac(com.google.android.gms.common.api.internal.zacn):void {
        // registers=11, insnsUnits=74, instructions=37, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacl
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaco->zaf:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaco->zad:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaco->zab:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaco->zac:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.zaco->zaf:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaco->zah:com.google.android.gms.common.api.internal.zacn
        // field-ref: com.google.android.gms.common.api.internal.zaco->zae:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaco->zac:android.os.Handler
        // invoke: com.google.android.gms.signin.zae.disconnect():void
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.ClientSettings.zae(java.lang.Integer):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.ClientSettings.zac():com.google.android.gms.signin.SignInOptions
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.android.gms.signin.zae.zad():void
        // invoke: com.google.android.gms.common.api.internal.zacl.<init>(com.google.android.gms.common.api.internal.zaco):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zad():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaco->zag:com.google.android.gms.signin.zae
        // invoke: com.google.android.gms.signin.zae.disconnect():void
    }
}
