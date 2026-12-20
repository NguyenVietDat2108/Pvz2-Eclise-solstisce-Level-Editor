package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzaa {
    private java.lang.String zza;
    private final long zzb;
    private final java.util.Map zzc;

    public <init>(java.lang.String, long, java.util.Map):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public final clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzaa.zzb():com.google.android.gms.internal.measurement.zzaa
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=41, instructions=24, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzaa
        // type-ref: com.google.android.gms.internal.measurement.zzaa
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=8, insnsUnits=64, instructions=29, tries=0
        // const-string: "Event{name='"
        // const-string: "', timestamp="
        // const-string: ", params="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zza():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
    }
    public final zzb():com.google.android.gms.internal.measurement.zzaa {
        // registers=7, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzaa
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.android.gms.internal.measurement.zzaa.<init>(java.lang.String, long, java.util.Map):void
    }
    public final zzc(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zzd():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
    }
    public final zze():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
    }
    public final zzf(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zza:java.lang.String
    }
    public final zzg(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzaa->zzc:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
