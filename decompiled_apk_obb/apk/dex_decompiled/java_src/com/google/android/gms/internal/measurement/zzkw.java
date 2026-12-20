package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzkw extends java.util.LinkedHashMap {
    private static final com.google.android.gms.internal.measurement.zzkw zza;
    private boolean zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzkw
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zza:com.google.android.gms.internal.measurement.zzkw
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zzb:boolean
        // invoke: com.google.android.gms.internal.measurement.zzkw.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zzb:boolean
        // invoke: java.util.LinkedHashMap.<init>():void
    }
    private <init>(java.util.Map):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zzb:boolean
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
    }
    public static zza():com.google.android.gms.internal.measurement.zzkw {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zza:com.google.android.gms.internal.measurement.zzkw
    }
    private static zzf(java.lang.Object):int {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.measurement.zzjz
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.google.android.gms.internal.measurement.zzkf.zzb(byte[]):int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    private final zzg():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zzb:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final clear():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzg():void
        // invoke: java.util.LinkedHashMap.clear():void
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkw.isEmpty():boolean
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.LinkedHashMap.entrySet():java.util.Set
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=90, instructions=49, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=41, instructions=23, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzf(java.lang.Object):int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzf(java.lang.Object):int
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzg():void
        // invoke: com.google.android.gms.internal.measurement.zzkf.zze(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkf.zze(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final putAll(java.util.Map):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzg():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkf.zze(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkf.zze(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.putAll(java.util.Map):void
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzg():void
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
    }
    public final zzb():com.google.android.gms.internal.measurement.zzkw {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzkw
        // type-ref: com.google.android.gms.internal.measurement.zzkw
        // invoke: com.google.android.gms.internal.measurement.zzkw.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzkw.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzkw.<init>(java.util.Map):void
    }
    public final zzc():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zzb:boolean
    }
    public final zzd(com.google.android.gms.internal.measurement.zzkw):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkw.zzg():void
        // invoke: com.google.android.gms.internal.measurement.zzkw.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzkw.putAll(java.util.Map):void
    }
    public final zze():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzkw->zzb:boolean
    }
}
