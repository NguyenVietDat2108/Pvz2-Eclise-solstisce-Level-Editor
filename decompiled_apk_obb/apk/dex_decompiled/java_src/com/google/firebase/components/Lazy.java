package com.google.firebase.components;
// SourceFile: Lazy.java from classes2.dex
public class Lazy implements com.google.firebase.inject.Provider {
    private static final java.lang.Object UNINITIALIZED;
    private java.lang.Object instance;
    private com.google.firebase.inject.Provider provider;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->UNINITIALIZED:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.firebase.inject.Provider):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.components.Lazy->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->provider:com.google.firebase.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.components.Lazy->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public get():java.lang.Object {
        // registers=3, insnsUnits=28, instructions=18, tries=1
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->UNINITIALIZED:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->provider:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->provider:com.google.firebase.inject.Provider
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
    }
    isInitialized():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.firebase.components.Lazy->instance:java.lang.Object
        // field-ref: com.google.firebase.components.Lazy->UNINITIALIZED:java.lang.Object
    }
}
