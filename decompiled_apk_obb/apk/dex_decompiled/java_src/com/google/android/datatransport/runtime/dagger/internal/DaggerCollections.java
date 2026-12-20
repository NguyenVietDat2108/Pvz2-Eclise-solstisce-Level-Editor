package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: DaggerCollections.java from classes.dex
public final class DaggerCollections {
    private static final int MAX_POWER_OF_TWO;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static calculateInitialCapacity(int):int {
        // registers=2, insnsUnits=23, instructions=15, tries=0
    }
    public static hasDuplicates(java.util.List):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.List.size():int
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.List.size():int
        // invoke: java.util.Set.size():int
    }
    static newHashSetWithExpectedSize(int):java.util.HashSet {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.calculateInitialCapacity(int):int
        // invoke: java.util.HashSet.<init>(int):void
    }
    public static newLinkedHashMapWithExpectedSize(int):java.util.LinkedHashMap {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.LinkedHashMap
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.calculateInitialCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
    }
    public static presizedList(int):java.util.List {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
    }
}
