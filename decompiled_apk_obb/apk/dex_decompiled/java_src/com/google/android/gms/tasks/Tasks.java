package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
public final class Tasks {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static await(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=3, insnsUnits=36, instructions=17, tries=0
        // const-string: "Task must not be null"
        // type-ref: com.google.android.gms.tasks.zzaa
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.android.gms.tasks.Tasks.zza(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzaa.<init>(com.google.android.gms.tasks.zzx):void
        // invoke: com.google.android.gms.tasks.Tasks.zzb(com.google.android.gms.tasks.Task, com.google.android.gms.tasks.zzab):void
        // invoke: com.google.android.gms.tasks.zzaa.zza():void
        // invoke: com.google.android.gms.tasks.Tasks.zza(com.google.android.gms.tasks.Task):java.lang.Object
    }
    public static await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // const-string: "Task must not be null"
        // const-string: "TimeUnit must not be null"
        // const-string: "Timed out waiting for Task"
        // type-ref: com.google.android.gms.tasks.zzaa
        // type-ref: java.util.concurrent.TimeoutException
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.android.gms.tasks.Tasks.zza(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzaa.<init>(com.google.android.gms.tasks.zzx):void
        // invoke: com.google.android.gms.tasks.Tasks.zzb(com.google.android.gms.tasks.Task, com.google.android.gms.tasks.zzab):void
        // invoke: com.google.android.gms.tasks.zzaa.zzb(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.android.gms.tasks.Tasks.zza(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.util.concurrent.TimeoutException.<init>(java.lang.String):void
    }
    public static call(java.util.concurrent.Callable):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    public static call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=24, instructions=10, tries=0
        // const-string: "Executor must not be null"
        // const-string: "Callback must not be null"
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzx.<init>(com.google.android.gms.tasks.zzw, java.util.concurrent.Callable):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public static forCanceled():com.google.android.gms.tasks.Task {
        // registers=1, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzw.zze():boolean
    }
    public static forException(java.lang.Exception):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzw.zzc(java.lang.Exception):void
    }
    public static forResult(java.lang.Object):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.tasks.zzw
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: com.google.android.gms.tasks.zzw.zza(java.lang.Object):void
    }
    public static whenAll(java.util.Collection):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=72, instructions=37, tries=0
        // const-string: "null tasks are not accepted"
        // type-ref: com.google.android.gms.tasks.Task
        // type-ref: com.google.android.gms.tasks.zzw
        // type-ref: com.google.android.gms.tasks.zzac
        // type-ref: com.google.android.gms.tasks.Task
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.tasks.zzw.<init>():void
        // invoke: java.util.Collection.size():int
        // invoke: com.google.android.gms.tasks.zzac.<init>(int, com.google.android.gms.tasks.zzw):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.tasks.Tasks.zzb(com.google.android.gms.tasks.Task, com.google.android.gms.tasks.zzab):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    public static whenAll(com.google.android.gms.tasks.Task[]):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.whenAll(java.util.Collection):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    public static whenAllComplete(java.util.Collection):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.google.android.gms.tasks.zzz
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: com.google.android.gms.tasks.Tasks.whenAll(java.util.Collection):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.zzz.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    public static whenAllComplete(com.google.android.gms.tasks.Task[]):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.whenAllComplete(java.util.Collection):com.google.android.gms.tasks.Task
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    public static whenAllSuccess(java.util.Collection):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.google.android.gms.tasks.zzy
        // field-ref: com.google.android.gms.tasks.TaskExecutors->MAIN_THREAD:java.util.concurrent.Executor
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: com.google.android.gms.tasks.Tasks.whenAll(java.util.Collection):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.zzy.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    public static whenAllSuccess(com.google.android.gms.tasks.Task[]):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.whenAllSuccess(java.util.Collection):com.google.android.gms.tasks.Task
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    private static zza(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=2, insnsUnits=35, instructions=18, tries=0
        // const-string: "Task is already canceled"
        // type-ref: java.util.concurrent.CancellationException
        // type-ref: java.util.concurrent.ExecutionException
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.util.concurrent.ExecutionException.<init>(java.lang.Throwable):void
    }
    private static zzb(com.google.android.gms.tasks.Task, com.google.android.gms.tasks.zzab):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.tasks.TaskExecutors->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.TaskExecutors->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.tasks.TaskExecutors->zza:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.addOnSuccessListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.addOnFailureListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.addOnCanceledListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCanceledListener):com.google.android.gms.tasks.Task
    }
}
