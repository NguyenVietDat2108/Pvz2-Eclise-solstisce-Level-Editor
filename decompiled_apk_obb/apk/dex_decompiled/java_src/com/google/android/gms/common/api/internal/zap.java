package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class zap extends com.google.android.gms.common.api.internal.LifecycleCallback implements android.content.DialogInterface$OnCancelListener {
    protected boolean zaa;
    protected final java.util.concurrent.atomic.AtomicReference zab;
    protected final com.google.android.gms.common.GoogleApiAvailability zac;
    private final android.os.Handler zad;

    <init>(com.google.android.gms.common.api.internal.LifecycleFragment, com.google.android.gms.common.GoogleApiAvailability):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.internal.base.zap
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zap->zad:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.zap->zac:com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
    }
    private final zaa():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zap.zae():void
    }
    private final zab(com.google.android.gms.common.ConnectionResult, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zap.zad(com.google.android.gms.common.ConnectionResult, int):void
    }
    private static final zac(com.google.android.gms.common.api.internal.zam):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.android.gms.common.api.internal.zam.zaa():int
    }
    static zag(com.google.android.gms.common.api.internal.zap):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zap.zaa():void
    }
    static zah(com.google.android.gms.common.api.internal.zap, com.google.android.gms.common.ConnectionResult, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zap.zab(com.google.android.gms.common.ConnectionResult, int):void
    }
    public final onActivityResult(int, int, android.content.Intent):void {
        // registers=6, insnsUnits=107, instructions=57, tries=0
        // const-string: "<<ResolutionFailureErrorDetail>>"
        // type-ref: com.google.android.gms.common.api.internal.zam
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zap->zac:com.google.android.gms.common.GoogleApiAvailability
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zap.getActivity():android.app.Activity
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.google.android.gms.common.api.internal.zap.zaa():void
        // invoke: com.google.android.gms.common.api.internal.zam.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.api.internal.zap.zaa():void
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.google.android.gms.common.api.internal.zam.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.toString():java.lang.String
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zap.zac(com.google.android.gms.common.api.internal.zam):int
        // invoke: com.google.android.gms.common.api.internal.zap.zab(com.google.android.gms.common.ConnectionResult, int):void
        // invoke: com.google.android.gms.common.api.internal.zam.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.zam.zaa():int
        // invoke: com.google.android.gms.common.api.internal.zap.zab(com.google.android.gms.common.ConnectionResult, int):void
    }
    public final onCancel(android.content.DialogInterface):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.api.internal.zam
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zap.zac(com.google.android.gms.common.api.internal.zam):int
        // invoke: com.google.android.gms.common.api.internal.zap.zab(com.google.android.gms.common.ConnectionResult, int):void
    }
    public final onCreate(android.os.Bundle):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // const-string: "resolving_error"
        // const-string: "failed_status"
        // const-string: "failed_resolution"
        // const-string: "failed_client_id"
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: android.app.PendingIntent
        // type-ref: com.google.android.gms.common.api.internal.zam
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onCreate(android.os.Bundle):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: com.google.android.gms.common.api.internal.zam.<init>(com.google.android.gms.common.ConnectionResult, int):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final onSaveInstanceState(android.os.Bundle):void {
        // registers=5, insnsUnits=56, instructions=27, tries=0
        // const-string: "resolving_error"
        // const-string: "failed_client_id"
        // const-string: "failed_status"
        // const-string: "failed_resolution"
        // type-ref: com.google.android.gms.common.api.internal.zam
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onSaveInstanceState(android.os.Bundle):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.api.internal.zam.zaa():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.internal.zam.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.internal.zam.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.getResolution():android.app.PendingIntent
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    public onStart():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zap->zaa:boolean
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onStart():void
    }
    public onStop():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zap->zaa:boolean
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onStop():void
    }
    protected abstract zad(com.google.android.gms.common.ConnectionResult, int):void {
    }
    protected abstract zae():void {
    }
    public final zaf(com.google.android.gms.common.ConnectionResult, int):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zam
        // type-ref: com.google.android.gms.common.api.internal.zao
        // field-ref: com.google.android.gms.common.api.internal.zap->zab:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zap->zad:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zam.<init>(com.google.android.gms.common.ConnectionResult, int):void
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zao.<init>(com.google.android.gms.common.api.internal.zap, com.google.android.gms.common.api.internal.zam):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
