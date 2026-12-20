package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public abstract class zzfon implements java.util.Map, java.io.Serializable {
    private com.google.android.gms.internal.ads.zzfot zza;
    private com.google.android.gms.internal.ads.zzfot zzb;
    private com.google.android.gms.internal.ads.zzfoe zzc;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza():com.google.android.gms.internal.ads.zzfon {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqc->zza:com.google.android.gms.internal.ads.zzfon
    }
    public static zzb(java.util.Map):com.google.android.gms.internal.ads.zzfon {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.Collection
        // type-ref: com.google.android.gms.internal.ads.zzfom
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Collection.size():int
        // invoke: com.google.android.gms.internal.ads.zzfom.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzfom.zzb(java.lang.Iterable):com.google.android.gms.internal.ads.zzfom
        // invoke: com.google.android.gms.internal.ads.zzfom.zzc():com.google.android.gms.internal.ads.zzfon
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.get(java.lang.Object):java.lang.Object
    }
    public final containsValue(java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.zzf():com.google.android.gms.internal.ads.zzfoe
        // invoke: com.google.android.gms.internal.ads.zzfoe.contains(java.lang.Object):boolean
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.zzc():com.google.android.gms.internal.ads.zzfot
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public abstract get(java.lang.Object):java.lang.Object {
    }
    public final getOrDefault(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.get(java.lang.Object):java.lang.Object
    }
    public final hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.zzc():com.google.android.gms.internal.ads.zzfot
        // invoke: com.google.android.gms.internal.ads.zzfqh.zza(java.util.Set):int
    }
    public final isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.size():int
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfon->zzb:com.google.android.gms.internal.ads.zzfot
        // field-ref: com.google.android.gms.internal.ads.zzfon->zzb:com.google.android.gms.internal.ads.zzfot
        // invoke: com.google.android.gms.internal.ads.zzfon.zze():com.google.android.gms.internal.ads.zzfot
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final putAll(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=91, instructions=44, tries=0
        // const-string: "size"
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.size():int
        // invoke: com.google.android.gms.internal.ads.zzfni.zzb(int, java.lang.String):int
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfon.zzf():com.google.android.gms.internal.ads.zzfoe
    }
    public final zzc():com.google.android.gms.internal.ads.zzfot {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfon->zza:com.google.android.gms.internal.ads.zzfot
        // field-ref: com.google.android.gms.internal.ads.zzfon->zza:com.google.android.gms.internal.ads.zzfot
        // invoke: com.google.android.gms.internal.ads.zzfon.zzd():com.google.android.gms.internal.ads.zzfot
    }
    abstract zzd():com.google.android.gms.internal.ads.zzfot {
    }
    abstract zze():com.google.android.gms.internal.ads.zzfot {
    }
    public final zzf():com.google.android.gms.internal.ads.zzfoe {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfon->zzc:com.google.android.gms.internal.ads.zzfoe
        // field-ref: com.google.android.gms.internal.ads.zzfon->zzc:com.google.android.gms.internal.ads.zzfoe
        // invoke: com.google.android.gms.internal.ads.zzfon.zzg():com.google.android.gms.internal.ads.zzfoe
    }
    abstract zzg():com.google.android.gms.internal.ads.zzfoe {
    }
}
