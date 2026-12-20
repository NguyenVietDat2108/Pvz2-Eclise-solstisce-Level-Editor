package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzky extends com.google.android.gms.internal.drive.zziw implements com.google.android.gms.internal.drive.zzkz, java.util.RandomAccess {
    private static final com.google.android.gms.internal.drive.zzky zztk;
    private static final com.google.android.gms.internal.drive.zzkz zztl;
    private final java.util.List zziu;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzky
        // field-ref: com.google.android.gms.internal.drive.zzky->zztk:com.google.android.gms.internal.drive.zzky
        // field-ref: com.google.android.gms.internal.drive.zzky->zztl:com.google.android.gms.internal.drive.zzkz
        // invoke: com.google.android.gms.internal.drive.zzky.<init>():void
        // invoke: com.google.android.gms.internal.drive.zziw.zzbp():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zzky.<init>(int):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.internal.drive.zzky.<init>(java.util.ArrayList):void
    }
    private <init>(java.util.ArrayList):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: com.google.android.gms.internal.drive.zziw.<init>():void
    }
    private static zzf(java.lang.Object):java.lang.String {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.drive.zzjc
        // type-ref: com.google.android.gms.internal.drive.zzjc
        // type-ref: byte[]
        // invoke: com.google.android.gms.internal.drive.zzjc.zzbt():java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzkm.zze(byte[]):java.lang.String
    }
    public final add(int, java.lang.Object):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.util.List.add(int, java.lang.Object):void
    }
    public final addAll(int, java.util.Collection):boolean {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkz
        // type-ref: com.google.android.gms.internal.drive.zzkz
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: com.google.android.gms.internal.drive.zzkz.zzdr():java.util.List
        // invoke: java.util.List.addAll(int, java.util.Collection):boolean
    }
    public final addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.drive.zzky.size():int
        // invoke: com.google.android.gms.internal.drive.zziw.addAll(int, java.util.Collection):boolean
    }
    public final clear():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.util.List.clear():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziw.equals(java.lang.Object):boolean
    }
    public final get(int):java.lang.Object {
        // registers=4, insnsUnits=53, instructions=27, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.drive.zzjc
        // type-ref: com.google.android.gms.internal.drive.zzjc
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzjc.zzbt():java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjc.zzbu():boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkm.zze(byte[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzkm.zzd(byte[]):boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziw.hashCode():int
    }
    public final remove(int):java.lang.Object {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // field-ref: com.google.android.gms.internal.drive.zzky->modCount:int
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzky.zzf(java.lang.Object):java.lang.String
    }
    public final remove(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziw.remove(java.lang.Object):boolean
    }
    public final removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziw.removeAll(java.util.Collection):boolean
    }
    public final retainAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziw.retainAll(java.util.Collection):boolean
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: com.google.android.gms.internal.drive.zziw.zzbq():void
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzky.zzf(java.lang.Object):java.lang.String
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: java.util.List.size():int
    }
    public final zzao(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final zzbo():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziw.zzbo():boolean
    }
    public final zzdr():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public final zzds():com.google.android.gms.internal.drive.zzkz {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzna
        // invoke: com.google.android.gms.internal.drive.zziw.zzbo():boolean
        // invoke: com.google.android.gms.internal.drive.zzna.<init>(com.google.android.gms.internal.drive.zzkz):void
    }
    public final zzr(int):com.google.android.gms.internal.drive.zzkp {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.drive.zzky
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzky->zziu:java.util.List
        // invoke: com.google.android.gms.internal.drive.zzky.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.internal.drive.zzky.<init>(java.util.ArrayList):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
