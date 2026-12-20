package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zae extends com.google.android.gms.common.api.internal.BasePendingResult {
    private final com.google.android.gms.common.api.Result zae;

    public <init>(com.google.android.gms.common.api.Result):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.zae->zae:com.google.android.gms.common.api.Result
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.<init>(android.os.Looper):void
    }
    protected final createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "Creating failed results is not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.common.api.zae->zae:com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.zae->zae:com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
