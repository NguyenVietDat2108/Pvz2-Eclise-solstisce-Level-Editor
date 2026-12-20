package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzbz extends com.google.android.gms.internal.measurement.zzce {
    private final java.util.concurrent.atomic.AtomicReference zza;
    private boolean zzb;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.internal.measurement.zzce.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public static final zze(android.os.Bundle, java.lang.Class):java.lang.Object {
        // registers=5, insnsUnits=51, instructions=29, tries=1
        // const-string: "r"
        // const-string: "Unexpected object type. Expected, Received: %s, %s"
        // const-string: "AM"
        // type-ref: java.lang.Object[]
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final zzb(long):android.os.Bundle {
        // registers=5, insnsUnits=29, instructions=19, tries=3
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zzb:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Object.wait(long):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public final zzc(long):java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
        // invoke: com.google.android.gms.internal.measurement.zzbz.zze(android.os.Bundle, java.lang.Class):java.lang.Object
    }
    public final zzd(android.os.Bundle):void {
        // registers=4, insnsUnits=28, instructions=17, tries=2
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zzb:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.measurement.zzbz->zza:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.Object.notify():void
        // invoke: java.lang.Object.notify():void
    }
}
