package com.google.firebase.components;
// SourceFile: Component.java from classes2.dex
public class Component$Builder {
    private final java.util.Set dependencies;
    private com.google.firebase.components.ComponentFactory factory;
    private int instantiation;
    private final java.util.Set providedInterfaces;
    private java.util.Set publishedEvents;
    private int type;

    private <init>(java.lang.Class, java.lang.Class[]):void {
        // registers=6, insnsUnits=54, instructions=25, tries=0
        // const-string: "Null interface"
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: com.google.firebase.components.Component$Builder->providedInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.Component$Builder->dependencies:java.util.Set
        // field-ref: com.google.firebase.components.Component$Builder->instantiation:int
        // field-ref: com.google.firebase.components.Component$Builder->type:int
        // field-ref: com.google.firebase.components.Component$Builder->publishedEvents:java.util.Set
        // field-ref: com.google.firebase.components.Component$Builder->providedInterfaces:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    <init>(java.lang.Class, java.lang.Class[], com.google.firebase.components.Component$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.Component$Builder.<init>(java.lang.Class, java.lang.Class[]):void
    }
    static access$100(com.google.firebase.components.Component$Builder):com.google.firebase.components.Component$Builder {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.components.Component$Builder.intoSet():com.google.firebase.components.Component$Builder
    }
    private intoSet():com.google.firebase.components.Component$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.firebase.components.Component$Builder->type:int
    }
    private setInstantiation(int):com.google.firebase.components.Component$Builder {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "Instantiation type has already been set."
        // field-ref: com.google.firebase.components.Component$Builder->instantiation:int
        // field-ref: com.google.firebase.components.Component$Builder->instantiation:int
        // invoke: com.google.firebase.components.Preconditions.checkState(boolean, java.lang.String):void
    }
    private validateInterface(java.lang.Class):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "Components are not allowed to depend on interfaces they themselves provide."
        // field-ref: com.google.firebase.components.Component$Builder->providedInterfaces:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Preconditions.checkArgument(boolean, java.lang.String):void
    }
    public add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "Null dependency"
        // field-ref: com.google.firebase.components.Component$Builder->dependencies:java.util.Set
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: com.google.firebase.components.Component$Builder.validateInterface(java.lang.Class):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public alwaysEager():com.google.firebase.components.Component$Builder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.components.Component$Builder.setInstantiation(int):com.google.firebase.components.Component$Builder
    }
    public build():com.google.firebase.components.Component {
        // registers=11, insnsUnits=42, instructions=22, tries=0
        // const-string: "Missing required property: factory."
        // type-ref: com.google.firebase.components.Component
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: com.google.firebase.components.Component$Builder->factory:com.google.firebase.components.ComponentFactory
        // field-ref: com.google.firebase.components.Component$Builder->providedInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.Component$Builder->dependencies:java.util.Set
        // field-ref: com.google.firebase.components.Component$Builder->instantiation:int
        // field-ref: com.google.firebase.components.Component$Builder->type:int
        // field-ref: com.google.firebase.components.Component$Builder->factory:com.google.firebase.components.ComponentFactory
        // field-ref: com.google.firebase.components.Component$Builder->publishedEvents:java.util.Set
        // invoke: com.google.firebase.components.Preconditions.checkState(boolean, java.lang.String):void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: com.google.firebase.components.Component.<init>(java.util.Set, java.util.Set, int, int, com.google.firebase.components.ComponentFactory, java.util.Set, com.google.firebase.components.Component$1):void
    }
    public eagerInDefaultApp():com.google.firebase.components.Component$Builder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.components.Component$Builder.setInstantiation(int):com.google.firebase.components.Component$Builder
    }
    public factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "Null factory"
        // type-ref: com.google.firebase.components.ComponentFactory
        // field-ref: com.google.firebase.components.Component$Builder->factory:com.google.firebase.components.ComponentFactory
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public publishes(java.lang.Class):com.google.firebase.components.Component$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.Component$Builder->publishedEvents:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
}
