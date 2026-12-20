package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: DelegateFactory.java from classes.dex
public final class DelegateFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private javax.inject.Provider delegate;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static setDelegate(javax.inject.Provider, javax.inject.Provider):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory->delegate:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory->delegate:javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory->delegate:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    getDelegate():javax.inject.Provider {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory->delegate:javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public setDelegatedProvider(javax.inject.Provider):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DelegateFactory.setDelegate(javax.inject.Provider, javax.inject.Provider):void
    }
}
