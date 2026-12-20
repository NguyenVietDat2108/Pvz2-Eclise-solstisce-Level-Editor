package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class OptionalPendingResultImpl extends com.google.android.gms.common.api.OptionalPendingResult {
    private final com.google.android.gms.common.api.internal.BasePendingResult zaa;

    public <init>(com.google.android.gms.common.api.PendingResult):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.OptionalPendingResult.<init>():void
    }
    public final addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.PendingResult.addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void
    }
    public final await():com.google.android.gms.common.api.Result {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.await():com.google.android.gms.common.api.Result
    }
    public final await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result
    }
    public final cancel():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
    }
    public final get():com.google.android.gms.common.api.Result {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // const-string: "Result is not available. Check that isDone() returns true before calling get()."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final isCanceled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isCanceled():boolean
    }
    public final isDone():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
    }
    public final setResultCallback(com.google.android.gms.common.api.ResultCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResultCallback(com.google.android.gms.common.api.ResultCallback):void
    }
    public final setResultCallback(com.google.android.gms.common.api.ResultCallback, long, java.util.concurrent.TimeUnit):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResultCallback(com.google.android.gms.common.api.ResultCallback, long, java.util.concurrent.TimeUnit):void
    }
    public final then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl->zaa:com.google.android.gms.common.api.internal.BasePendingResult
        // invoke: com.google.android.gms.common.api.PendingResult.then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult
    }
}
