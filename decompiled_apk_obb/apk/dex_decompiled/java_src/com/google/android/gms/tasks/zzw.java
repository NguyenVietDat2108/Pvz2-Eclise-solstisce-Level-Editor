package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzw extends com.google.android.gms.tasks.Task {
    private final java.lang.Object zza;
    private final com.google.android.gms.tasks.zzr zzb;
    private boolean zzc;
    private boolean zzd;
    private java.lang.Object zze;
    private java.lang.Exception zzf;

    <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.tasks.zzr
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.Task.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.zzr.<init>():void
    }
    private final zzf():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Task is not yet complete"
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
    }
    private final zzg():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // invoke: com.google.android.gms.tasks.DuplicateTaskCompletionException.of(com.google.android.gms.tasks.Task):java.lang.IllegalStateException
    }
    private final zzh():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Task is already canceled."
        // type-ref: java.util.concurrent.CancellationException
        // field-ref: com.google.android.gms.tasks.zzw->zzd:boolean
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
    }
    private final zzi():void {
        // registers=3, insnsUnits=19, instructions=13, tries=2
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzr.zzb(com.google.android.gms.tasks.Task):void
    }
    public final addOnCanceledListener(android.app.Activity, com.google.android.gms.tasks.OnCanceledListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.android.gms.tasks.zzh
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzh.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCanceledListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzv.zza(android.app.Activity):com.google.android.gms.tasks.zzv
        // invoke: com.google.android.gms.tasks.zzv.zzb(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnCanceledListener(com.google.android.gms.tasks.OnCanceledListener):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.addOnCanceledListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCanceledListener):com.google.android.gms.tasks.Task
    }
    public final addOnCanceledListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCanceledListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.tasks.zzh
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzh.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCanceledListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnCompleteListener(android.app.Activity, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.android.gms.tasks.zzj
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzj.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzv.zza(android.app.Activity):com.google.android.gms.tasks.zzv
        // invoke: com.google.android.gms.tasks.zzv.zzb(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnCompleteListener(com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.google.android.gms.tasks.zzj
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzj.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.tasks.zzj
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzj.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnFailureListener(android.app.Activity, com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.android.gms.tasks.zzl
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzl.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzv.zza(android.app.Activity):com.google.android.gms.tasks.zzv
        // invoke: com.google.android.gms.tasks.zzv.zzb(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnFailureListener(com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.zzw.addOnFailureListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task
    }
    public final addOnFailureListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.tasks.zzl
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzl.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnSuccessListener(android.app.Activity, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.android.gms.tasks.zzn
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzn.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzv.zza(android.app.Activity):com.google.android.gms.tasks.zzv
        // invoke: com.google.android.gms.tasks.zzv.zzb(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final addOnSuccessListener(com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.zzw.addOnSuccessListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task
    }
    public final addOnSuccessListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.tasks.zzn
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzn.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public final continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzd
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzd.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation, com.google.android.gms.tasks.zzw):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final continueWithTask(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public final continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzf
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzf.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation, com.google.android.gms.tasks.zzw):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final getException():java.lang.Exception {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
    }
    public final getResult():java.lang.Object {
        // registers=4, insnsUnits=26, instructions=15, tries=1
        // type-ref: com.google.android.gms.tasks.RuntimeExecutionException
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzw->zze:java.lang.Object
        // invoke: com.google.android.gms.tasks.zzw.zzf():void
        // invoke: com.google.android.gms.tasks.zzw.zzh():void
        // invoke: com.google.android.gms.tasks.RuntimeExecutionException.<init>(java.lang.Throwable):void
    }
    public final getResult(java.lang.Class):java.lang.Object {
        // registers=4, insnsUnits=43, instructions=24, tries=1
        // type-ref: com.google.android.gms.tasks.RuntimeExecutionException
        // type-ref: java.lang.Throwable
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzw->zze:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
        // invoke: com.google.android.gms.tasks.zzw.zzf():void
        // invoke: com.google.android.gms.tasks.zzw.zzh():void
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.RuntimeExecutionException.<init>(java.lang.Throwable):void
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public final isCanceled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.tasks.zzw->zzd:boolean
    }
    public final isComplete():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
    }
    public final isSuccessful():boolean {
        // registers=4, insnsUnits=22, instructions=15, tries=1
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzd:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
    }
    public final onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzp
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzp.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation, com.google.android.gms.tasks.zzw):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzp
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzp.<init>(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation, com.google.android.gms.tasks.zzw):void
        // invoke: com.google.android.gms.tasks.zzr.zza(com.google.android.gms.tasks.zzq):void
        // invoke: com.google.android.gms.tasks.zzw.zzi():void
    }
    public final zza(java.lang.Object):void {
        // registers=4, insnsUnits=21, instructions=13, tries=2
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zze:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzw.zzg():void
        // invoke: com.google.android.gms.tasks.zzr.zzb(com.google.android.gms.tasks.Task):void
    }
    public final zzb(java.lang.Object):boolean {
        // registers=4, insnsUnits=25, instructions=17, tries=2
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zze:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzr.zzb(com.google.android.gms.tasks.Task):void
    }
    public final zzc(java.lang.Exception):void {
        // registers=4, insnsUnits=26, instructions=15, tries=2
        // const-string: "Exception must not be null"
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzw.zzg():void
        // invoke: com.google.android.gms.tasks.zzr.zzb(com.google.android.gms.tasks.Task):void
    }
    public final zzd(java.lang.Exception):boolean {
        // registers=4, insnsUnits=30, instructions=19, tries=2
        // const-string: "Exception must not be null"
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzf:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzr.zzb(com.google.android.gms.tasks.Task):void
    }
    public final zze():boolean {
        // registers=3, insnsUnits=25, instructions=17, tries=2
        // field-ref: com.google.android.gms.tasks.zzw->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzc:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzd:boolean
        // field-ref: com.google.android.gms.tasks.zzw->zzb:com.google.android.gms.tasks.zzr
        // invoke: com.google.android.gms.tasks.zzr.zzb(com.google.android.gms.tasks.Task):void
    }
}
