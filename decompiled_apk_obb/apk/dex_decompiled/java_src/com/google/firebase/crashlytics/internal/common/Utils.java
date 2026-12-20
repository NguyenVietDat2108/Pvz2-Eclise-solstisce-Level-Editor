package com.google.firebase.crashlytics.internal.common;
// SourceFile: Utils.java from classes2.dex
public final class Utils {
    private static final java.util.concurrent.ExecutorService TASK_CONTINUATION_EXECUTOR_SERVICE;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "awaitEvenIfOnMainThread task continuation executor"
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils->TASK_CONTINUATION_EXECUTOR_SERVICE:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.buildSingleThreadExecutorService(java.lang.String):java.util.concurrent.ExecutorService
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static awaitEvenIfOnMainThread(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=5, insnsUnits=84, instructions=41, tries=0
        // const-string: "Task is already canceled"
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$Utils$pvzKFcooaEb_GoYww-2yTkgKd0A
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.util.concurrent.TimeoutException
        // type-ref: java.util.concurrent.CancellationException
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils->TASK_CONTINUATION_EXECUTOR_SERVICE:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.google.firebase.crashlytics.internal.common.-$$Lambda$Utils$pvzKFcooaEb_GoYww-2yTkgKd0A.<init>(java.util.concurrent.CountDownLatch):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.CountDownLatch.await():void
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.util.concurrent.TimeoutException.<init>():void
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
    }
    public static callTask(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.crashlytics.internal.common.Utils$1
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.Utils$1.<init>(java.util.concurrent.Callable, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    static lambda$awaitEvenIfOnMainThread$2(java.util.concurrent.CountDownLatch, com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    static lambda$race$0(com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.tasks.Task):java.lang.Void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.Exception
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    static lambda$race$1(com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.tasks.Task):java.lang.Void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.Exception
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public static race(com.google.android.gms.tasks.Task, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$Utils$QYDAU0kMkD0sRCyoHp31L98kyZM
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.-$$Lambda$Utils$QYDAU0kMkD0sRCyoHp31L98kyZM.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public static race(java.util.concurrent.Executor, com.google.android.gms.tasks.Task, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$Utils$5a7k-WS7-ouTcetu0gP5GgTnQAI
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.-$$Lambda$Utils$5a7k-WS7-ouTcetu0gP5GgTnQAI.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
}
