package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzcd {
    public static final android.os.Handler zza;
    public static final java.util.concurrent.Executor zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "Google consent worker"
        // type-ref: android.os.Handler
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcg
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcd->zza:android.os.Handler
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcd->zzb:java.util.concurrent.Executor
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzcg.<init>(java.lang.String):void
    }
    public static zza():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Method must be call on main thread."
        // type-ref: java.lang.IllegalStateException
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
