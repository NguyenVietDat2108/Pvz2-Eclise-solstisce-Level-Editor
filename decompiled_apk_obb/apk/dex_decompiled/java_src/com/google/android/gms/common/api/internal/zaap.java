package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaap implements com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener {
    final com.google.android.gms.common.api.internal.zaar zaa;

    <init>(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.api.internal.zaah):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.internal.ClientSettings
        // type-ref: com.google.android.gms.signin.zae
        // type-ref: com.google.android.gms.common.api.internal.zaao
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // invoke: com.google.android.gms.common.api.internal.zaar.zar(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zaar.zao(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.signin.zae
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zaao.<init>(com.google.android.gms.common.api.internal.zaar):void
        // invoke: com.google.android.gms.signin.zae.zaa(com.google.android.gms.signin.internal.zae):void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=54, instructions=26, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaap->zaa:com.google.android.gms.common.api.internal.zaar
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zas(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zat(com.google.android.gms.common.api.internal.zaar):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zau(com.google.android.gms.common.api.internal.zaar):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zam(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final onConnectionSuspended(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
