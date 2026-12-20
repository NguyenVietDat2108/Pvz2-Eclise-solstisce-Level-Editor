package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class PendingResults {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static canceledPendingResult():com.google.android.gms.common.api.PendingResult {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.StatusPendingResult.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
    }
    public static canceledPendingResult(com.google.android.gms.common.api.Result):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // const-string: "Result must not be null"
        // const-string: "Status code must be CommonStatusCodes.CANCELED"
        // type-ref: com.google.android.gms.common.api.zae
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.zae.<init>(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
    }
    public static immediateFailedResult(com.google.android.gms.common.api.Result, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: "Result must not be null"
        // const-string: "Status code must not be SUCCESS"
        // type-ref: com.google.android.gms.common.api.zaf
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.zaf.<init>(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
    public static immediatePendingResult(com.google.android.gms.common.api.Result):com.google.android.gms.common.api.OptionalPendingResult {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "Result must not be null"
        // type-ref: com.google.android.gms.common.api.zag
        // type-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.zag.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.OptionalPendingResultImpl.<init>(com.google.android.gms.common.api.PendingResult):void
    }
    public static immediatePendingResult(com.google.android.gms.common.api.Result, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.OptionalPendingResult {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "Result must not be null"
        // type-ref: com.google.android.gms.common.api.zag
        // type-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.zag.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.OptionalPendingResultImpl.<init>(com.google.android.gms.common.api.PendingResult):void
    }
    public static immediatePendingResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "Result must not be null"
        // type-ref: com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.StatusPendingResult.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
    public static immediatePendingResult(com.google.android.gms.common.api.Status, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "Result must not be null"
        // type-ref: com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.StatusPendingResult.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
}
