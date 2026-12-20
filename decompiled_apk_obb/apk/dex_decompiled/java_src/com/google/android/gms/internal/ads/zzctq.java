package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzctq implements com.google.android.gms.internal.ads.zzawd, com.google.android.gms.internal.ads.zzdbx, com.google.android.gms.ads.internal.overlay.zzo, com.google.android.gms.internal.ads.zzdbw {
    private final com.google.android.gms.internal.ads.zzctl zza;
    private final com.google.android.gms.internal.ads.zzctm zzb;
    private final java.util.Set zzc;
    private final com.google.android.gms.internal.ads.zzbus zzd;
    private final java.util.concurrent.Executor zze;
    private final com.google.android.gms.common.util.Clock zzf;
    private final java.util.concurrent.atomic.AtomicBoolean zzg;
    private final com.google.android.gms.internal.ads.zzctp zzh;
    private boolean zzi;
    private java.lang.ref.WeakReference zzj;

    public <init>(com.google.android.gms.internal.ads.zzbup, com.google.android.gms.internal.ads.zzctm, java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzctl, com.google.android.gms.common.util.Clock):void {
        // registers=8, insnsUnits=55, instructions=26, tries=0
        // const-string: "google.afma.activeView.handleUpdate"
        // type-ref: java.util.HashSet
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.google.android.gms.internal.ads.zzctp
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzj:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzctq->zza:com.google.android.gms.internal.ads.zzctl
        // field-ref: com.google.android.gms.internal.ads.zzbud->zza:com.google.android.gms.internal.ads.zzbua
        // field-ref: com.google.android.gms.internal.ads.zzbud->zza:com.google.android.gms.internal.ads.zzbua
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzd:com.google.android.gms.internal.ads.zzbus
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzb:com.google.android.gms.internal.ads.zzctm
        // field-ref: com.google.android.gms.internal.ads.zzctq->zze:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzf:com.google.android.gms.common.util.Clock
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzctp.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbup.zza(java.lang.String, com.google.android.gms.internal.ads.zzbtz, com.google.android.gms.internal.ads.zzbty):com.google.android.gms.internal.ads.zzbus
    }
    private final zzl():void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzctq->zza:com.google.android.gms.internal.ads.zzctl
        // field-ref: com.google.android.gms.internal.ads.zzctq->zza:com.google.android.gms.internal.ads.zzctl
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzctl.zze(com.google.android.gms.internal.ads.zzcml):void
        // invoke: com.google.android.gms.internal.ads.zzctl.zzf():void
    }
    public final zza(android.content.Context):void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzb:boolean
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
    }
    public final zzb(android.content.Context):void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzb:boolean
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
    }
    public final zzbo(android.content.Context):void {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // const-string: "u"
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctp->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzi:boolean
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzctq.zzl():void
    }
    public final zzbp():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzbq():void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzb:boolean
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
    }
    public final zzbr():void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzb:boolean
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
    }
    public final zzbs(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzc(com.google.android.gms.internal.ads.zzawc):void {
        // registers=4, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctp->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzf:com.google.android.gms.internal.ads.zzawc
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
    }
    public final zzd():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zze():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzg():void {
        // registers=4, insnsUnits=26, instructions=17, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzctq->zza:com.google.android.gms.internal.ads.zzctl
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzctl.zzc(com.google.android.gms.internal.ads.zzctq):void
        // invoke: com.google.android.gms.internal.ads.zzctq.zzh():void
    }
    public final zzh():void {
        // registers=6, insnsUnits=101, instructions=56, tries=4
        // const-string: "ActiveViewListener.callActiveViewJs"
        // const-string: "Failed to call ActiveViewJS"
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // type-ref: com.google.android.gms.internal.ads.zzcto
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzj:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzf:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzb:com.google.android.gms.internal.ads.zzctm
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzh:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzctq->zze:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzd:com.google.android.gms.internal.ads.zzbus
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzctm.zza(com.google.android.gms.internal.ads.zzctp):org.json.JSONObject
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcto.<init>(com.google.android.gms.internal.ads.zzcml, org.json.JSONObject):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzbus.zzb(java.lang.Object):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzchj.zzb(com.google.android.gms.internal.ads.zzfsm, java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzb(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzctq.zzi():void
    }
    public final zzi():void {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzi:boolean
        // invoke: com.google.android.gms.internal.ads.zzctq.zzl():void
    }
    public final zzj(com.google.android.gms.internal.ads.zzcml):void {
        // registers=3, insnsUnits=16, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzctq->zza:com.google.android.gms.internal.ads.zzctl
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzctl.zzd(com.google.android.gms.internal.ads.zzcml):void
    }
    public final zzk(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzctq->zzj:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
}
