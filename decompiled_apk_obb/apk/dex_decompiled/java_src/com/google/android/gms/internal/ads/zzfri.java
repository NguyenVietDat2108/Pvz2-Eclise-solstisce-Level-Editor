package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfri extends com.google.android.gms.internal.ads.zzfqw$zzj {
    private static final com.google.android.gms.internal.ads.zzfre zzaO;
    private static final java.util.logging.Logger zzaP;
    private int remaining;
    private java.util.Set seenExceptions;

    static <clinit>():void {
        // registers=9, insnsUnits=59, instructions=31, tries=1
        // const-string: "seenExceptions"
        // const-string: "remaining"
        // const-string: "com.google.common.util.concurrent.AggregateFutureState"
        // const-string: "<clinit>"
        // const-string: "SafeAtomicHelper is broken!"
        // type-ref: com.google.android.gms.internal.ads.zzfri
        // type-ref: com.google.android.gms.internal.ads.zzfrg
        // type-ref: java.util.Set
        // type-ref: com.google.android.gms.internal.ads.zzfrh
        // field-ref: com.google.android.gms.internal.ads.zzfri->zzaP:java.util.logging.Logger
        // field-ref: com.google.android.gms.internal.ads.zzfri->zzaO:com.google.android.gms.internal.ads.zzfre
        // field-ref: com.google.android.gms.internal.ads.zzfri->zzaP:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicIntegerFieldUpdater.newUpdater(java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicIntegerFieldUpdater
        // invoke: com.google.android.gms.internal.ads.zzfrg.<init>(java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicIntegerFieldUpdater):void
        // invoke: com.google.android.gms.internal.ads.zzfrh.<init>(com.google.android.gms.internal.ads.zzfrf):void
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    <init>(int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->seenExceptions:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzfri->remaining:int
        // invoke: com.google.android.gms.internal.ads.zzfqw$zzj.<init>():void
    }
    static zzC(com.google.android.gms.internal.ads.zzfri):java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->seenExceptions:java.util.Set
    }
    static zzD(com.google.android.gms.internal.ads.zzfri, java.util.Set):java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->seenExceptions:java.util.Set
    }
    static zzE(com.google.android.gms.internal.ads.zzfri):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->remaining:int
    }
    static zzF(com.google.android.gms.internal.ads.zzfri, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->remaining:int
    }
    final zzG():java.util.Set {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.internal.ads.zzfri->seenExceptions:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzfri->zzaO:com.google.android.gms.internal.ads.zzfre
        // field-ref: com.google.android.gms.internal.ads.zzfri->seenExceptions:java.util.Set
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzfri.zzw(java.util.Set):void
        // invoke: com.google.android.gms.internal.ads.zzfre.zza(com.google.android.gms.internal.ads.zzfri, java.util.Set, java.util.Set):void
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    final zzH():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->zzaO:com.google.android.gms.internal.ads.zzfre
        // invoke: com.google.android.gms.internal.ads.zzfre.zzb(com.google.android.gms.internal.ads.zzfri):int
    }
    final zzI():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfri->seenExceptions:java.util.Set
    }
    abstract zzw(java.util.Set):void {
    }
}
