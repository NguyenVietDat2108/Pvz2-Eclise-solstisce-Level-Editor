package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzx implements java.lang.Runnable {
    final com.google.android.gms.tasks.zzw zza;
    final java.util.concurrent.Callable zzb;

    <init>(com.google.android.gms.tasks.zzw, java.util.concurrent.Callable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.zzx->zza:com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.zzx->zzb:java.util.concurrent.Callable
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=31, instructions=16, tries=1
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.tasks.zzx->zza:com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.zzx->zzb:java.util.concurrent.Callable
        // field-ref: com.google.android.gms.tasks.zzx->zza:com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.zzx->zza:com.google.android.gms.tasks.zzw
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: com.google.android.gms.tasks.zzw.zza(java.lang.Object):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.tasks.zzw.zzc(java.lang.Exception):void
        // invoke: com.google.android.gms.tasks.zzw.zzc(java.lang.Exception):void
    }
}
