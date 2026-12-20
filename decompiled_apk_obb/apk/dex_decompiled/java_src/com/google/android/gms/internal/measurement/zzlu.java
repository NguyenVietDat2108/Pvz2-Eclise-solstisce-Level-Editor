package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzlu implements java.util.Map$Entry, java.lang.Comparable {
    final com.google.android.gms.internal.measurement.zzlx zza;
    private final java.lang.Comparable zzb;
    private java.lang.Object zzc;

    <init>(com.google.android.gms.internal.measurement.zzlx, java.lang.Comparable, java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private static final zzb(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final compareTo(java.lang.Object):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.zzb(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.zzb(java.lang.Object, java.lang.Object):boolean
    }
    public final getKey():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
    }
    public final getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
    }
    public final hashCode():int {
        // registers=4, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public final setValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzi(com.google.android.gms.internal.measurement.zzlx):void
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzc:java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zza():java.lang.Comparable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlu->zzb:java.lang.Comparable
    }
}
