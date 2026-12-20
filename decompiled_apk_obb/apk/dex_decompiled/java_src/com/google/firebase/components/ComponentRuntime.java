package com.google.firebase.components;
// SourceFile: ComponentRuntime.java from classes2.dex
public class ComponentRuntime extends com.google.firebase.components.AbstractComponentContainer implements com.google.firebase.dynamicloading.ComponentLoader {
    private static final com.google.firebase.inject.Provider EMPTY_PROVIDER;
    private final java.util.Map components;
    private final java.util.concurrent.atomic.AtomicReference eagerComponentsInitializedWith;
    private final com.google.firebase.components.EventBus eventBus;
    private final java.util.Map lazyInstanceMap;
    private final java.util.Map lazySetMap;
    private final java.util.List unprocessedRegistrarProviders;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.components.-$$Lambda$JenbCIFSyDrsXj6dZkV_P-yGdZs->INSTANCE:com.google.firebase.components.-$$Lambda$JenbCIFSyDrsXj6dZkV_P-yGdZs
        // field-ref: com.google.firebase.components.ComponentRuntime->EMPTY_PROVIDER:com.google.firebase.inject.Provider
    }
    private <init>(java.util.concurrent.Executor, java.lang.Iterable, java.util.Collection):void {
        // registers=10, insnsUnits=108, instructions=51, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.firebase.components.EventBus
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.components.EventBus
        // type-ref: java.lang.Class[]
        // type-ref: com.google.firebase.events.Subscriber
        // type-ref: com.google.firebase.events.Publisher
        // type-ref: com.google.firebase.dynamicloading.ComponentLoader
        // type-ref: java.lang.Class[]
        // type-ref: com.google.firebase.components.Component
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->eagerComponentsInitializedWith:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.components.ComponentRuntime->eventBus:com.google.firebase.components.EventBus
        // field-ref: com.google.firebase.components.ComponentRuntime->unprocessedRegistrarProviders:java.util.List
        // invoke: com.google.firebase.components.AbstractComponentContainer.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.firebase.components.EventBus.<init>(java.util.concurrent.Executor):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.components.Component.of(java.lang.Object, java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Component.of(java.lang.Object, java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.ComponentRuntime.iterableToList(java.lang.Iterable):java.util.List
        // invoke: com.google.firebase.components.ComponentRuntime.discoverComponents(java.util.List):void
    }
    <init>(java.util.concurrent.Executor, java.lang.Iterable, java.util.Collection, com.google.firebase.components.ComponentRuntime$1):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.ComponentRuntime.<init>(java.util.concurrent.Executor, java.lang.Iterable, java.util.Collection):void
    }
    public <init>(java.util.concurrent.Executor, java.lang.Iterable, com.google.firebase.components.Component[]):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.components.ComponentRuntime.toProviders(java.lang.Iterable):java.lang.Iterable
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.firebase.components.ComponentRuntime.<init>(java.util.concurrent.Executor, java.lang.Iterable, java.util.Collection):void
    }
    public static builder(java.util.concurrent.Executor):com.google.firebase.components.ComponentRuntime$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.<init>(java.util.concurrent.Executor):void
    }
    private discoverComponents(java.util.List):void {
        // registers=7, insnsUnits=163, instructions=80, tries=4
        // const-string: "ComponentDiscovery"
        // const-string: "Invalid component registrar."
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.inject.Provider
        // type-ref: com.google.firebase.components.ComponentRegistrar
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.components.Component
        // type-ref: com.google.firebase.components.Lazy
        // type-ref: com.google.firebase.components.-$$Lambda$ComponentRuntime$4FqOW9eOQsvFYo-HpMfxCOnPQr0
        // type-ref: java.lang.Runnable
        // field-ref: com.google.firebase.components.ComponentRuntime->unprocessedRegistrarProviders:java.util.List
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.components.ComponentRegistrar.getComponents():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.Iterator.remove():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.firebase.components.CycleDetector.detect(java.util.List):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.google.firebase.components.CycleDetector.detect(java.util.List):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.-$$Lambda$ComponentRuntime$4FqOW9eOQsvFYo-HpMfxCOnPQr0.<init>(com.google.firebase.components.ComponentRuntime, com.google.firebase.components.Component):void
        // invoke: com.google.firebase.components.Lazy.<init>(com.google.firebase.inject.Provider):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.ComponentRuntime.processInstanceComponents(java.util.List):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.firebase.components.ComponentRuntime.processSetComponents():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.firebase.components.ComponentRuntime.processDependencies():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Runnable.run():void
        // invoke: com.google.firebase.components.ComponentRuntime.maybeInitializeEagerComponents():void
    }
    private doInitializeEagerComponents(java.util.Map, boolean):void {
        // registers=6, insnsUnits=56, instructions=28, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.firebase.components.Component
        // type-ref: com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.ComponentRuntime->eventBus:com.google.firebase.components.EventBus
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.components.Component.isAlwaysEager():boolean
        // invoke: com.google.firebase.components.Component.isEagerInDefaultApp():boolean
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.components.EventBus.enablePublishingAndFlushPending():void
    }
    private static iterableToList(java.lang.Iterable):java.util.List {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    static lambda$processInstanceComponents$2(com.google.firebase.components.OptionalProvider, com.google.firebase.inject.Provider):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.OptionalProvider.set(com.google.firebase.inject.Provider):void
    }
    static lambda$processSetComponents$3(com.google.firebase.components.LazySet, com.google.firebase.inject.Provider):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.LazySet.add(com.google.firebase.inject.Provider):void
    }
    static lambda$toProviders$1(com.google.firebase.components.ComponentRegistrar):com.google.firebase.components.ComponentRegistrar {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private maybeInitializeEagerComponents():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.firebase.components.ComponentRuntime->eagerComponentsInitializedWith:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.components.ComponentRuntime.doInitializeEagerComponents(java.util.Map, boolean):void
    }
    private processDependencies():void {
        // registers=7, insnsUnits=142, instructions=73, tries=0
        // const-string: "Unsatisfied dependency for component %s: %s"
        // type-ref: com.google.firebase.components.Component
        // type-ref: com.google.firebase.components.Dependency
        // type-ref: com.google.firebase.components.MissingDependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.Component.getDependencies():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.Dependency.isSet():boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.firebase.components.LazySet.fromCollection(java.util.Collection):com.google.firebase.components.LazySet
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.firebase.components.Dependency.isRequired():boolean
        // invoke: com.google.firebase.components.Dependency.isSet():boolean
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: com.google.firebase.components.OptionalProvider.empty():com.google.firebase.components.OptionalProvider
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Dependency.getInterface():java.lang.Class
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.MissingDependencyException.<init>(java.lang.String):void
    }
    private processInstanceComponents(java.util.List):java.util.List {
        // registers=7, insnsUnits=90, instructions=45, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.components.Component
        // type-ref: com.google.firebase.inject.Provider
        // type-ref: java.lang.Class
        // type-ref: com.google.firebase.inject.Provider
        // type-ref: com.google.firebase.components.OptionalProvider
        // type-ref: com.google.firebase.components.-$$Lambda$ComponentRuntime$rYmcV5pGrXiNpLs8c89q9g50iDU
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.Component.isValue():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Component.getProvidedInterfaces():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.-$$Lambda$ComponentRuntime$rYmcV5pGrXiNpLs8c89q9g50iDU.<init>(com.google.firebase.components.OptionalProvider, com.google.firebase.inject.Provider):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private processSetComponents():java.util.List {
        // registers=8, insnsUnits=193, instructions=95, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.firebase.components.Component
        // type-ref: com.google.firebase.inject.Provider
        // type-ref: java.lang.Class
        // type-ref: java.util.HashSet
        // type-ref: java.util.Set
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Class
        // type-ref: java.util.Collection
        // type-ref: com.google.firebase.components.LazySet
        // type-ref: java.util.Set
        // type-ref: com.google.firebase.inject.Provider
        // type-ref: com.google.firebase.components.-$$Lambda$ComponentRuntime$Y75lFCmLX6L7I9D2ho_1zXa-Rkw
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.firebase.components.Component.isValue():boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.components.Component.getProvidedInterfaces():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.components.LazySet.fromCollection(java.util.Collection):com.google.firebase.components.LazySet
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.-$$Lambda$ComponentRuntime$Y75lFCmLX6L7I9D2ho_1zXa-Rkw.<init>(com.google.firebase.components.LazySet, com.google.firebase.inject.Provider):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private static toProviders(java.lang.Iterable):java.lang.Iterable {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.components.ComponentRegistrar
        // type-ref: com.google.firebase.components.-$$Lambda$ComponentRuntime$5qUnAQ0ttiGgHiDwTaMrvhq4d90
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.-$$Lambda$ComponentRuntime$5qUnAQ0ttiGgHiDwTaMrvhq4d90.<init>(com.google.firebase.components.ComponentRegistrar):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public discoverComponents():void {
        // registers=2, insnsUnits=24, instructions=15, tries=2
        // type-ref: java.util.ArrayList
        // field-ref: com.google.firebase.components.ComponentRuntime->unprocessedRegistrarProviders:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.components.ComponentRuntime.discoverComponents(java.util.List):void
    }
    public get(java.lang.Class):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.components.AbstractComponentContainer.get(java.lang.Class):java.lang.Object
    }
    public getDeferred(java.lang.Class):com.google.firebase.inject.Deferred {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.firebase.components.OptionalProvider
        // type-ref: com.google.firebase.components.OptionalProvider
        // invoke: com.google.firebase.components.ComponentRuntime.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.OptionalProvider.empty():com.google.firebase.components.OptionalProvider
        // invoke: com.google.firebase.components.OptionalProvider.of(com.google.firebase.inject.Provider):com.google.firebase.components.OptionalProvider
    }
    public getProvider(java.lang.Class):com.google.firebase.inject.Provider {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // const-string: "Null interface requested."
        // type-ref: com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.ComponentRuntime->lazyInstanceMap:java.util.Map
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public initializeAllComponentsForTests():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
    }
    public initializeEagerComponents(boolean):void {
        // registers=5, insnsUnits=30, instructions=18, tries=2
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.components.ComponentRuntime->eagerComponentsInitializedWith:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.components.ComponentRuntime->components:java.util.Map
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.firebase.components.ComponentRuntime.doInitializeEagerComponents(java.util.Map, boolean):void
    }
    public lambda$discoverComponents$0$ComponentRuntime(com.google.firebase.components.Component):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.firebase.components.RestrictedComponentContainer
        // invoke: com.google.firebase.components.Component.getFactory():com.google.firebase.components.ComponentFactory
        // invoke: com.google.firebase.components.RestrictedComponentContainer.<init>(com.google.firebase.components.Component, com.google.firebase.components.ComponentContainer):void
        // invoke: com.google.firebase.components.ComponentFactory.create(com.google.firebase.components.ComponentContainer):java.lang.Object
    }
    public setOf(java.lang.Class):java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.components.AbstractComponentContainer.setOf(java.lang.Class):java.util.Set
    }
    public setOfProvider(java.lang.Class):com.google.firebase.inject.Provider {
        // registers=3, insnsUnits=20, instructions=14, tries=2
        // type-ref: com.google.firebase.components.LazySet
        // field-ref: com.google.firebase.components.ComponentRuntime->lazySetMap:java.util.Map
        // field-ref: com.google.firebase.components.ComponentRuntime->EMPTY_PROVIDER:com.google.firebase.inject.Provider
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
}
