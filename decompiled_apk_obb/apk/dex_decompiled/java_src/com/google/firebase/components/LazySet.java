package com.google.firebase.components;
// SourceFile: LazySet.java from classes2.dex
class LazySet implements com.google.firebase.inject.Provider {
    private java.util.Set actualSet;
    private java.util.Set providers;

    <init>(java.util.Collection):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->providers:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->providers:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    static fromCollection(java.util.Collection):com.google.firebase.components.LazySet {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.Set
        // type-ref: com.google.firebase.components.LazySet
        // invoke: com.google.firebase.components.LazySet.<init>(java.util.Collection):void
    }
    private updateSet():void {
        // registers=4, insnsUnits=39, instructions=24, tries=1
        // type-ref: com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.LazySet->providers:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->providers:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    add(com.google.firebase.inject.Provider):void {
        // registers=3, insnsUnits=25, instructions=15, tries=1
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->providers:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.components.LazySet.get():java.util.Set
    }
    public get():java.util.Set {
        // registers=2, insnsUnits=35, instructions=20, tries=1
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // field-ref: com.google.firebase.components.LazySet->actualSet:java.util.Set
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: com.google.firebase.components.LazySet.updateSet():void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
}
