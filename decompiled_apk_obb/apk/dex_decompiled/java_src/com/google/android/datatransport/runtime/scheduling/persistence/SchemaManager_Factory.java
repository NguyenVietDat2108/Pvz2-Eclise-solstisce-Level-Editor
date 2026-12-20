package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: SchemaManager_Factory.java from classes.dex
public final class SchemaManager_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider contextProvider;
    private final javax.inject.Provider dbNameProvider;
    private final javax.inject.Provider schemaVersionProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory->contextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory->dbNameProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory->schemaVersionProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(android.content.Context, java.lang.String, int):com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager.<init>(android.content.Context, java.lang.String, int):void
    }
    public get():com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // type-ref: android.content.Context
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory->contextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory->dbNameProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory->schemaVersionProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory.newInstance(android.content.Context, java.lang.String, int):com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory.get():com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
    }
}
