package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzf implements com.google.android.gms.tasks.OnSuccessListener, com.google.android.gms.tasks.OnFailureListener, com.google.android.gms.tasks.OnCanceledListener, com.google.android.gms.tasks.zzq {
    private final java.util.concurrent.Executor zza;
    private final com.google.android.gms.tasks.Continuation zzb;
    private final com.google.android.gms.tasks.zzw zzc;

    public <init>(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation, com.google.android.gms.tasks.zzw):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.tasks.zzf->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzf->zzb:com.google.android.gms.tasks.Continuation
        // field-ref: com.google.android.gms.tasks.zzf->zzc:com.google.android.gms.tasks.zzw
        // invoke: java.lang.Object.<init>():void
    }
    static zzc(com.google.android.gms.tasks.zzf):com.google.android.gms.tasks.Continuation {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzf->zzb:com.google.android.gms.tasks.Continuation
    }
    static zzd(com.google.android.gms.tasks.zzf):com.google.android.gms.tasks.zzw {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzf->zzc:com.google.android.gms.tasks.zzw
    }
    public final onCanceled():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzf->zzc:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zze():boolean
    }
    public final onFailure(java.lang.Exception):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzf->zzc:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zzc(java.lang.Exception):void
    }
    public final onSuccess(java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzf->zzc:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zza(java.lang.Object):void
    }
    public final zza(com.google.android.gms.tasks.Task):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.tasks.zze
        // field-ref: com.google.android.gms.tasks.zzf->zza:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.zze.<init>(com.google.android.gms.tasks.zzf, com.google.android.gms.tasks.Task):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public final zzb():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
