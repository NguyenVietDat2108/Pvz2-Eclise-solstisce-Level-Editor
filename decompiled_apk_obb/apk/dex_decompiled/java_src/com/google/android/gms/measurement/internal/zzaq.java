package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzaq implements java.util.Iterator {
    final java.util.Iterator zza;
    final com.google.android.gms.measurement.internal.zzar zzb;

    <init>(com.google.android.gms.measurement.internal.zzar):void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaq->zzb:com.google.android.gms.measurement.internal.zzar
        // field-ref: com.google.android.gms.measurement.internal.zzaq->zza:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzar.zzb(com.google.android.gms.measurement.internal.zzar):android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzaq->zza:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzaq.zza():java.lang.String
    }
    public final remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Remove not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzaq->zza:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
}
