package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: InstanceFactory.java from classes.dex
public final class InstanceFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory, com.google.android.datatransport.runtime.dagger.Lazy {
    private static final com.google.android.datatransport.runtime.dagger.internal.InstanceFactory NULL_INSTANCE_FACTORY;
    private final java.lang.Object instance;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory->NULL_INSTANCE_FACTORY:com.google.android.datatransport.runtime.dagger.internal.InstanceFactory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.<init>(java.lang.Object):void
    }
    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory->instance:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.Factory {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "instance cannot be null"
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.<init>(java.lang.Object):void
    }
    public static createNullable(java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.Factory {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.nullInstanceFactory():com.google.android.datatransport.runtime.dagger.internal.InstanceFactory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.<init>(java.lang.Object):void
    }
    private static nullInstanceFactory():com.google.android.datatransport.runtime.dagger.internal.InstanceFactory {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory->NULL_INSTANCE_FACTORY:com.google.android.datatransport.runtime.dagger.internal.InstanceFactory
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory->instance:java.lang.Object
    }
}
