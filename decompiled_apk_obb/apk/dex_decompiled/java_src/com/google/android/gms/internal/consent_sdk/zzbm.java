package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzbm implements java.util.concurrent.Executor {
    private final android.os.Handler zza;

    private <init>(android.os.Handler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbm->zza:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    static zza(android.os.Handler):java.util.concurrent.Executor {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbm
        // invoke: com.google.android.gms.internal.consent_sdk.zzbm.<init>(android.os.Handler):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbm->zza:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
