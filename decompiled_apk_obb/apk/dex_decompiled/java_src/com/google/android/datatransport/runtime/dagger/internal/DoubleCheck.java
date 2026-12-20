package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: DoubleCheck.java from classes.dex
public final class DoubleCheck implements javax.inject.Provider, com.google.android.datatransport.runtime.dagger.Lazy {
    static final boolean $assertionsDisabled;
    private static final java.lang.Object UNINITIALIZED;
    private java.lang.Object instance;
    private javax.inject.Provider provider;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->UNINITIALIZED:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(javax.inject.Provider):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->provider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static lazy(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.Lazy {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.Lazy
        // type-ref: com.google.android.datatransport.runtime.dagger.Lazy
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck
        // type-ref: javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.<init>(javax.inject.Provider):void
    }
    public static provider(javax.inject.Provider):javax.inject.Provider {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.<init>(javax.inject.Provider):void
    }
    public static reentrantCheck(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=53, instructions=26, tries=0
        // const-string: "Scoped provider was invoked recursively returning different results: "
        // const-string: " & "
        // const-string: ". This is likely due to a circular dependency."
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.MemoizedSentinel
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->UNINITIALIZED:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public get():java.lang.Object {
        // registers=3, insnsUnits=34, instructions=21, tries=1
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->provider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->instance:java.lang.Object
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck->provider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.reentrantCheck(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
