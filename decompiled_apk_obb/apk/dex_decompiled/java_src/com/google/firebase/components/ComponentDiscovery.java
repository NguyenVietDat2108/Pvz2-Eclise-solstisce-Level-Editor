package com.google.firebase.components;
// SourceFile: ComponentDiscovery.java from classes2.dex
public final class ComponentDiscovery {
    private static final java.lang.String COMPONENT_KEY_PREFIX;
    private static final java.lang.String COMPONENT_SENTINEL_VALUE;
    static final java.lang.String TAG;
    private final java.lang.Object context;
    private final com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever retriever;

    <init>(java.lang.Object, com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.components.ComponentDiscovery->context:java.lang.Object
        // field-ref: com.google.firebase.components.ComponentDiscovery->retriever:com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever
        // invoke: java.lang.Object.<init>():void
    }
    public static forContext(android.content.Context, java.lang.Class):com.google.firebase.components.ComponentDiscovery {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.components.ComponentDiscovery
        // type-ref: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever
        // invoke: com.google.firebase.components.ComponentDiscovery$MetadataRegistrarNameRetriever.<init>(java.lang.Class, com.google.firebase.components.ComponentDiscovery$1):void
        // invoke: com.google.firebase.components.ComponentDiscovery.<init>(java.lang.Object, com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever):void
    }
    private static instantiate(java.lang.String):com.google.firebase.components.ComponentRegistrar {
        // registers=9, insnsUnits=131, instructions=70, tries=1
        // const-string: "Could not instantiate %s"
        // const-string: "Could not instantiate %s."
        // const-string: "Class %s is not an instance of %s"
        // const-string: "com.google.firebase.components.ComponentRegistrar"
        // const-string: "Class %s is not an found."
        // const-string: "ComponentDiscovery"
        // type-ref: com.google.firebase.components.ComponentRegistrar
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.components.ComponentRegistrar
        // type-ref: com.google.firebase.components.InvalidRegistrarException
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.components.InvalidRegistrarException
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.components.InvalidRegistrarException
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.components.InvalidRegistrarException
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.components.InvalidRegistrarException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.InvalidRegistrarException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.InvalidRegistrarException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.InvalidRegistrarException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.InvalidRegistrarException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.InvalidRegistrarException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    static lambda$discoverLazy$0(java.lang.String):com.google.firebase.components.ComponentRegistrar {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.components.ComponentDiscovery.instantiate(java.lang.String):com.google.firebase.components.ComponentRegistrar
    }
    public discover():java.util.List {
        // registers=6, insnsUnits=49, instructions=25, tries=1
        // const-string: "ComponentDiscovery"
        // const-string: "Invalid component registrar."
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.components.ComponentDiscovery->retriever:com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever
        // field-ref: com.google.firebase.components.ComponentDiscovery->context:java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever.retrieve(java.lang.Object):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.ComponentDiscovery.instantiate(java.lang.String):com.google.firebase.components.ComponentRegistrar
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public discoverLazy():java.util.List {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.google.firebase.components.-$$Lambda$ComponentDiscovery$g7eF8YtNQOk49-ub0JV5u7HvrjE
        // field-ref: com.google.firebase.components.ComponentDiscovery->retriever:com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever
        // field-ref: com.google.firebase.components.ComponentDiscovery->context:java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.components.ComponentDiscovery$RegistrarNameRetriever.retrieve(java.lang.Object):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.-$$Lambda$ComponentDiscovery$g7eF8YtNQOk49-ub0JV5u7HvrjE.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
