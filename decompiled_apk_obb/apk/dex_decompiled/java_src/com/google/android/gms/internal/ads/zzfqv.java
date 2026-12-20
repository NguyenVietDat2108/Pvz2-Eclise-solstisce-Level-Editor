package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfqv extends com.google.android.gms.internal.ads.zzfrt implements java.lang.Runnable {
    com.google.android.gms.internal.ads.zzfsm zza;
    java.lang.Class zzb;
    java.lang.Object zzc;

    <init>(com.google.android.gms.internal.ads.zzfsm, java.lang.Class, java.lang.Object):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfrt.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final run():void {
        // registers=11, insnsUnits=182, instructions=101, tries=3
        // const-string: "Future type "
        // const-string: " threw "
        // const-string: " without a cause"
        // type-ref: com.google.android.gms.internal.ads.zzfte
        // type-ref: com.google.android.gms.internal.ads.zzfte
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqw.isCancelled():boolean
        // invoke: com.google.android.gms.internal.ads.zzfte.zzu():java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzq(java.util.concurrent.Future):java.lang.Object
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzp(java.lang.Object):boolean
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfqv.zzb(java.lang.Object, java.lang.Throwable):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqv.zza(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzq(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzr(com.google.android.gms.internal.ads.zzfsm):boolean
    }
    abstract zza(java.lang.Object):void {
    }
    abstract zzb(java.lang.Object, java.lang.Throwable):java.lang.Object {
    }
    protected final zzc():java.lang.String {
        // registers=7, insnsUnits=132, instructions=65, tries=0
        // const-string: "inputFuture=["
        // const-string: "], "
        // const-string: ""
        // const-string: "exceptionType=["
        // const-string: "], fallback=["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfrt.zzc():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    protected final zzd():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzb:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzfqv->zzc:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzv(java.util.concurrent.Future):void
    }
}
