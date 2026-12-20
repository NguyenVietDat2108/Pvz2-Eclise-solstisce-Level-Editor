package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public class zzam implements com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzal {
    final java.util.Map zza;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzam
        // type-ref: com.google.android.gms.internal.measurement.zzam
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.util.Map.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=81, instructions=41, tries=0
        // const-string: "{"
        // const-string: "%s: %s,"
        // const-string: ","
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.lastIndexOf(java.lang.String):int
        // invoke: java.lang.StringBuilder.deleteCharAt(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzb():java.util.List {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public zzbK(java.lang.String, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "toString"
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzam.toString():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzaj.zza(com.google.android.gms.internal.measurement.zzal, com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap
    }
    public final zzd():com.google.android.gms.internal.measurement.zzap {
        // registers=6, insnsUnits=76, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzam
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.internal.measurement.zzal
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzam.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzap.zzd():com.google.android.gms.internal.measurement.zzap
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzf(java.lang.String):com.google.android.gms.internal.measurement.zzap {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zzf:com.google.android.gms.internal.measurement.zzap
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zzg():java.lang.Boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzh():java.lang.Double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public final zzi():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "[object Object]"
    }
    public final zzl():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzaj.zzb(java.util.Map):java.util.Iterator
    }
    public final zzr(java.lang.String, com.google.android.gms.internal.measurement.zzap):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzt(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzam->zza:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
}
