package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
public class TaskCompletionSource {
    private final com.google.android.gms.tasks.zzw zza;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
    }
    public <init>(com.google.android.gms.tasks.CancellationToken):void {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzs
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzs.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.tasks.CancellationToken.onCanceledRequested(com.google.android.gms.tasks.OnTokenCanceledListener):com.google.android.gms.tasks.CancellationToken
    }
    static zza(com.google.android.gms.tasks.TaskCompletionSource):com.google.android.gms.tasks.zzw {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
    }
    public getTask():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
    }
    public setException(java.lang.Exception):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zzc(java.lang.Exception):void
    }
    public setResult(java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zza(java.lang.Object):void
    }
    public trySetException(java.lang.Exception):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zzd(java.lang.Exception):boolean
    }
    public trySetResult(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.TaskCompletionSource->zza:com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.zzb(java.lang.Object):boolean
    }
}
