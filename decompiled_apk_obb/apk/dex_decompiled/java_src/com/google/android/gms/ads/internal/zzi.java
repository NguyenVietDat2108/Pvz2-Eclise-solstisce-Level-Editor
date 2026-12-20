package com.google.android.gms.ads.internal;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzi implements java.lang.Runnable, com.google.android.gms.internal.ads.zzaao {
    final java.util.concurrent.CountDownLatch zza;
    private final java.util.List zzb;
    private final java.util.concurrent.atomic.AtomicReference zzc;
    private final java.util.concurrent.atomic.AtomicReference zzd;
    private final boolean zze;
    private final boolean zzf;
    private final boolean zzg;
    private final java.util.concurrent.Executor zzh;
    private final com.google.android.gms.internal.ads.zzfii zzi;
    private android.content.Context zzj;
    private final android.content.Context zzk;
    private com.google.android.gms.internal.ads.zzcgz zzl;
    private final com.google.android.gms.internal.ads.zzcgz zzm;
    private final boolean zzn;
    private int zzo;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzcgz):void {
        // registers=8, insnsUnits=213, instructions=104, tries=0
        // type-ref: java.util.Vector
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.ads.internal.zzh
        // type-ref: com.google.android.gms.internal.ads.zzfke
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.internal.zzi->zzc:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.ads.internal.zzi->zzd:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.ads.internal.zzi->zza:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzk:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzl:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.ads.internal.zzi->zzm:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.ads.internal.zzi->zzh:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzby:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.zzi->zzn:boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zzi:com.google.android.gms.internal.ads.zzfii
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbu:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.zzi->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbz:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.zzi->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbx:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbv:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.zzi->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzbT:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzchg->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzchg->zza:com.google.android.gms.internal.ads.zzfsn
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Vector.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.util.concurrent.Executors.newCachedThreadPool():java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzfii.zza(android.content.Context, java.util.concurrent.Executor, boolean):com.google.android.gms.internal.ads.zzfii
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzh.<init>(com.google.android.gms.ads.internal.zzi):void
        // invoke: com.google.android.gms.internal.ads.zzfjk.zzb(android.content.Context, com.google.android.gms.internal.ads.zzfii):int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzfke.<init>(android.content.Context, int, com.google.android.gms.internal.ads.zzfjl, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfke.zzd(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzp():boolean
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.ads.internal.zzi.run():void
    }
    static zza(com.google.android.gms.ads.internal.zzi):com.google.android.gms.internal.ads.zzfii {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzi->zzi:com.google.android.gms.internal.ads.zzfii
    }
    private final zze():void {
        // registers=8, insnsUnits=84, instructions=45, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: android.view.MotionEvent
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.ads.internal.zzi->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.internal.zzi->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.internal.zzi->zzb:java.util.List
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaao.zzj(android.view.MotionEvent):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzaao.zzk(int, int, int):void
        // invoke: java.util.List.clear():void
    }
    private final zzf(boolean):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzi->zzl:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
        // field-ref: com.google.android.gms.ads.internal.zzi->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.ads.internal.zzi.zzh(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaar.zzt(java.lang.String, android.content.Context, boolean, int):com.google.android.gms.internal.ads.zzaar
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    private final zzg():com.google.android.gms.internal.ads.zzaao {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaao
        // type-ref: com.google.android.gms.internal.ads.zzaao
        // field-ref: com.google.android.gms.ads.internal.zzi->zzd:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.ads.internal.zzi->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.ads.internal.zzi.zzd():int
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    private static final zzh(android.content.Context):android.content.Context {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public final run():void {
        // registers=9, insnsUnits=133, instructions=68, tries=3
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.ads.internal.zzg
        // field-ref: com.google.android.gms.ads.internal.zzi->zzl:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzaH:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
        // field-ref: com.google.android.gms.ads.internal.zzi->zzh:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.ads.internal.zzi->zzl:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzn:boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zzd:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.ads.internal.zzi->zzg:boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
        // field-ref: com.google.android.gms.ads.internal.zzi->zzi:com.google.android.gms.internal.ads.zzfii
        // field-ref: com.google.android.gms.ads.internal.zzi->zza:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzl:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.ads.internal.zzi->zza:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.internal.zzi->zzj:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzl:com.google.android.gms.internal.ads.zzcgz
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzi.zzd():int
        // invoke: com.google.android.gms.ads.internal.zzi.zzf(boolean):void
        // invoke: com.google.android.gms.ads.internal.zzg.<init>(com.google.android.gms.ads.internal.zzi, boolean):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.ads.internal.zzi.zzh(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaal.zzf(java.lang.String, android.content.Context, boolean, boolean):com.google.android.gms.internal.ads.zzaal
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzaal.zzg():boolean
        // invoke: com.google.android.gms.ads.internal.zzi.zzf(boolean):void
        // invoke: com.google.android.gms.ads.internal.zzi.zzf(boolean):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfii.zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public final zzb():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: "Interrupted during GADSignals creation."
        // field-ref: com.google.android.gms.ads.internal.zzi->zza:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.await():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
    final zzc(boolean):void {
        // registers=8, insnsUnits=38, instructions=20, tries=1
        // field-ref: com.google.android.gms.ads.internal.zzi->zzm:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzi->zzk:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzi->zzn:boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zzi:com.google.android.gms.internal.ads.zzfii
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.ads.internal.zzi.zzh(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaal.zzf(java.lang.String, android.content.Context, boolean, boolean):com.google.android.gms.internal.ads.zzaal
        // invoke: com.google.android.gms.internal.ads.zzaal.zzq():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfii.zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task
    }
    protected final zzd():int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzi->zzf:boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zze:boolean
        // field-ref: com.google.android.gms.ads.internal.zzi->zzo:int
    }
    public final zzj(android.view.MotionEvent):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.ads.internal.zzi->zzb:java.util.List
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.ads.internal.zzi.zze():void
        // invoke: com.google.android.gms.internal.ads.zzaao.zzj(android.view.MotionEvent):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzk(int, int, int):void {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.ads.internal.zzi->zzb:java.util.List
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.ads.internal.zzi.zze():void
        // invoke: com.google.android.gms.internal.ads.zzaao.zzk(int, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzl(android.content.Context, java.lang.String, android.view.View, android.app.Activity):java.lang.String {
        // registers=8, insnsUnits=53, instructions=27, tries=0
        // const-string: ""
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgV:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.ads.internal.zzi.zzb():boolean
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzM(android.view.View, int, android.view.MotionEvent):void
        // invoke: com.google.android.gms.ads.internal.zzi.zze():void
        // invoke: com.google.android.gms.ads.internal.zzi.zzh(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaao.zzl(android.content.Context, java.lang.String, android.view.View, android.app.Activity):java.lang.String
    }
    public final zzm(android.content.Context, java.lang.String, android.view.View):java.lang.String {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.ads.internal.zzi.zzl(android.content.Context, java.lang.String, android.view.View, android.app.Activity):java.lang.String
    }
    public final zzn(android.view.View):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzaao.zzn(android.view.View):void
    }
    public final zzo(android.content.Context, android.view.View, android.app.Activity):java.lang.String {
        // registers=8, insnsUnits=99, instructions=50, tries=0
        // const-string: ""
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgU:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgV:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgV:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzi.zzb():boolean
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzM(android.view.View, int, android.view.MotionEvent):void
        // invoke: com.google.android.gms.internal.ads.zzaao.zzo(android.content.Context, android.view.View, android.app.Activity):java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzM(android.view.View, int, android.view.MotionEvent):void
        // invoke: com.google.android.gms.internal.ads.zzaao.zzo(android.content.Context, android.view.View, android.app.Activity):java.lang.String
    }
    public final zzp(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: ""
        // invoke: com.google.android.gms.ads.internal.zzi.zzb():boolean
        // invoke: com.google.android.gms.ads.internal.zzi.zzg():com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.ads.internal.zzi.zze():void
        // invoke: com.google.android.gms.ads.internal.zzi.zzh(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzaao.zzp(android.content.Context):java.lang.String
    }
}
