package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes.dex
final class zzl implements com.google.android.gms.tasks.zzq {
    private final java.util.concurrent.Executor zza;
    private final java.lang.Object zzb;
    private com.google.android.gms.tasks.OnFailureListener zzc;

    public <init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzl->zzb:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzl->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzl->zzc:com.google.android.gms.tasks.OnFailureListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    static zzc(com.google.android.gms.tasks.zzl):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzl->zzb:java.lang.Object
    }
    static zzd(com.google.android.gms.tasks.zzl):com.google.android.gms.tasks.OnFailureListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzl->zzc:com.google.android.gms.tasks.OnFailureListener
    }
    public final zza(com.google.android.gms.tasks.Task):void {
        // registers=4, insnsUnits=37, instructions=22, tries=2
        // type-ref: com.google.android.gms.tasks.zzk
        // field-ref: com.google.android.gms.tasks.zzl->zzb:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzl->zzc:com.google.android.gms.tasks.OnFailureListener
        // field-ref: com.google.android.gms.tasks.zzl->zza:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: com.google.android.gms.tasks.zzk.<init>(com.google.android.gms.tasks.zzl, com.google.android.gms.tasks.Task):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=11, instructions=9, tries=1
        // field-ref: com.google.android.gms.tasks.zzl->zzb:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzl->zzc:com.google.android.gms.tasks.OnFailureListener
    }
}
