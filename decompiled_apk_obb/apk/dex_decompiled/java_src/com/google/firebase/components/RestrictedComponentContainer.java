package com.google.firebase.components;
// SourceFile: RestrictedComponentContainer.java from classes2.dex
final class RestrictedComponentContainer extends com.google.firebase.components.AbstractComponentContainer {
    private final java.util.Set allowedDeferredInterfaces;
    private final java.util.Set allowedDirectInterfaces;
    private final java.util.Set allowedProviderInterfaces;
    private final java.util.Set allowedPublishedEvents;
    private final java.util.Set allowedSetDirectInterfaces;
    private final java.util.Set allowedSetProviderInterfaces;
    private final com.google.firebase.components.ComponentContainer delegateContainer;

    <init>(com.google.firebase.components.Component, com.google.firebase.components.ComponentContainer):void {
        // registers=11, insnsUnits=166, instructions=80, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: com.google.firebase.components.Dependency
        // type-ref: com.google.firebase.events.Publisher
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedDirectInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedProviderInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedDeferredInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedSetDirectInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedSetProviderInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedPublishedEvents:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->delegateContainer:com.google.firebase.components.ComponentContainer
        // invoke: com.google.firebase.components.AbstractComponentContainer.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.firebase.components.Component.getDependencies():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.Dependency.isDirectInjection():boolean
        // invoke: com.google.firebase.components.Dependency.isSet():boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Dependency.isDeferred():boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Dependency.isSet():boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Component.getPublishedEvents():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: com.google.firebase.components.Component.getPublishedEvents():java.util.Set
    }
    public get(java.lang.Class):java.lang.Object {
        // registers=5, insnsUnits=51, instructions=27, tries=0
        // const-string: "Attempting to request an undeclared dependency %s."
        // type-ref: com.google.firebase.events.Publisher
        // type-ref: com.google.firebase.components.RestrictedComponentContainer$RestrictedPublisher
        // type-ref: com.google.firebase.events.Publisher
        // type-ref: com.google.firebase.components.DependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedDirectInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->delegateContainer:com.google.firebase.components.ComponentContainer
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedPublishedEvents:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.components.RestrictedComponentContainer$RestrictedPublisher.<init>(java.util.Set, com.google.firebase.events.Publisher):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
    public getDeferred(java.lang.Class):com.google.firebase.inject.Deferred {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "Attempting to request an undeclared dependency Deferred<%s>."
        // type-ref: com.google.firebase.components.DependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedDeferredInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->delegateContainer:com.google.firebase.components.ComponentContainer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.components.ComponentContainer.getDeferred(java.lang.Class):com.google.firebase.inject.Deferred
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
    public getProvider(java.lang.Class):com.google.firebase.inject.Provider {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "Attempting to request an undeclared dependency Provider<%s>."
        // type-ref: com.google.firebase.components.DependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedProviderInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->delegateContainer:com.google.firebase.components.ComponentContainer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
    public setOf(java.lang.Class):java.util.Set {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "Attempting to request an undeclared dependency Set<%s>."
        // type-ref: com.google.firebase.components.DependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedSetDirectInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->delegateContainer:com.google.firebase.components.ComponentContainer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.components.ComponentContainer.setOf(java.lang.Class):java.util.Set
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
    public setOfProvider(java.lang.Class):com.google.firebase.inject.Provider {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "Attempting to request an undeclared dependency Provider<Set<%s>>."
        // type-ref: com.google.firebase.components.DependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->allowedSetProviderInterfaces:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer->delegateContainer:com.google.firebase.components.ComponentContainer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.components.ComponentContainer.setOfProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
}
