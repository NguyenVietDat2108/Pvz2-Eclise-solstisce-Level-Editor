package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes.dex
public final class zzae implements java.lang.Iterable, com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzal {
    final java.util.SortedMap zza;
    final java.util.Map zzb;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: java.util.TreeMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzb:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.TreeMap.<init>():void
        // invoke: java.util.TreeMap.<init>():void
    }
    public <init>(java.util.List):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzae.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzae.zzq(int, com.google.android.gms.internal.measurement.zzap):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=83, instructions=46, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzae
        // type-ref: com.google.android.gms.internal.measurement.zzae
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: java.util.SortedMap.isEmpty():boolean
        // invoke: java.util.SortedMap.isEmpty():boolean
        // invoke: java.util.SortedMap.firstKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.lang.Object.hashCode():int
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzad
        // invoke: com.google.android.gms.internal.measurement.zzad.<init>(com.google.android.gms.internal.measurement.zzae):void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ","
        // invoke: com.google.android.gms.internal.measurement.zzae.zzj(java.lang.String):java.lang.String
    }
    public final zzb():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.size():int
    }
    public final zzbK(java.lang.String, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap {
        // registers=5, insnsUnits=176, instructions=89, tries=0
        // const-string: "concat"
        // const-string: "every"
        // const-string: "filter"
        // const-string: "forEach"
        // const-string: "indexOf"
        // const-string: "join"
        // const-string: "lastIndexOf"
        // const-string: "map"
        // const-string: "pop"
        // const-string: "push"
        // const-string: "reduce"
        // const-string: "reduceRight"
        // const-string: "reverse"
        // const-string: "shift"
        // const-string: "slice"
        // const-string: "some"
        // const-string: "sort"
        // const-string: "splice"
        // const-string: "toString"
        // const-string: "unshift"
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzaj.zza(com.google.android.gms.internal.measurement.zzal, com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzbb.zza(java.lang.String, com.google.android.gms.internal.measurement.zzae, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap
    }
    public final zzc():int {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.isEmpty():boolean
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public final zzd():com.google.android.gms.internal.measurement.zzap {
        // registers=6, insnsUnits=76, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzae
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.internal.measurement.zzal
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: com.google.android.gms.internal.measurement.zzae.<init>():void
        // invoke: java.util.SortedMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzap.zzd():com.google.android.gms.internal.measurement.zzap
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zze(int):com.google.android.gms.internal.measurement.zzap {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // const-string: "Attempting to get element outside of current array"
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzf:com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zzs(int):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final zzf(java.lang.String):com.google.android.gms.internal.measurement.zzap {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "length"
        // type-ref: com.google.android.gms.internal.measurement.zzah
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzf:com.google.android.gms.internal.measurement.zzap
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.internal.measurement.zzah.<init>(java.lang.Double):void
        // invoke: com.google.android.gms.internal.measurement.zzae.zzt(java.lang.String):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zzg():java.lang.Boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzh():java.lang.Double {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.size():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzap.zzh():java.lang.Double
        // invoke: java.util.SortedMap.size():int
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public final zzi():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ","
        // invoke: com.google.android.gms.internal.measurement.zzae.zzj(java.lang.String):java.lang.String
    }
    public final zzj(java.lang.String):java.lang.String {
        // registers=7, insnsUnits=62, instructions=31, tries=0
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.measurement.zzau
        // type-ref: com.google.android.gms.internal.measurement.zzan
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.SortedMap.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.measurement.zzap.zzi():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.delete(int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzk():java.util.Iterator {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final zzl():java.util.Iterator {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzac
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzb:java.util.Map
        // invoke: java.util.SortedMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.measurement.zzac.<init>(com.google.android.gms.internal.measurement.zzae, java.util.Iterator, java.util.Iterator):void
    }
    public final zzm():java.util.List {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzn():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.clear():void
    }
    public final zzo(int, com.google.android.gms.internal.measurement.zzap):void {
        // registers=7, insnsUnits=84, instructions=41, tries=0
        // const-string: "Invalid value index: "
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zzq(int, com.google.android.gms.internal.measurement.zzap):void
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzae.zzq(int, com.google.android.gms.internal.measurement.zzap):void
        // invoke: java.util.SortedMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzae.zzq(int, com.google.android.gms.internal.measurement.zzap):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzp(int):void {
        // registers=6, insnsUnits=100, instructions=50, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzap->zzf:com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.SortedMap.remove(java.lang.Object):java.lang.Object
    }
    public final zzq(int, com.google.android.gms.internal.measurement.zzap):void {
        // registers=5, insnsUnits=61, instructions=29, tries=0
        // const-string: "Out of bounds index: "
        // const-string: "Array too large"
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzr(java.lang.String, com.google.android.gms.internal.measurement.zzap):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzb:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzs(int):boolean {
        // registers=5, insnsUnits=52, instructions=25, tries=0
        // const-string: "Out of bounds index: "
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzae->zza:java.util.SortedMap
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.SortedMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final zzt(java.lang.String):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // const-string: "length"
        // field-ref: com.google.android.gms.internal.measurement.zzae->zzb:java.util.Map
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
}
