package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zag extends com.google.android.gms.common.api.internal.zac {
    private final com.google.android.gms.common.api.internal.TaskApiCall zaa;
    private final com.google.android.gms.tasks.TaskCompletionSource zab;
    private final com.google.android.gms.common.api.internal.StatusExceptionMapper zad;

    public <init>(int, com.google.android.gms.common.api.internal.TaskApiCall, com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.internal.StatusExceptionMapper):void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // const-string: "Best-effort write calls cannot pass methods that should auto-resolve missing features."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.common.api.internal.zag->zab:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zag->zaa:com.google.android.gms.common.api.internal.TaskApiCall
        // field-ref: com.google.android.gms.common.api.internal.zag->zad:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // invoke: com.google.android.gms.common.api.internal.zac.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.shouldAutoResolveMissingFeatures():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zaa(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zag->zaa:com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.zaa():com.google.android.gms.common.Feature[]
    }
    public final zab(com.google.android.gms.common.api.internal.zabl):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zag->zaa:com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.shouldAutoResolveMissingFeatures():boolean
    }
    public final zac(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zag->zab:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zag->zad:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // invoke: com.google.android.gms.common.api.internal.StatusExceptionMapper.getException(com.google.android.gms.common.api.Status):java.lang.Exception
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public final zad(java.lang.Exception):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zag->zab:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public final zae(com.google.android.gms.common.api.internal.zaaa, boolean):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zag->zab:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zaaa.zab(com.google.android.gms.tasks.TaskCompletionSource, boolean):void
    }
    public final zaf(com.google.android.gms.common.api.internal.zabl):void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zag->zaa:com.google.android.gms.common.api.internal.TaskApiCall
        // field-ref: com.google.android.gms.common.api.internal.zag->zab:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zag->zab:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
        // invoke: com.google.android.gms.common.api.internal.zai.zah(android.os.RemoteException):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zag.zac(com.google.android.gms.common.api.Status):void
    }
}
