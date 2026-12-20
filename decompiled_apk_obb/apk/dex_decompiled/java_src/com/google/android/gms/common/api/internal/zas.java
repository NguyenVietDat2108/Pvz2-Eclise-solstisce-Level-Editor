package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zas implements com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener {
    public final com.google.android.gms.common.api.Api zaa;
    private final boolean zab;
    private com.google.android.gms.common.api.internal.zat zac;

    public <init>(com.google.android.gms.common.api.Api, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zas->zaa:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.zas->zab:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private final zab():com.google.android.gms.common.api.internal.zat {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "Callbacks must be attached to a ClientConnectionHelper instance before connecting the client."
        // field-ref: com.google.android.gms.common.api.internal.zas->zac:com.google.android.gms.common.api.internal.zat
        // field-ref: com.google.android.gms.common.api.internal.zas->zac:com.google.android.gms.common.api.internal.zat
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final onConnected(android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.internal.zas.zab():com.google.android.gms.common.api.internal.zat
        // invoke: com.google.android.gms.common.api.internal.zat.onConnected(android.os.Bundle):void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zas->zaa:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.zas->zab:boolean
        // invoke: com.google.android.gms.common.api.internal.zas.zab():com.google.android.gms.common.api.internal.zat
        // invoke: com.google.android.gms.common.api.internal.zat.zaa(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void
    }
    public final onConnectionSuspended(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.internal.zas.zab():com.google.android.gms.common.api.internal.zat
        // invoke: com.google.android.gms.common.api.internal.zat.onConnectionSuspended(int):void
    }
    public final zaa(com.google.android.gms.common.api.internal.zat):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zas->zac:com.google.android.gms.common.api.internal.zat
    }
}
