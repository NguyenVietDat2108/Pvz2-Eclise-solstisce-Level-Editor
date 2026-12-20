package com.google.android.gms.internal.drive;
// from classes2.dex
class zzmi extends java.util.AbstractMap {
    private boolean zzot;
    private final int zzvd;
    private java.util.List zzve;
    private java.util.Map zzvf;
    private com.google.android.gms.internal.drive.zzmr zzvg;
    private java.util.Map zzvh;
    private com.google.android.gms.internal.drive.zzml zzvi;

    private <init>(int):void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvd:int
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvh:java.util.Map
        // invoke: java.util.AbstractMap.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    <init>(int, com.google.android.gms.internal.drive.zzmj):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzmi.<init>(int):void
    }
    private final zza(java.lang.Comparable):int {
        // registers=6, insnsUnits=77, instructions=43, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: java.lang.Comparable
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.getKey():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.getKey():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    static zza(com.google.android.gms.internal.drive.zzmi, int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zzmi.zzax(int):java.lang.Object
    }
    static zza(com.google.android.gms.internal.drive.zzmi):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
    }
    static zzav(int):com.google.android.gms.internal.drive.zzmi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmj
        // invoke: com.google.android.gms.internal.drive.zzmj.<init>(int):void
    }
    private final zzax(int):java.lang.Object {
        // registers=6, insnsUnits=55, instructions=26, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.getValue():java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.drive.zzmi.zzev():java.util.SortedMap
        // invoke: java.util.SortedMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.<init>(com.google.android.gms.internal.drive.zzmi, java.util.Map$Entry):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
    }
    static zzb(com.google.android.gms.internal.drive.zzmi):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
    }
    static zzc(com.google.android.gms.internal.drive.zzmi):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
    }
    static zzd(com.google.android.gms.internal.drive.zzmi):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvh:java.util.Map
    }
    private final zzeu():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzot:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    private final zzev():java.util.SortedMap {
        // registers=2, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: java.util.TreeMap
        // type-ref: java.util.TreeMap
        // type-ref: java.util.SortedMap
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.TreeMap.<init>():void
        // invoke: java.util.TreeMap.descendingMap():java.util.NavigableMap
    }
    public clear():void {
        // registers=2, insnsUnits=30, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.clear():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.clear():void
    }
    public containsKey(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(java.lang.Comparable):int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public entrySet():java.util.Set {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmr
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvg:com.google.android.gms.internal.drive.zzmr
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvg:com.google.android.gms.internal.drive.zzmr
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvg:com.google.android.gms.internal.drive.zzmr
        // invoke: com.google.android.gms.internal.drive.zzmr.<init>(com.google.android.gms.internal.drive.zzmi, com.google.android.gms.internal.drive.zzmj):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=83, instructions=47, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmi
        // type-ref: com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: java.util.AbstractMap.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.drive.zzmi.size():int
        // invoke: com.google.android.gms.internal.drive.zzmi.size():int
        // invoke: com.google.android.gms.internal.drive.zzmi.zzer():int
        // invoke: com.google.android.gms.internal.drive.zzmi.zzer():int
        // invoke: com.google.android.gms.internal.drive.zzmi.entrySet():java.util.Set
        // invoke: com.google.android.gms.internal.drive.zzmi.entrySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.drive.zzmi.zzaw(int):java.util.Map$Entry
        // invoke: com.google.android.gms.internal.drive.zzmi.zzaw(int):java.util.Map$Entry
        // invoke: java.util.Map$Entry.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(java.lang.Comparable):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.getValue():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public hashCode():int {
        // registers=5, insnsUnits=40, instructions=23, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzmi.zzer():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.hashCode():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.hashCode():int
    }
    public final isImmutable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzot:boolean
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(java.lang.Comparable, java.lang.Object):java.lang.Object
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(java.lang.Comparable):int
        // invoke: com.google.android.gms.internal.drive.zzmi.zzax(int):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public size():int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: java.util.List.size():int
        // invoke: java.util.Map.size():int
    }
    public final zza(java.lang.Comparable, java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=113, instructions=56, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: java.lang.Comparable
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvd:int
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvd:int
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvd:int
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(java.lang.Comparable):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.setValue(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.zzeu():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.internal.drive.zzmi.zzev():java.util.SortedMap
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.zzev():java.util.SortedMap
        // invoke: com.google.android.gms.internal.drive.zzmp.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.getValue():java.lang.Object
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.<init>(com.google.android.gms.internal.drive.zzmi, java.lang.Comparable, java.lang.Object):void
        // invoke: java.util.List.add(int, java.lang.Object):void
    }
    public final zzaw(int):java.util.Map$Entry {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public zzbp():void {
        // registers=2, insnsUnits=50, instructions=27, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzot:boolean
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvh:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzot:boolean
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public final zzer():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzve:java.util.List
        // invoke: java.util.List.size():int
    }
    public final zzes():java.lang.Iterable {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvf:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.drive.zzmm.zzex():java.lang.Iterable
        // invoke: java.util.Map.entrySet():java.util.Set
    }
    final zzet():java.util.Set {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzml
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvi:com.google.android.gms.internal.drive.zzml
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvi:com.google.android.gms.internal.drive.zzml
        // field-ref: com.google.android.gms.internal.drive.zzmi->zzvi:com.google.android.gms.internal.drive.zzml
        // invoke: com.google.android.gms.internal.drive.zzml.<init>(com.google.android.gms.internal.drive.zzmi, com.google.android.gms.internal.drive.zzmj):void
    }
}
