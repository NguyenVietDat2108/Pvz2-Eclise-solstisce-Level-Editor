package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzy implements java.lang.Runnable {
    public final com.google.android.gms.tasks.TaskCompletionSource zza;

    public <init>(com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzy->zza:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "TIMEOUT"
        // const-string: "Rpc"
        // const-string: "No response"
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.cloudmessaging.zzy->zza:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
