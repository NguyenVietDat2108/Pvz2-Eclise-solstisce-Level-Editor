package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaau implements com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks {
    final java.util.concurrent.atomic.AtomicReference zaa;
    final com.google.android.gms.common.api.internal.StatusPendingResult zab;
    final com.google.android.gms.common.api.internal.zaaz zac;

    <init>(com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.atomic.AtomicReference, com.google.android.gms.common.api.internal.StatusPendingResult):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaau->zac:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaau->zaa:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zaau->zab:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.zaau->zac:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaau->zaa:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zaau->zab:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zaaz.zaj(com.google.android.gms.common.api.internal.zaaz, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.internal.StatusPendingResult, boolean):void
    }
    public final onConnectionSuspended(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
