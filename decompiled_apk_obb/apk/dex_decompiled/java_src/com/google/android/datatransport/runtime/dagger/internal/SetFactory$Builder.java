package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: SetFactory.java from classes.dex
public final class SetFactory$Builder {
    static final boolean $assertionsDisabled;
    private final java.util.List collectionProviders;
    private final java.util.List individualProviders;

    static <clinit>():void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory
    }
    private <init>(int, int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder->individualProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder->collectionProviders:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.presizedList(int):java.util.List
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DaggerCollections.presizedList(int):java.util.List
    }
    <init>(int, int, com.google.android.datatransport.runtime.dagger.internal.SetFactory$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder.<init>(int, int):void
    }
    public addCollectionProvider(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder->collectionProviders:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addProvider(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder->individualProviders:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.datatransport.runtime.dagger.internal.SetFactory {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder->individualProviders:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetFactory$Builder->collectionProviders:java.util.List
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SetFactory.<init>(java.util.List, java.util.List, com.google.android.datatransport.runtime.dagger.internal.SetFactory$1):void
    }
}
