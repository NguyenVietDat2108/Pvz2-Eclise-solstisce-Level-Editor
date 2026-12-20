package com.google.android.gms.internal.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class zzu extends com.google.android.gms.internal.common.zzq implements java.util.List, java.util.RandomAccess {
    private static final com.google.android.gms.internal.common.zzy zza;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.common.zzs
        // field-ref: com.google.android.gms.internal.common.zzw->zza:com.google.android.gms.internal.common.zzu
        // field-ref: com.google.android.gms.internal.common.zzu->zza:com.google.android.gms.internal.common.zzy
        // invoke: com.google.android.gms.internal.common.zzs.<init>(com.google.android.gms.internal.common.zzu, int):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.common.zzq.<init>():void
    }
    public static zzi():com.google.android.gms.internal.common.zzu {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.common.zzw->zza:com.google.android.gms.internal.common.zzu
    }
    public static zzj(java.lang.Object):com.google.android.gms.internal.common.zzu {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzv.zza(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzu.zzn(java.lang.Object[], int):com.google.android.gms.internal.common.zzu
    }
    public static zzk(java.lang.Object, java.lang.Object):com.google.android.gms.internal.common.zzu {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzv.zza(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzu.zzn(java.lang.Object[], int):com.google.android.gms.internal.common.zzu
    }
    public static zzl(java.lang.Iterable):com.google.android.gms.internal.common.zzu {
        // registers=4, insnsUnits=66, instructions=34, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: com.google.android.gms.internal.common.zzr
        // field-ref: com.google.android.gms.internal.common.zzw->zza:com.google.android.gms.internal.common.zzu
        // field-ref: com.google.android.gms.internal.common.zzr->zzc:boolean
        // field-ref: com.google.android.gms.internal.common.zzr->zza:java.lang.Object[]
        // field-ref: com.google.android.gms.internal.common.zzr->zzb:int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.common.zzu.zzm(java.util.Collection):com.google.android.gms.internal.common.zzu
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: com.google.android.gms.internal.common.zzu.zzj(java.lang.Object):com.google.android.gms.internal.common.zzu
        // invoke: com.google.android.gms.internal.common.zzr.<init>(int):void
        // invoke: com.google.android.gms.internal.common.zzr.zzb(java.lang.Object):com.google.android.gms.internal.common.zzr
        // invoke: com.google.android.gms.internal.common.zzr.zzc(java.util.Iterator):com.google.android.gms.internal.common.zzr
        // invoke: com.google.android.gms.internal.common.zzu.zzn(java.lang.Object[], int):com.google.android.gms.internal.common.zzu
    }
    public static zzm(java.util.Collection):com.google.android.gms.internal.common.zzu {
        // registers=2, insnsUnits=39, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.common.zzq
        // type-ref: com.google.android.gms.internal.common.zzq
        // invoke: com.google.android.gms.internal.common.zzq.zze():com.google.android.gms.internal.common.zzu
        // invoke: com.google.android.gms.internal.common.zzu.zzf():boolean
        // invoke: com.google.android.gms.internal.common.zzq.toArray():java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzu.zzn(java.lang.Object[], int):com.google.android.gms.internal.common.zzu
        // invoke: java.util.Collection.toArray():java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzv.zza(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.common.zzu.zzn(java.lang.Object[], int):com.google.android.gms.internal.common.zzu
    }
    static zzn(java.lang.Object[], int):com.google.android.gms.internal.common.zzu {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.common.zzw
        // field-ref: com.google.android.gms.internal.common.zzw->zza:com.google.android.gms.internal.common.zzu
        // invoke: com.google.android.gms.internal.common.zzw.<init>(java.lang.Object[], int):void
    }
    public final add(int, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final addAll(int, java.util.Collection):boolean {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.indexOf(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=92, instructions=52, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.RandomAccess
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.common.zzk.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.common.zzk.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.size():int
        // invoke: com.google.android.gms.internal.common.zzu.get(int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final indexOf(java.lang.Object):int {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.zzo(int):com.google.android.gms.internal.common.zzy
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=5, insnsUnits=27, instructions=17, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final listIterator():java.util.ListIterator {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.zzo(int):com.google.android.gms.internal.common.zzy
    }
    public final listIterator(int):java.util.ListIterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.zzo(int):com.google.android.gms.internal.common.zzy
    }
    public final remove(int):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public subList(int, int):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.zzh(int, int):com.google.android.gms.internal.common.zzu
    }
    public final zza():com.google.android.gms.internal.common.zzx {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.zzo(int):com.google.android.gms.internal.common.zzy
    }
    public final zze():com.google.android.gms.internal.common.zzu {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    zzg(java.lang.Object[], int):int {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.common.zzu.size():int
        // invoke: com.google.android.gms.internal.common.zzu.get(int):java.lang.Object
    }
    public zzh(int, int):com.google.android.gms.internal.common.zzu {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.common.zzt
        // field-ref: com.google.android.gms.internal.common.zzw->zza:com.google.android.gms.internal.common.zzu
        // invoke: com.google.android.gms.internal.common.zzu.size():int
        // invoke: com.google.android.gms.internal.common.zzl.zzc(int, int, int):void
        // invoke: com.google.android.gms.internal.common.zzu.size():int
        // invoke: com.google.android.gms.internal.common.zzt.<init>(com.google.android.gms.internal.common.zzu, int, int):void
    }
    public final zzo(int):com.google.android.gms.internal.common.zzy {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "index"
        // type-ref: com.google.android.gms.internal.common.zzs
        // field-ref: com.google.android.gms.internal.common.zzu->zza:com.google.android.gms.internal.common.zzy
        // invoke: com.google.android.gms.internal.common.zzu.size():int
        // invoke: com.google.android.gms.internal.common.zzl.zzb(int, int, java.lang.String):int
        // invoke: com.google.android.gms.internal.common.zzu.isEmpty():boolean
        // invoke: com.google.android.gms.internal.common.zzs.<init>(com.google.android.gms.internal.common.zzu, int):void
    }
}
