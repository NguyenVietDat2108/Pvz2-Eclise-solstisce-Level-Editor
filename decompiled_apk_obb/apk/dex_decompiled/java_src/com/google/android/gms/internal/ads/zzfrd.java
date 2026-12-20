package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfrd extends com.google.android.gms.internal.ads.zzfri {
    private static final java.util.logging.Logger zza;
    private com.google.android.gms.internal.ads.zzfoe zzb;
    private final boolean zzc;
    private final boolean zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfrd
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zza:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    <init>(com.google.android.gms.internal.ads.zzfoe, boolean, boolean):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzfoe.size():int
        // invoke: com.google.android.gms.internal.ads.zzfri.<init>(int):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    private final zzJ(java.lang.Throwable):void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzc:boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzq(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzfri.zzG():java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzM(java.util.Set, java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzK(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzK(java.lang.Throwable):void
    }
    private static zzK(java.lang.Throwable):void {
        // registers=8, insnsUnits=24, instructions=14, tries=0
        // const-string: "Got more than one input Future failure. Logging failures after the first"
        // const-string: "Input Future failed with Error"
        // const-string: "com.google.common.util.concurrent.AggregateFuture"
        // const-string: "log"
        // type-ref: java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zza:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private final zzL(int, java.util.concurrent.Future):void {
        // registers=3, insnsUnits=22, instructions=12, tries=1
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzq(java.util.concurrent.Future):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzz(int, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzJ(java.lang.Throwable):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzJ(java.lang.Throwable):void
    }
    private static zzM(java.util.Set, java.lang.Throwable):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
    }
    static zza(com.google.android.gms.internal.ads.zzfrd, com.google.android.gms.internal.ads.zzfoe):com.google.android.gms.internal.ads.zzfoe {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
    }
    static zzx(com.google.android.gms.internal.ads.zzfrd, int, java.util.concurrent.Future):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzL(int, java.util.concurrent.Future):void
    }
    static zzy(com.google.android.gms.internal.ads.zzfrd, com.google.android.gms.internal.ads.zzfoe):void {
        // registers=6, insnsUnits=58, instructions=30, tries=0
        // const-string: "Less than 0 remaining futures"
        // type-ref: java.util.concurrent.Future
        // invoke: com.google.android.gms.internal.ads.zzfri.zzH():int
        // invoke: com.google.android.gms.internal.ads.zzflx.zzb(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfoe.zza():com.google.android.gms.internal.ads.zzfql
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.Future.isCancelled():boolean
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzL(int, java.util.concurrent.Future):void
        // invoke: com.google.android.gms.internal.ads.zzfri.zzI():void
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzA():void
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzB(int):void
    }
    abstract zzA():void {
    }
    zzB(int):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
    }
    final zzb():void {
        // registers=6, insnsUnits=90, instructions=46, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // type-ref: com.google.android.gms.internal.ads.zzfrb
        // type-ref: com.google.android.gms.internal.ads.zzfrc
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // field-ref: com.google.android.gms.internal.ads.zzfrr->zza:com.google.android.gms.internal.ads.zzfrr
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // field-ref: com.google.android.gms.internal.ads.zzfrr->zza:com.google.android.gms.internal.ads.zzfrr
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzfoe.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzA():void
        // invoke: com.google.android.gms.internal.ads.zzfoe.zza():com.google.android.gms.internal.ads.zzfql
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfrb.<init>(com.google.android.gms.internal.ads.zzfrd, com.google.android.gms.internal.ads.zzfsm, int):void
        // invoke: com.google.android.gms.internal.ads.zzfsm.zze(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: com.google.android.gms.internal.ads.zzfrc.<init>(com.google.android.gms.internal.ads.zzfrd, com.google.android.gms.internal.ads.zzfoe):void
        // invoke: com.google.android.gms.internal.ads.zzfoe.zza():com.google.android.gms.internal.ads.zzfql
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfsm.zze(java.lang.Runnable, java.util.concurrent.Executor):void
    }
    protected final zzc():java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "futures="
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfri.zzc():java.lang.String
    }
    protected final zzd():void {
        // registers=4, insnsUnits=42, instructions=23, tries=0
        // type-ref: java.util.concurrent.Future
        // field-ref: com.google.android.gms.internal.ads.zzfrd->zzb:com.google.android.gms.internal.ads.zzfoe
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzB(int):void
        // invoke: com.google.android.gms.internal.ads.zzfqw.isCancelled():boolean
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzo():boolean
        // invoke: com.google.android.gms.internal.ads.zzfoe.zza():com.google.android.gms.internal.ads.zzfql
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
    }
    final zzw(java.util.Set):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqw.isCancelled():boolean
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzu():java.lang.Throwable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzfrd.zzM(java.util.Set, java.lang.Throwable):boolean
    }
    abstract zzz(int, java.lang.Object):void {
    }
}
