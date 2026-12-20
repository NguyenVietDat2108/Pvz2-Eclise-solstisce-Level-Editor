package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: MapBuilder.java from classes.dex
public final class MapBuilder {
    private final java.util.Map contributions;

    private <init>(int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapBuilder->contributions:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.newLinkedHashMapWithExpectedSize(int):java.util.LinkedHashMap
    }
    public static newMapBuilder(int):com.google.android.datatransport.runtime.dagger.internal.MapBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.MapBuilder
        // invoke: com.google.android.datatransport.runtime.dagger.internal.MapBuilder.<init>(int):void
    }
    public build():java.util.Map {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapBuilder->contributions:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapBuilder->contributions:java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    public put(java.lang.Object, java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.MapBuilder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapBuilder->contributions:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putAll(java.util.Map):com.google.android.datatransport.runtime.dagger.internal.MapBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapBuilder->contributions:java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
}
