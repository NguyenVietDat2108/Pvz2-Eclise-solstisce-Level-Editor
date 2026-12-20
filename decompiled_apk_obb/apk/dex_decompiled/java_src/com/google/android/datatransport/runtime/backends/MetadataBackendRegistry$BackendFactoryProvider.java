package com.google.android.datatransport.runtime.backends;
// SourceFile: MetadataBackendRegistry.java from classes.dex
class MetadataBackendRegistry$BackendFactoryProvider {
    private final android.content.Context applicationContext;
    private java.util.Map backendProviders;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider->backendProviders:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider->applicationContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    private discover(android.content.Context):java.util.Map {
        // registers=10, insnsUnits=98, instructions=51, tries=0
        // const-string: "BackendRegistry"
        // const-string: "Could not retrieve metadata, returning empty list of transport backends."
        // const-string: "backend:"
        // const-string: ","
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider.getMetadata(android.content.Context):android.os.Bundle
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getBackendProviders():java.util.Map {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider->backendProviders:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider->backendProviders:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider->backendProviders:java.util.Map
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider.discover(android.content.Context):java.util.Map
    }
    private static getMetadata(android.content.Context):android.os.Bundle {
        // registers=6, insnsUnits=45, instructions=23, tries=1
        // const-string: "BackendRegistry"
        // const-string: "Context has no PackageManager."
        // const-string: "TransportBackendDiscovery has no service info."
        // const-string: "Application info not found."
        // type-ref: android.content.ComponentName
        // type-ref: com.google.android.datatransport.runtime.backends.TransportBackendDiscovery
        // field-ref: android.content.pm.ServiceInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.pm.PackageManager.getServiceInfo(android.content.ComponentName, int):android.content.pm.ServiceInfo
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    get(java.lang.String):com.google.android.datatransport.runtime.backends.BackendFactory {
        // registers=10, insnsUnits=114, instructions=62, tries=1
        // const-string: "Could not instantiate %s"
        // const-string: "Could not instantiate %s."
        // const-string: "BackendRegistry"
        // const-string: "Class %s is not found."
        // type-ref: java.lang.String
        // type-ref: com.google.android.datatransport.runtime.backends.BackendFactory
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.datatransport.runtime.backends.BackendFactory
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry$BackendFactoryProvider.getBackendProviders():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
