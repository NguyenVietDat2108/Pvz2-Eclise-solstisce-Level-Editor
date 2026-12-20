package com.google.firebase.components;
// SourceFile: ComponentDiscovery.java from classes2.dex
class ComponentDiscovery$MetadataRegistrarNameRetriever implements com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever {
    private final java.lang.Class discoveryService;

    private <init>(java.lang.Class):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever->discoveryService:java.lang.Class
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.Class, com.google.firebase.components.ComponentDiscovery$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever.<init>(java.lang.Class):void
    }
    private getMetadata(android.content.Context):android.os.Bundle {
        // registers=7, insnsUnits=62, instructions=30, tries=1
        // const-string: "ComponentDiscovery"
        // const-string: "Context has no PackageManager."
        // const-string: " has no service info."
        // const-string: "Application info not found."
        // type-ref: android.content.ComponentName
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever->discoveryService:java.lang.Class
        // field-ref: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever->discoveryService:java.lang.Class
        // field-ref: android.content.pm.ServiceInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.pm.PackageManager.getServiceInfo(android.content.ComponentName, int):android.content.pm.ServiceInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public retrieve(android.content.Context):java.util.List {
        // registers=7, insnsUnits=74, instructions=37, tries=0
        // const-string: "ComponentDiscovery"
        // const-string: "Could not retrieve metadata, returning empty list of registrars."
        // const-string: "com.google.firebase.components.ComponentRegistrar"
        // const-string: "com.google.firebase.components:"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever.getMetadata(android.content.Context):android.os.Bundle
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public retrieve(java.lang.Object):java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.content.Context
        // invoke: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever.retrieve(android.content.Context):java.util.List
    }
}
