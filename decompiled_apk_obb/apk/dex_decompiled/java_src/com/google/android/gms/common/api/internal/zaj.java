package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaj implements com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener {
    public final int zaa;
    public final com.google.android.gms.common.api.GoogleApiClient zab;
    public final com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener zac;
    final com.google.android.gms.common.api.internal.zak zad;

    public <init>(com.google.android.gms.common.api.internal.zak, int, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaj->zad:com.google.android.gms.common.api.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaj->zaa:int
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.zaj->zac:com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "beginFailureResolution for "
        // const-string: "AutoManageHelper"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaj->zad:com.google.android.gms.common.api.internal.zak
        // field-ref: com.google.android.gms.common.api.internal.zaj->zaa:int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.zap.zaf(com.google.android.gms.common.ConnectionResult, int):void
    }
}
