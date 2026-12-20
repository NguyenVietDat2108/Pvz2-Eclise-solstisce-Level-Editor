package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class GmsClient extends com.google.android.gms.common.internal.BaseGmsClient implements com.google.android.gms.common.api.Api$Client, com.google.android.gms.common.internal.zaj {
    private final com.google.android.gms.common.internal.ClientSettings zaa;
    private final java.util.Set zab;
    private final android.accounts.Account zac;

    protected <init>(android.content.Context, android.os.Handler, int, com.google.android.gms.common.internal.ClientSettings):void {
        // registers=13, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.internal.GmsClient->zaa:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.internal.GmsClient->zac:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.GmsClient->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getInstance(android.content.Context):com.google.android.gms.common.internal.GmsClientSupervisor
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.<init>(android.content.Context, android.os.Handler, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailabilityLight, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAllRequestedScopes():java.util.Set
        // invoke: com.google.android.gms.common.internal.GmsClient.zaa(java.util.Set):java.util.Set
    }
    protected <init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings):void {
        // registers=14, insnsUnits=19, instructions=13, tries=0
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getInstance(android.content.Context):com.google.android.gms.common.internal.GmsClientSupervisor
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailability, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    protected <init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    protected <init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=16, insnsUnits=31, instructions=19, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ConnectionCallbacks
        // type-ref: com.google.android.gms.common.api.internal.OnConnectionFailedListener
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getInstance(android.content.Context):com.google.android.gms.common.internal.GmsClientSupervisor
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailability, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
    }
    protected <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailability, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.internal.ConnectionCallbacks, com.google.android.gms.common.api.internal.OnConnectionFailedListener):void {
        // registers=19, insnsUnits=60, instructions=36, tries=0
        // type-ref: com.google.android.gms.common.internal.zah
        // type-ref: com.google.android.gms.common.internal.zai
        // field-ref: com.google.android.gms.common.internal.GmsClient->zaa:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.internal.GmsClient->zac:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.GmsClient->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.zah.<init>(com.google.android.gms.common.api.internal.ConnectionCallbacks):void
        // invoke: com.google.android.gms.common.internal.zai.<init>(com.google.android.gms.common.api.internal.OnConnectionFailedListener):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.zab():java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailabilityLight, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAllRequestedScopes():java.util.Set
        // invoke: com.google.android.gms.common.internal.GmsClient.zaa(java.util.Set):java.util.Set
    }
    private final zaa(java.util.Set):java.util.Set {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // const-string: "Expanding scopes is not permitted, use implied scopes instead"
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.common.internal.GmsClient.validateScopes(java.util.Set):java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getAccount():android.accounts.Account {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsClient->zac:android.accounts.Account
    }
    protected final getClientSettings():com.google.android.gms.common.internal.ClientSettings {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsClient->zaa:com.google.android.gms.common.internal.ClientSettings
    }
    public getRequiredFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.Feature[]
    }
    protected final getScopes():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsClient->zab:java.util.Set
    }
    public getScopesForConnectionlessNonSignIn():java.util.Set {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsClient->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.GmsClient.requiresSignIn():boolean
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
    protected validateScopes(java.util.Set):java.util.Set {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
