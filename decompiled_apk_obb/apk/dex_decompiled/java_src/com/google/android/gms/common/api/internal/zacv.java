package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zacv extends com.google.android.gms.common.api.TransformedResult implements com.google.android.gms.common.api.ResultCallback {
    private com.google.android.gms.common.api.ResultTransform zaa;
    private com.google.android.gms.common.api.internal.zacv zab;
    private com.google.android.gms.common.api.ResultCallbacks zac;
    private com.google.android.gms.common.api.PendingResult zad;
    private final java.lang.Object zae;
    private com.google.android.gms.common.api.Status zaf;
    private final java.lang.ref.WeakReference zag;
    private final com.google.android.gms.common.api.internal.zacu zah;
    private boolean zai;

    public <init>(java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // const-string: "GoogleApiClient reference must not be null"
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // type-ref: com.google.android.gms.common.api.internal.zacu
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zab:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // field-ref: com.google.android.gms.common.api.internal.zacv->zad:com.google.android.gms.common.api.PendingResult
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaf:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zacv->zai:boolean
        // field-ref: com.google.android.gms.common.api.internal.zacv->zag:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zacv->zah:com.google.android.gms.common.api.internal.zacu
        // invoke: com.google.android.gms.common.api.TransformedResult.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.zacu.<init>(com.google.android.gms.common.api.internal.zacv, android.os.Looper):void
    }
    static zac(com.google.android.gms.common.api.internal.zacv):com.google.android.gms.common.api.ResultTransform {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
    }
    static zad(com.google.android.gms.common.api.internal.zacv):com.google.android.gms.common.api.internal.zacu {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacv->zah:com.google.android.gms.common.api.internal.zacu
    }
    static zae(com.google.android.gms.common.api.internal.zacv, com.google.android.gms.common.api.Result):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zacv.zan(com.google.android.gms.common.api.Result):void
    }
    static zaf(com.google.android.gms.common.api.internal.zacv):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacv->zag:java.lang.ref.WeakReference
    }
    static zag(com.google.android.gms.common.api.internal.zacv):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
    }
    static zah(com.google.android.gms.common.api.internal.zacv):com.google.android.gms.common.api.internal.zacv {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacv->zab:com.google.android.gms.common.api.internal.zacv
    }
    static zai(com.google.android.gms.common.api.internal.zacv, com.google.android.gms.common.api.Status):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zacv.zak(com.google.android.gms.common.api.Status):void
    }
    private final zaj():void {
        // registers=3, insnsUnits=50, instructions=26, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // field-ref: com.google.android.gms.common.api.internal.zacv->zag:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zacv->zai:boolean
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zai:boolean
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaf:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zacv->zad:com.google.android.gms.common.api.PendingResult
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient.zao(com.google.android.gms.common.api.internal.zacv):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zal(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.PendingResult.setResultCallback(com.google.android.gms.common.api.ResultCallback):void
    }
    private final zak(com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaf:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zacv.zal(com.google.android.gms.common.api.Status):void
    }
    private final zal(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=53, instructions=29, tries=1
        // const-string: "onFailure must not return null"
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.internal.zacv
        // type-ref: com.google.android.gms.common.api.ResultCallbacks
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zab:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // invoke: com.google.android.gms.common.api.ResultTransform.onFailure(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zacv.zak(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zam():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.ResultCallbacks.onFailure(com.google.android.gms.common.api.Status):void
    }
    private final zam():boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.zacv->zag:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    private static final zan(com.google.android.gms.common.api.Result):void {
        // registers=4, insnsUnits=49, instructions=24, tries=1
        // const-string: "Unable to release "
        // const-string: "TransformedResultImpl"
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.api.Releasable.release():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final andFinally(com.google.android.gms.common.api.ResultCallbacks):void {
        // registers=7, insnsUnits=38, instructions=24, tries=1
        // const-string: "Cannot call andFinally() twice."
        // const-string: "Cannot call then() and andFinally() on the same TransformedResult."
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zaj():void
    }
    public final onResult(com.google.android.gms.common.api.Result):void {
        // registers=5, insnsUnits=63, instructions=33, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zact
        // type-ref: com.google.android.gms.common.api.ResultCallbacks
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.internal.zacj.zaa():java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.common.api.internal.zact.<init>(com.google.android.gms.common.api.internal.zacv, com.google.android.gms.common.api.Result):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: com.google.android.gms.common.api.internal.zacv.zam():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.ResultCallbacks.onSuccess(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zacv.zak(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zan(com.google.android.gms.common.api.Result):void
    }
    public final then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult {
        // registers=7, insnsUnits=47, instructions=28, tries=1
        // const-string: "Cannot call then() twice."
        // const-string: "Cannot call then() and andFinally() on the same TransformedResult."
        // type-ref: com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
        // field-ref: com.google.android.gms.common.api.internal.zacv->zaa:com.google.android.gms.common.api.ResultTransform
        // field-ref: com.google.android.gms.common.api.internal.zacv->zag:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zacv->zab:com.google.android.gms.common.api.internal.zacv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zacv.<init>(java.lang.ref.WeakReference):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zaj():void
    }
    public final zaa(com.google.android.gms.common.api.PendingResult):void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zacv->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacv->zad:com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.internal.zacv.zaj():void
    }
    final zab():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacv->zac:com.google.android.gms.common.api.ResultCallbacks
    }
}
