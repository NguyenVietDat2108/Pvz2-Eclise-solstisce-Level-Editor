package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: AbstractMapFactory.java from classes.dex
public abstract class AbstractMapFactory$Builder {
    final java.util.LinkedHashMap map;

    <init>(int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder->map:java.util.LinkedHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.newLinkedHashMapWithExpectedSize(int):java.util.LinkedHashMap
    }
    put(java.lang.Object, javax.inject.Provider):com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "key"
        // const-string: "provider"
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder->map:java.util.LinkedHashMap
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    putAll(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder->map:java.util.LinkedHashMap
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory.getDelegate():javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder.putAll(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory$Builder
        // invoke: com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory.access$000(com.google.android.datatransport.runtime.dagger.internal.AbstractMapFactory):java.util.Map
        // invoke: java.util.LinkedHashMap.putAll(java.util.Map):void
    }
}
