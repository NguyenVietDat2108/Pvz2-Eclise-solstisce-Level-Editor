package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes.dex
final class zzj implements com.google.android.gms.tasks.zzq {
    private final java.util.concurrent.Executor zza;
    private final java.lang.Object zzb;
    private com.google.android.gms.tasks.OnCompleteListener zzc;

    public <init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzj->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzj->zzc:com.google.android.gms.tasks.OnCompleteListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    static zzc(com.google.android.gms.tasks.zzj):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzj->zzb:java.lang.Object
    }
    static zzd(com.google.android.gms.tasks.zzj):com.google.android.gms.tasks.OnCompleteListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzj->zzc:com.google.android.gms.tasks.OnCompleteListener
    }
    public final zza(com.google.android.gms.tasks.Task):void {
        // registers=4, insnsUnits=24, instructions=15, tries=2
        // type-ref: com.google.android.gms.tasks.zzi
        // field-ref: com.google.android.gms.tasks.zzj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzj->zzc:com.google.android.gms.tasks.OnCompleteListener
        // field-ref: com.google.android.gms.tasks.zzj->zza:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.zzi.<init>(com.google.android.gms.tasks.zzj, com.google.android.gms.tasks.Task):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=11, instructions=9, tries=1
        // field-ref: com.google.android.gms.tasks.zzj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzj->zzc:com.google.android.gms.tasks.OnCompleteListener
    }
}
