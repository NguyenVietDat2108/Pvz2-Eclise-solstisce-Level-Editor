package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: SingleCheck.java from classes.dex
public final class SingleCheck implements javax.inject.Provider {
    static final boolean $assertionsDisabled;
    private static final java.lang.Object UNINITIALIZED;
    private java.lang.Object instance;
    private javax.inject.Provider provider;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->UNINITIALIZED:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(javax.inject.Provider):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->provider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static provider(javax.inject.Provider):javax.inject.Provider {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck
        // type-ref: javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SingleCheck.<init>(javax.inject.Provider):void
    }
    public get():java.lang.Object {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->provider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SingleCheck->provider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
    }
}
