package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzeg {
    protected static final java.util.concurrent.atomic.AtomicReference zza;
    protected static final java.util.concurrent.atomic.AtomicReference zzb;
    protected static final java.util.concurrent.atomic.AtomicReference zzc;
    private final com.google.android.gms.measurement.internal.zzef zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>(com.google.android.gms.measurement.internal.zzef):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // invoke: java.lang.Object.<init>():void
    }
    private static final zzg(java.lang.String, java.lang.String[], java.lang.String[], java.util.concurrent.atomic.AtomicReference):java.lang.String {
        // registers=7, insnsUnits=90, instructions=48, tries=1
        // const-string: "("
        // const-string: ")"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzak(java.lang.String, java.lang.String):boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final zza(java.lang.Object[]):java.lang.String {
        // registers=8, insnsUnits=66, instructions=34, tries=0
        // const-string: "[]"
        // const-string: "["
        // const-string: ", "
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzb(android.os.Bundle):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final zzb(android.os.Bundle):java.lang.String {
        // registers=7, insnsUnits=135, instructions=69, tries=0
        // const-string: "Bundle[{"
        // const-string: ", "
        // const-string: "="
        // const-string: "}]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // invoke: com.google.android.gms.measurement.internal.zzef.zza():boolean
        // invoke: android.os.Bundle.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.measurement.internal.zzeg.zze(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzeg.zza(java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzeg.zza(java.lang.Object[]):java.lang.String
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: com.google.android.gms.measurement.internal.zzeg.zza(java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final zzc(com.google.android.gms.measurement.internal.zzat):java.lang.String {
        // registers=4, insnsUnits=82, instructions=40, tries=0
        // const-string: "origin="
        // const-string: ",name="
        // const-string: ",params="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzb:com.google.android.gms.measurement.internal.zzar
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // invoke: com.google.android.gms.measurement.internal.zzef.zza():boolean
        // invoke: com.google.android.gms.measurement.internal.zzat.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzd(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.measurement.internal.zzef.zza():boolean
        // invoke: com.google.android.gms.measurement.internal.zzar.toString():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzar.zzc():android.os.Bundle
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzb(android.os.Bundle):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final zzd(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // field-ref: com.google.android.gms.measurement.internal.zzgs->zzc:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgs->zza:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zza:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.measurement.internal.zzef.zza():boolean
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzg(java.lang.String, java.lang.String[], java.lang.String[], java.util.concurrent.atomic.AtomicReference):java.lang.String
    }
    protected final zze(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // field-ref: com.google.android.gms.measurement.internal.zzgt->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgt->zza:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.measurement.internal.zzef.zza():boolean
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzg(java.lang.String, java.lang.String[], java.lang.String[], java.util.concurrent.atomic.AtomicReference):java.lang.String
    }
    protected final zzf(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=55, instructions=28, tries=0
        // const-string: "_exp_"
        // const-string: "experiment_id("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzd:com.google.android.gms.measurement.internal.zzef
        // field-ref: com.google.android.gms.measurement.internal.zzgu->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzgu->zza:java.lang.String[]
        // field-ref: com.google.android.gms.measurement.internal.zzeg->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.measurement.internal.zzef.zza():boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzeg.zzg(java.lang.String, java.lang.String[], java.lang.String[], java.util.concurrent.atomic.AtomicReference):java.lang.String
    }
}
