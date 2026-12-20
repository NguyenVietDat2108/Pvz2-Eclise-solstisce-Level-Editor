package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzabh implements android.app.Application$ActivityLifecycleCallbacks {
    private final android.app.Application zza;
    private final java.lang.ref.WeakReference zzb;
    private boolean zzc;

    public <init>(android.app.Application, android.app.Application$ActivityLifecycleCallbacks):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzabh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzabh->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzabh->zza:android.app.Application
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaaz
        // invoke: com.google.android.gms.internal.ads.zzaaz.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzabf
        // invoke: com.google.android.gms.internal.ads.zzabf.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzabc
        // invoke: com.google.android.gms.internal.ads.zzabc.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzabb
        // invoke: com.google.android.gms.internal.ads.zzabb.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzabe
        // invoke: com.google.android.gms.internal.ads.zzabe.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaba
        // invoke: com.google.android.gms.internal.ads.zzaba.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzabd
        // invoke: com.google.android.gms.internal.ads.zzabd.<init>(com.google.android.gms.internal.ads.zzabh, android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzabh.zza(com.google.android.gms.internal.ads.zzabg):void
    }
    protected final zza(com.google.android.gms.internal.ads.zzabg):void {
        // registers=3, insnsUnits=27, instructions=14, tries=1
        // type-ref: android.app.Application$ActivityLifecycleCallbacks
        // field-ref: com.google.android.gms.internal.ads.zzabh->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzabh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzabh->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.ads.zzabh->zzc:boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzabg.zza(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
}
