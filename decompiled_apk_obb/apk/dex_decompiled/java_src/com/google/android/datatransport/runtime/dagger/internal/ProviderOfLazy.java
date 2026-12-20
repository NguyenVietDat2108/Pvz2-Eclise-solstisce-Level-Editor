package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: ProviderOfLazy.java from classes.dex
public final class ProviderOfLazy implements javax.inject.Provider {
    static final boolean $assertionsDisabled;
    private final javax.inject.Provider provider;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>(javax.inject.Provider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.ProviderOfLazy->provider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider):javax.inject.Provider {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.ProviderOfLazy
        // type-ref: javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.ProviderOfLazy.<init>(javax.inject.Provider):void
    }
    public get():com.google.android.datatransport.runtime.dagger.Lazy {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.ProviderOfLazy->provider:javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.lazy(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.Lazy
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.ProviderOfLazy.get():com.google.android.datatransport.runtime.dagger.Lazy
    }
}
