package com.google.firebase.components;
// SourceFile: ComponentRuntime.java from classes2.dex
public final class ComponentRuntime$Builder {
    private final java.util.List additionalComponents;
    private final java.util.concurrent.Executor defaultExecutor;
    private final java.util.List lazyRegistrars;

    <init>(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->lazyRegistrars:java.util.List
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->additionalComponents:java.util.List
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->defaultExecutor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    static lambda$addComponentRegistrar$0(com.google.firebase.components.ComponentRegistrar):com.google.firebase.components.ComponentRegistrar {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public addComponent(com.google.firebase.components.Component):com.google.firebase.components.ComponentRuntime$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->additionalComponents:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addComponentRegistrar(com.google.firebase.components.ComponentRegistrar):com.google.firebase.components.ComponentRuntime$Builder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.components.-$$Lambda$ComponentRuntime$Builder$zALdpHRUq1MLquOd6LSJTHoIM3w
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->lazyRegistrars:java.util.List
        // invoke: com.google.firebase.components.-$$Lambda$ComponentRuntime$Builder$zALdpHRUq1MLquOd6LSJTHoIM3w.<init>(com.google.firebase.components.ComponentRegistrar):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addLazyComponentRegistrars(java.util.Collection):com.google.firebase.components.ComponentRuntime$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->lazyRegistrars:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public build():com.google.firebase.components.ComponentRuntime {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.firebase.components.ComponentRuntime
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->defaultExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->lazyRegistrars:java.util.List
        // field-ref: com.google.firebase.components.ComponentRuntime$Builder->additionalComponents:java.util.List
        // invoke: com.google.firebase.components.ComponentRuntime.<init>(java.util.concurrent.Executor, java.lang.Iterable, java.util.Collection, com.google.firebase.components.ComponentRuntime$1):void
    }
}
