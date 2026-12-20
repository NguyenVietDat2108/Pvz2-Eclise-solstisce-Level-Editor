package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzb extends com.google.android.gms.tasks.CancellationToken {
    private final com.google.android.gms.tasks.zzw zza;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.zzb->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.CancellationToken.<init>():void
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
    }
    public final isCancellationRequested():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.zzb->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.isComplete():boolean
    }
    public final onCanceledRequested(com.google.android.gms.tasks.OnTokenCanceledListener):com.google.android.gms.tasks.CancellationToken {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.tasks.zza
        // field-ref: com.google.android.gms.tasks.zzb->zza:com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.zza.<init>(com.google.android.gms.tasks.zzb, com.google.android.gms.tasks.OnTokenCanceledListener):void
        // invoke: com.google.android.gms.tasks.zzw.addOnSuccessListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task
    }
    public final zza():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.zzb->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zzb(java.lang.Object):boolean
    }
}
