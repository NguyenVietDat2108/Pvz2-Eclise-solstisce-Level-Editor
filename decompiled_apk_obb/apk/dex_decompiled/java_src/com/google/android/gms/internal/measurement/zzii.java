package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
abstract class zzii extends java.util.AbstractList implements com.google.android.gms.internal.measurement.zzke {
    private boolean zza;

    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzii->zza:boolean
        // invoke: java.util.AbstractList.<init>():void
    }
    public add(int, java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.add(int, java.lang.Object):void
    }
    public add(java.lang.Object):boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.add(java.lang.Object):boolean
    }
    public addAll(int, java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.addAll(int, java.util.Collection):boolean
    }
    public addAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.addAll(java.util.Collection):boolean
    }
    public clear():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.clear():void
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=54, instructions=32, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.RandomAccess
        // type-ref: java.util.List
        // invoke: java.util.AbstractList.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzii.size():int
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.measurement.zzii.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.size():int
        // invoke: com.google.android.gms.internal.measurement.zzii.get(int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public remove(int):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.remove(int):java.lang.Object
    }
    public final remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: com.google.android.gms.internal.measurement.zzii.indexOf(java.lang.Object):int
        // invoke: com.google.android.gms.internal.measurement.zzii.remove(int):java.lang.Object
    }
    public final removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.removeAll(java.util.Collection):boolean
    }
    public final retainAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.retainAll(java.util.Collection):boolean
    }
    public set(int, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzii.zzbM():void
        // invoke: java.util.AbstractList.set(int, java.lang.Object):java.lang.Object
    }
    public final zzb():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzii->zza:boolean
    }
    protected final zzbM():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.internal.measurement.zzii->zza:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final zzc():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzii->zza:boolean
    }
}
