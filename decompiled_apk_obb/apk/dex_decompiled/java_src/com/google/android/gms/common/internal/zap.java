package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zap implements com.google.android.gms.common.api.PendingResult$StatusListener {
    final com.google.android.gms.common.api.PendingResult zaa;
    final com.google.android.gms.tasks.TaskCompletionSource zab;
    final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zac;
    final com.google.android.gms.common.internal.zas zad;

    <init>(com.google.android.gms.common.api.PendingResult, com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.common.internal.zas):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.zap->zaa:com.google.android.gms.common.api.PendingResult
        // field-ref: com.google.android.gms.common.internal.zap->zab:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.internal.zap->zac:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.common.internal.zap->zad:com.google.android.gms.common.internal.zas
        // invoke: java.lang.Object.<init>():void
    }
    public final onComplete(com.google.android.gms.common.api.Status):void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // field-ref: com.google.android.gms.common.internal.zap->zaa:com.google.android.gms.common.api.PendingResult
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.common.internal.zap->zab:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.internal.zap->zac:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.common.internal.zap->zab:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.PendingResult.await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.internal.PendingResultUtil$ResultConverter.convert(com.google.android.gms.common.api.Result):java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
}
