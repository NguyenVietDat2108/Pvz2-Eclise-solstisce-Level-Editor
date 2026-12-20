package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class CollectionUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isEmpty(java.util.Collection):boolean {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.util.Collection.isEmpty():boolean
    }
    public static listOf():java.util.List {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static listOf(java.lang.Object):java.util.List {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
    }
    public static listOf(java.lang.Object[]):java.util.List {
        // registers=3, insnsUnits=28, instructions=17, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: com.google.android.gms.common.util.CollectionUtils.listOf(java.lang.Object):java.util.List
        // invoke: com.google.android.gms.common.util.CollectionUtils.listOf():java.util.List
    }
    public static mapOf(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.util.Map {
        // registers=8, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.util.CollectionUtils.zzb(int, boolean):java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public static mapOf(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.util.Map {
        // registers=14, insnsUnits=29, instructions=13, tries=0
        // invoke: com.google.android.gms.common.util.CollectionUtils.zzb(int, boolean):java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public static mapOfKeyValueArrays(java.lang.Object[], java.lang.Object[]):java.util.Map {
        // registers=6, insnsUnits=81, instructions=43, tries=0
        // const-string: "Key and values array lengths not equal: "
        // const-string: " != "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.CollectionUtils.zzb(int, boolean):java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.singletonMap(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static mutableSetOfWithSize(int):java.util.Set {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: com.google.android.gms.common.util.CollectionUtils.zza(int, boolean):java.util.Set
    }
    public static setOf(java.lang.Object, java.lang.Object, java.lang.Object):java.util.Set {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.common.util.CollectionUtils.zza(int, boolean):java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public static setOf(java.lang.Object[]):java.util.Set {
        // registers=7, insnsUnits=99, instructions=52, tries=0
        // invoke: com.google.android.gms.common.util.CollectionUtils.zza(int, boolean):java.util.Set
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: com.google.android.gms.common.util.CollectionUtils.zza(int, boolean):java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: com.google.android.gms.common.util.CollectionUtils.setOf(java.lang.Object, java.lang.Object, java.lang.Object):java.util.Set
        // invoke: com.google.android.gms.common.util.CollectionUtils.zza(int, boolean):java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
    private static zza(int, boolean):java.util.Set {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: androidx.collection.ArraySet
        // type-ref: java.util.HashSet
        // invoke: androidx.collection.ArraySet.<init>(int):void
        // invoke: java.util.HashSet.<init>(int, float):void
    }
    private static zzb(int, boolean):java.util.Map {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.HashMap
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: java.util.HashMap.<init>(int, float):void
    }
}
