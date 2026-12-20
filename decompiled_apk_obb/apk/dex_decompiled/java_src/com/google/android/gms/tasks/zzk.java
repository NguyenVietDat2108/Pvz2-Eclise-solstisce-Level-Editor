package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzk implements java.lang.Runnable {
    final com.google.android.gms.tasks.Task zza;
    final com.google.android.gms.tasks.zzl zzb;

    <init>(com.google.android.gms.tasks.zzl, com.google.android.gms.tasks.Task):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.zzk->zzb:com.google.android.gms.tasks.zzl
        // field-ref: com.google.android.gms.tasks.zzk->zza:com.google.android.gms.tasks.Task
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=41, instructions=23, tries=1
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzk->zzb:com.google.android.gms.tasks.zzl
        // field-ref: com.google.android.gms.tasks.zzk->zzb:com.google.android.gms.tasks.zzl
        // field-ref: com.google.android.gms.tasks.zzk->zzb:com.google.android.gms.tasks.zzl
        // field-ref: com.google.android.gms.tasks.zzk->zza:com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.zzl.zzc(com.google.android.gms.tasks.zzl):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzl.zzd(com.google.android.gms.tasks.zzl):com.google.android.gms.tasks.OnFailureListener
        // invoke: com.google.android.gms.tasks.zzl.zzd(com.google.android.gms.tasks.zzl):com.google.android.gms.tasks.OnFailureListener
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.OnFailureListener.onFailure(java.lang.Exception):void
    }
}
