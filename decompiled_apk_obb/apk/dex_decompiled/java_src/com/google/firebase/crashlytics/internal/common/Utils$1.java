package com.google.firebase.crashlytics.internal.common;
// SourceFile: Utils.java from classes2.dex
class Utils$1 implements java.lang.Runnable {
    final java.util.concurrent.Callable val$callable;
    final com.google.android.gms.tasks.TaskCompletionSource val$tcs;

    <init>(java.util.concurrent.Callable, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1->val$callable:java.util.concurrent.Callable
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1->val$tcs:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=24, instructions=12, tries=1
        // type-ref: com.google.android.gms.tasks.Task
        // type-ref: com.google.firebase.crashlytics.internal.common.Utils$1$1
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1->val$callable:java.util.concurrent.Callable
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1->val$tcs:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.Utils$1$1.<init>(com.google.firebase.crashlytics.internal.common.Utils$1):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
}
