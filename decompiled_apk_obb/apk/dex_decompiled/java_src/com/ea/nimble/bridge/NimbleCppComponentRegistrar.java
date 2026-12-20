package com.ea.nimble.bridge;
// SourceFile: NimbleCppComponentRegistrar.java from classes.dex
public class NimbleCppComponentRegistrar extends com.ea.nimble.Component {
    public static final java.lang.String COMPONENT_ID;
    static boolean m_baseComponentSetupComplete;
    static java.util.HashMap m_components;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar->m_components:java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Component.<init>():void
    }
    public static getComponentId(com.ea.nimble.Component):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Component.getComponentId():java.lang.String
    }
    private static initialize():void {
        // registers=3, insnsUnits=57, instructions=28, tries=0
        // const-string: "com.ea.nimble.bridge.NimbleCppComponentRegistrar"
        // type-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar
        // type-ref: java.util.Map$Entry
        // type-ref: com.ea.nimble.Component
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar->m_baseComponentSetupComplete:boolean
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar->m_components:java.util.HashMap
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar->m_components:java.util.HashMap
        // invoke: com.ea.nimble.bridge.NimbleCppComponentRegistrar.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: java.util.HashMap.clear():void
    }
    public static register(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar$NimbleCppComponent
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar->m_baseComponentSetupComplete:boolean
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar->m_components:java.util.HashMap
        // invoke: com.ea.nimble.bridge.NimbleCppComponentRegistrar$NimbleCppComponent.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.bridge.NimbleCppComponentRegistrar"
    }
}
