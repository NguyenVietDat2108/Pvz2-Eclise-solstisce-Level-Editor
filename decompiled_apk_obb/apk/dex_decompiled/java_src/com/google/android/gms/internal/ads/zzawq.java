package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzawq implements android.app.Application$ActivityLifecycleCallbacks {
    private final android.app.Application zza;
    private final java.lang.ref.WeakReference zzb;
    private boolean zzc;

    public <init>(android.app.Application, android.app.Application$ActivityLifecycleCallbacks):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawq->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawq->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawq->zza:android.app.Application
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawi
        // invoke: com.google.android.gms.internal.ads.zzawi.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawo
        // invoke: com.google.android.gms.internal.ads.zzawo.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawl
        // invoke: com.google.android.gms.internal.ads.zzawl.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawk
        // invoke: com.google.android.gms.internal.ads.zzawk.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawn
        // invoke: com.google.android.gms.internal.ads.zzawn.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawj
        // invoke: com.google.android.gms.internal.ads.zzawj.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzawm
        // invoke: com.google.android.gms.internal.ads.zzawm.<init>(com.google.android.gms.internal.ads.zzawq, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzawq.zza(com.google.android.gms.internal.ads.zzawp):void
    }
    protected final zza(com.google.android.gms.internal.ads.zzawp):void {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // const-string: "Error while dispatching lifecycle callback."
        // type-ref: android.app.Application$ActivityLifecycleCallbacks
        // field-ref: com.google.android.gms.internal.ads.zzawq->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzawq->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawq->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzawq->zzc:boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzawp.zza(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
}
