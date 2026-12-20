package com.google.android.datatransport.runtime.backends;
// SourceFile: MetadataBackendRegistry.java from classes.dex
class MetadataBackendRegistry implements com.google.android.datatransport.runtime.backends.BackendRegistry {
    private static final java.lang.String BACKEND_KEY_PREFIX;
    private static final java.lang.String TAG;
    private final com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider backendFactoryProvider;
    private final java.util.Map backends;
    private final com.google.android.datatransport.runtime.backends.CreationContextFactory creationContextFactory;

    <init>(android.content.Context, com.google.android.datatransport.runtime.backends.CreationContextFactory):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider.<init>(android.content.Context):void
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry.<init>(com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider, com.google.android.datatransport.runtime.backends.CreationContextFactory):void
    }
    <init>(com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider, com.google.android.datatransport.runtime.backends.CreationContextFactory):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->backends:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->backendFactoryProvider:com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->creationContextFactory:com.google.android.datatransport.runtime.backends.CreationContextFactory
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public get(java.lang.String):com.google.android.datatransport.runtime.backends.TransportBackend {
        // registers=4, insnsUnits=50, instructions=30, tries=3
        // type-ref: com.google.android.datatransport.runtime.backends.TransportBackend
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->backends:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->backends:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->backendFactoryProvider:com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->creationContextFactory:com.google.android.datatransport.runtime.backends.CreationContextFactory
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry->backends:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider.get(java.lang.String):com.google.android.datatransport.runtime.backends.BackendFactory
        // invoke: com.google.android.datatransport.runtime.backends.CreationContextFactory.create(java.lang.String):com.google.android.datatransport.runtime.backends.CreationContext
        // invoke: com.google.android.datatransport.runtime.backends.BackendFactory.create(com.google.android.datatransport.runtime.backends.CreationContext):com.google.android.datatransport.runtime.backends.TransportBackend
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
