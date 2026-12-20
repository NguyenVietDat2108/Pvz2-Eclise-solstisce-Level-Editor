package com.google.firebase.components;
// SourceFile: Component.java from classes2.dex
public final class Component {
    private final java.util.Set dependencies;
    private final com.google.firebase.components.ComponentFactory factory;
    private final int instantiation;
    private final java.util.Set providedInterfaces;
    private final java.util.Set publishedEvents;
    private final int type;

    private <init>(java.util.Set, java.util.Set, int, int, com.google.firebase.components.ComponentFactory, java.util.Set):void {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.firebase.components.Component->providedInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.Component->dependencies:java.util.Set
        // field-ref: com.google.firebase.components.Component->instantiation:int
        // field-ref: com.google.firebase.components.Component->type:int
        // field-ref: com.google.firebase.components.Component->factory:com.google.firebase.components.ComponentFactory
        // field-ref: com.google.firebase.components.Component->publishedEvents:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    <init>(java.util.Set, java.util.Set, int, int, com.google.firebase.components.ComponentFactory, java.util.Set, com.google.firebase.components.Component$1):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.Component.<init>(java.util.Set, java.util.Set, int, int, com.google.firebase.components.ComponentFactory, java.util.Set):void
    }
    public static builder(java.lang.Class):com.google.firebase.components.Component$Builder {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.google.firebase.components.Component$Builder
        // type-ref: java.lang.Class[]
        // invoke: com.google.firebase.components.Component$Builder.<init>(java.lang.Class, java.lang.Class[], com.google.firebase.components.Component$1):void
    }
    public static builder(java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.<init>(java.lang.Class, java.lang.Class[], com.google.firebase.components.Component$1):void
    }
    public static intoSet(java.lang.Object, java.lang.Class):com.google.firebase.components.Component {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.firebase.components.-$$Lambda$Component$Esgy7uzOaQwa9tXOn9zh_b3kuIw
        // invoke: com.google.firebase.components.Component.intoSetBuilder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.-$$Lambda$Component$Esgy7uzOaQwa9tXOn9zh_b3kuIw.<init>(java.lang.Object):void
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
    }
    public static intoSetBuilder(java.lang.Class):com.google.firebase.components.Component$Builder {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.access$100(com.google.firebase.components.Component$Builder):com.google.firebase.components.Component$Builder
    }
    static lambda$intoSet$2(java.lang.Object, com.google.firebase.components.ComponentContainer):java.lang.Object {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    static lambda$of$0(java.lang.Object, com.google.firebase.components.ComponentContainer):java.lang.Object {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    static lambda$of$1(java.lang.Object, com.google.firebase.components.ComponentContainer):java.lang.Object {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static of(java.lang.Class, java.lang.Object):com.google.firebase.components.Component {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.firebase.components.-$$Lambda$Component$JEcWqqziKQshbZAaNu93O61Zdxk
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.-$$Lambda$Component$JEcWqqziKQshbZAaNu93O61Zdxk.<init>(java.lang.Object):void
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
    }
    public static of(java.lang.Object, java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.firebase.components.-$$Lambda$Component$KryL7UebsJ6sFV-CDK2Yw3_BWQc
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.-$$Lambda$Component$KryL7UebsJ6sFV-CDK2Yw3_BWQc.<init>(java.lang.Object):void
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
    }
    public getDependencies():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.Component->dependencies:java.util.Set
    }
    public getFactory():com.google.firebase.components.ComponentFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.Component->factory:com.google.firebase.components.ComponentFactory
    }
    public getProvidedInterfaces():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.Component->providedInterfaces:java.util.Set
    }
    public getPublishedEvents():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.Component->publishedEvents:java.util.Set
    }
    public isAlwaysEager():boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.firebase.components.Component->instantiation:int
    }
    public isEagerInDefaultApp():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.firebase.components.Component->instantiation:int
    }
    public isLazy():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.firebase.components.Component->instantiation:int
    }
    public isValue():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.firebase.components.Component->type:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=68, instructions=30, tries=0
        // const-string: "Component<"
        // const-string: ">{"
        // const-string: ", type="
        // const-string: ", deps="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.components.Component->providedInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.Component->instantiation:int
        // field-ref: com.google.firebase.components.Component->type:int
        // field-ref: com.google.firebase.components.Component->dependencies:java.util.Set
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.Set.toArray():java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.toArray():java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
