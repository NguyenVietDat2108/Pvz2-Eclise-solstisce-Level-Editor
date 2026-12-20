package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class BatchResult implements com.google.android.gms.common.api.Result {
    private final com.google.android.gms.common.api.Status zaa;
    private final com.google.android.gms.common.api.PendingResult[] zab;

    <init>(com.google.android.gms.common.api.Status, com.google.android.gms.common.api.PendingResult[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.BatchResult->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.BatchResult->zab:com.google.android.gms.common.api.PendingResult[]
        // invoke: java.lang.Object.<init>():void
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.BatchResult->zaa:com.google.android.gms.common.api.Status
    }
    public take(com.google.android.gms.common.api.BatchResultToken):com.google.android.gms.common.api.Result {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // const-string: "The result token does not belong to this batch"
        // field-ref: com.google.android.gms.common.api.BatchResultToken->mId:int
        // field-ref: com.google.android.gms.common.api.BatchResult->zab:com.google.android.gms.common.api.PendingResult[]
        // field-ref: com.google.android.gms.common.api.BatchResult->zab:com.google.android.gms.common.api.PendingResult[]
        // field-ref: com.google.android.gms.common.api.BatchResultToken->mId:int
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.PendingResult.await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result
    }
}
