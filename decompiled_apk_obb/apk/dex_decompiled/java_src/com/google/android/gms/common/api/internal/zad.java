package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
abstract class zad extends com.google.android.gms.common.api.internal.zac {
    protected final com.google.android.gms.tasks.TaskCompletionSource zaa;

    public <init>(int, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zad->zaa:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zac.<init>(int):void
    }
    public final zac(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.ApiException
        // field-ref: com.google.android.gms.common.api.internal.zad->zaa:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public final zad(java.lang.Exception):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zad->zaa:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public zae(com.google.android.gms.common.api.internal.zaaa, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final zaf(com.google.android.gms.common.api.internal.zabl):void {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zad->zaa:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zad.zag(com.google.android.gms.common.api.internal.zabl):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
        // invoke: com.google.android.gms.common.api.internal.zai.zah(android.os.RemoteException):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zad.zac(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zai.zah(android.os.RemoteException):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zad.zac(com.google.android.gms.common.api.Status):void
    }
    protected abstract zag(com.google.android.gms.common.api.internal.zabl):void {
    }
}
