package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: MapFactory.java from classes.dex
public final class MapFactory extends com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory {
    private static final javax.inject.Provider EMPTY;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapFactory->EMPTY:javax.inject.Provider
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.create(java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.Factory
    }
    private <init>(java.util.Map):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory.<init>(java.util.Map):void
    }
    <init>(java.util.Map, com.google.android.datatransport.runtime.dagger.internal.MapFactory$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.MapFactory.<init>(java.util.Map):void
    }
    public static builder(int):com.google.android.datatransport.runtime.dagger.internal.MapFactory$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.MapFactory$Builder
        // invoke: com.google.android.datatransport.runtime.dagger.internal.MapFactory$Builder.<init>(int, com.google.android.datatransport.runtime.dagger.internal.MapFactory$1):void
    }
    public static emptyMapProvider():javax.inject.Provider {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.MapFactory->EMPTY:javax.inject.Provider
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.MapFactory.get():java.util.Map
    }
    public get():java.util.Map {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.MapFactory.contributingMap():java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.newLinkedHashMapWithExpectedSize(int):java.util.LinkedHashMap
        // invoke: com.google.android.datatransport.runtime.dagger.internal.MapFactory.contributingMap():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
}
