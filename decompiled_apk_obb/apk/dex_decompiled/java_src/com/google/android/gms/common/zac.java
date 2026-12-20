package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zac extends com.google.android.gms.internal.base.zap {
    final com.google.android.gms.common.GoogleApiAvailability zaa;
    private final android.content.Context zab;

    public <init>(com.google.android.gms.common.GoogleApiAvailability, android.content.Context):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.zac->zaa:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.zac->zab:android.content.Context
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public final handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "Don't know how to handle this message: "
        // const-string: "GoogleApiAvailability"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.zac->zaa:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.zac->zab:android.content.Context
        // field-ref: com.google.android.gms.common.zac->zaa:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.zac->zaa:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.zac->zab:android.content.Context
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isUserResolvableError(int):boolean
        // invoke: com.google.android.gms.common.GoogleApiAvailability.showErrorNotification(android.content.Context, int):void
    }
}
