package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaav implements com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener {
    final com.google.android.gms.common.api.internal.StatusPendingResult zaa;

    <init>(com.google.android.gms.common.api.internal.zaaz, com.google.android.gms.common.api.internal.StatusPendingResult):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaav->zaa:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zaav->zaa:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
}
