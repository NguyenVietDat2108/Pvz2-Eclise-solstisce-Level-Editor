package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzu implements java.util.concurrent.Executor {
    private final android.os.Handler zza;

    public <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.tasks.zza
        // field-ref: com.google.android.gms.tasks.zzu->zza:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.tasks.zza.<init>(android.os.Looper):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzu->zza:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
