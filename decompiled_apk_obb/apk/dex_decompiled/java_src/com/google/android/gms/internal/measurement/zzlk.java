package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzlk {
    private static final com.google.android.gms.internal.measurement.zzlk zza;
    private final com.google.android.gms.internal.measurement.zzlo zzb;
    private final java.util.concurrent.ConcurrentMap zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlk
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zza:com.google.android.gms.internal.measurement.zzlk
        // invoke: com.google.android.gms.internal.measurement.zzlk.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.google.android.gms.internal.measurement.zzku
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zzc:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zzb:com.google.android.gms.internal.measurement.zzlo
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzku.<init>():void
    }
    public static zza():com.google.android.gms.internal.measurement.zzlk {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zza:com.google.android.gms.internal.measurement.zzlk
    }
    public final zzb(java.lang.Class):com.google.android.gms.internal.measurement.zzln {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // const-string: "messageType"
        // const-string: "schema"
        // type-ref: com.google.android.gms.internal.measurement.zzln
        // type-ref: com.google.android.gms.internal.measurement.zzln
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zzc:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zzb:com.google.android.gms.internal.measurement.zzlo
        // field-ref: com.google.android.gms.internal.measurement.zzlk->zzc:java.util.concurrent.ConcurrentMap
        // invoke: com.google.android.gms.internal.measurement.zzkf.zzf(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlo.zza(java.lang.Class):com.google.android.gms.internal.measurement.zzln
        // invoke: com.google.android.gms.internal.measurement.zzkf.zzf(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkf.zzf(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
