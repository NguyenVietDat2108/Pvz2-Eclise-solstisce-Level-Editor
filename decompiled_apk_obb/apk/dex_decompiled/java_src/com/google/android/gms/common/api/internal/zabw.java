package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zabw extends com.google.android.gms.common.api.internal.zap {
    private com.google.android.gms.tasks.TaskCompletionSource zad;

    private <init>(com.google.android.gms.common.api.internal.LifecycleFragment):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "GmsAvailabilityHelper"
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zabw->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.api.internal.zap.<init>(com.google.android.gms.common.api.internal.LifecycleFragment, com.google.android.gms.common.GoogleApiAvailability):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void
    }
    public static zaa(android.app.Activity):com.google.android.gms.common.api.internal.zabw {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // const-string: "GmsAvailabilityHelper"
        // type-ref: com.google.android.gms.common.api.internal.zabw
        // type-ref: com.google.android.gms.common.api.internal.zabw
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.common.api.internal.zabw
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zabw.getFragment(android.app.Activity):com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.zabw.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
    }
    public final onDestroy():void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "Host activity was destroyed before Google Play services could be made available."
        // type-ref: java.util.concurrent.CancellationException
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zap.onDestroy():void
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public final zab():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    protected final zad(com.google.android.gms.common.ConnectionResult, int):void {
        // registers=7, insnsUnits=28, instructions=13, tries=0
        // const-string: "Error connecting to Google Play services"
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorMessage():java.lang.String
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.api.Status.<init>(com.google.android.gms.common.ConnectionResult, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    protected final zae():void {
        // registers=5, insnsUnits=63, instructions=31, tries=0
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabw->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zabw->zac:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zabw->zad:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getLifecycleActivity():android.app.Activity
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zap.zaf(com.google.android.gms.common.ConnectionResult, int):void
    }
}
