package com.google.android.gms.common.util.concurrent;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class HandlerExecutor implements java.util.concurrent.Executor {
    private final android.os.Handler zza;

    public <init>(android.os.Looper):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.common.zzh
        // field-ref: com.google.android.gms.common.util.concurrent.HandlerExecutor->zza:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.common.zzh.<init>(android.os.Looper):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.util.concurrent.HandlerExecutor->zza:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
