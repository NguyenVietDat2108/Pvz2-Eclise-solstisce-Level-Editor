package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzk extends java.lang.Exception {
    private final int zza;

    public <init>(int, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzk->zza:int
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public <init>(int, java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzk->zza:int
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final getMessage():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.Exception.getMessage():java.lang.String
    }
    public final zza():com.google.android.ump.FormError {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "UserMessagingPlatform"
        // type-ref: com.google.android.ump.FormError
        // field-ref: com.google.android.gms.internal.consent_sdk.zzk->zza:int
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.getMessage():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.getCause():java.lang.Throwable
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.getMessage():java.lang.String
        // invoke: com.google.android.ump.FormError.<init>(int, java.lang.String):void
    }
}
