package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: SetFactory.java from classes.dex
public final class SetFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private static final com.google.android.datatransport.runtime.dagger.internal.Factory EMPTY_FACTORY;
    private final java.util.List collectionProviders;
    private final java.util.List individualProviders;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->EMPTY_FACTORY:com.google.android.datatransport.runtime.dagger.internal.Factory
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.create(java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.Factory
    }
    private <init>(java.util.List, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->individualProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->collectionProviders:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.util.List, java.util.List, com.google.android.datatransport.runtime.dagger.internal.SetFactory$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SetFactory.<init>(java.util.List, java.util.List):void
    }
    public static builder(int, int):com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder.<init>(int, int, com.google.android.datatransport.runtime.dagger.internal.SetFactory$1):void
    }
    public static empty():com.google.android.datatransport.runtime.dagger.internal.Factory {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->EMPTY_FACTORY:com.google.android.datatransport.runtime.dagger.internal.Factory
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SetFactory.get():java.util.Set
    }
    public get():java.util.Set {
        // registers=8, insnsUnits=129, instructions=67, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: javax.inject.Provider
        // type-ref: java.util.Collection
        // type-ref: javax.inject.Provider
        // type-ref: java.util.Collection
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->individualProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->collectionProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->collectionProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->collectionProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->individualProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory->individualProviders:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: java.util.Collection.size():int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.newHashSetWithExpectedSize(int):java.util.HashSet
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
}
