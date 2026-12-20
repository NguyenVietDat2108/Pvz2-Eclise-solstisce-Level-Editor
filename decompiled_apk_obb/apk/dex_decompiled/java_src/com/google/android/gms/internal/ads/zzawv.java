package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzawv implements android.app.Application$ActivityLifecycleCallbacks {
    private android.app.Activity zza;
    private android.content.Context zzb;
    private final java.lang.Object zzc;
    private boolean zzd;
    private boolean zze;
    private final java.util.List zzf;
    private final java.util.List zzg;
    private java.lang.Runnable zzh;
    private boolean zzi;
    private long zzj;

    <init>():void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzi:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    static zza(com.google.android.gms.internal.ads.zzawv):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
    }
    static zzb(com.google.android.gms.internal.ads.zzawv):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzd:boolean
    }
    static zzc(com.google.android.gms.internal.ads.zzawv, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzd:boolean
    }
    static zzd(com.google.android.gms.internal.ads.zzawv):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zze:boolean
    }
    static zze(com.google.android.gms.internal.ads.zzawv):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzf:java.util.List
    }
    private final zzk(android.app.Activity):void {
        // registers=5, insnsUnits=26, instructions=16, tries=1
        // const-string: "com.google.android.gms.ads"
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zza:android.app.Activity
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=6, insnsUnits=69, instructions=40, tries=3
        // const-string: "AppActivityTracker.ActivityListener.onActivityDestroyed"
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzaxk
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzawv->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzg:java.util.List
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaxk.zza():boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=6, insnsUnits=79, instructions=42, tries=4
        // const-string: "AppActivityTracker.ActivityListener.onActivityPaused"
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzaxk
        // type-ref: com.google.android.gms.internal.ads.zzawu
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawv->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzh:java.lang.Runnable
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzh:java.lang.Runnable
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzh:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzj:long
        // invoke: com.google.android.gms.internal.ads.zzawv.zzk(android.app.Activity):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaxk.zzb():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzfla.removeCallbacks(java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzawu.<init>(com.google.android.gms.internal.ads.zzawv):void
        // invoke: com.google.android.gms.internal.ads.zzfla.postDelayed(java.lang.Runnable, long):boolean
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=8, insnsUnits=107, instructions=58, tries=5
        // const-string: "AppActivityTracker.ActivityListener.onActivityResumed"
        // const-string: ""
        // const-string: ""
        // const-string: "App is still foreground."
        // type-ref: com.google.android.gms.internal.ads.zzaxk
        // type-ref: com.google.android.gms.internal.ads.zzaww
        // field-ref: com.google.android.gms.internal.ads.zzawv->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzh:java.lang.Runnable
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzh:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzg:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzf:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzawv.zzk(android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzfla.removeCallbacks(java.lang.Runnable):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaxk.zzc():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaww.zza(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzawv.zzk(android.app.Activity):void
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzf(android.app.Application, android.content.Context):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaD:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzi:boolean
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.google.android.gms.internal.ads.zzawv.zzk(android.app.Activity):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public final zzg(com.google.android.gms.internal.ads.zzaww):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzf:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzh(com.google.android.gms.internal.ads.zzaww):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzf:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public final zzi():android.app.Activity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zza:android.app.Activity
    }
    public final zzj():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzawv->zzb:android.content.Context
    }
}
