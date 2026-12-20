package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class TaskUtil {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static setResultOrApiException(com.google.android.gms.common.api.Status, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.TaskUtil.setResultOrApiException(com.google.android.gms.common.api.Status, java.lang.Object, com.google.android.gms.tasks.TaskCompletionSource):void
    }
    public static setResultOrApiException(com.google.android.gms.common.api.Status, java.lang.Object, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    public static toVoidTaskThatFailsOnFalse(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacs
        // invoke: com.google.android.gms.common.api.internal.zacs.<init>():void
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public static trySetResultOrApiException(com.google.android.gms.common.api.Status, java.lang.Object, com.google.android.gms.tasks.TaskCompletionSource):boolean {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
}
