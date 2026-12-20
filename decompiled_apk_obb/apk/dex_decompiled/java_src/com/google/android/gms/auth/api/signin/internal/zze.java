package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zze extends androidx.loader.content.AsyncTaskLoader implements com.google.android.gms.common.api.internal.SignInConnectionListener {
    private java.util.concurrent.Semaphore zzbg;
    private java.util.Set zzbh;

    public <init>(android.content.Context, java.util.Set):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.concurrent.Semaphore
        // field-ref: com.google.android.gms.auth.api.signin.internal.zze->zzbg:java.util.concurrent.Semaphore
        // field-ref: com.google.android.gms.auth.api.signin.internal.zze->zzbh:java.util.Set
        // invoke: androidx.loader.content.AsyncTaskLoader.<init>(android.content.Context):void
        // invoke: java.util.concurrent.Semaphore.<init>(int):void
    }
    private final zzf():java.lang.Void {
        // registers=6, insnsUnits=55, instructions=29, tries=1
        // const-string: "GACSignInLoader"
        // const-string: "Unexpected InterruptedException"
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.auth.api.signin.internal.zze->zzbh:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.internal.zze->zzbg:java.util.concurrent.Semaphore
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient.maybeSignIn(com.google.android.gms.common.api.internal.SignInConnectionListener):boolean
        // invoke: java.util.concurrent.Semaphore.tryAcquire(int, long, java.util.concurrent.TimeUnit):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public final loadInBackground():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.api.signin.internal.zze.zzf():java.lang.Void
    }
    public final onComplete():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zze->zzbg:java.util.concurrent.Semaphore
        // invoke: java.util.concurrent.Semaphore.release():void
    }
    protected final onStartLoading():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zze->zzbg:java.util.concurrent.Semaphore
        // invoke: java.util.concurrent.Semaphore.drainPermits():int
        // invoke: com.google.android.gms.auth.api.signin.internal.zze.forceLoad():void
    }
}
