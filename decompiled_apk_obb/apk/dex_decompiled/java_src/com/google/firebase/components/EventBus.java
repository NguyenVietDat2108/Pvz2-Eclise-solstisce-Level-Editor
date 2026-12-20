package com.google.firebase.components;
// SourceFile: EventBus.java from classes2.dex
class EventBus implements com.google.firebase.events.Subscriber, com.google.firebase.events.Publisher {
    private final java.util.concurrent.Executor defaultExecutor;
    private final java.util.Map handlerMap;
    private java.util.Queue pendingEvents;

    <init>(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayDeque
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // field-ref: com.google.firebase.components.EventBus->pendingEvents:java.util.Queue
        // field-ref: com.google.firebase.components.EventBus->defaultExecutor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    private getHandlers(com.google.firebase.events.Event):java.util.Set {
        // registers=3, insnsUnits=29, instructions=18, tries=1
        // type-ref: java.util.Map
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // invoke: com.google.firebase.events.Event.getType():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.Map.entrySet():java.util.Set
    }
    static lambda$publish$0(java.util.Map$Entry, com.google.firebase.events.Event):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.events.EventHandler
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.firebase.events.EventHandler.handle(com.google.firebase.events.Event):void
    }
    enablePublishingAndFlushPending():void {
        // registers=3, insnsUnits=39, instructions=25, tries=2
        // type-ref: com.google.firebase.events.Event
        // field-ref: com.google.firebase.components.EventBus->pendingEvents:java.util.Queue
        // field-ref: com.google.firebase.components.EventBus->pendingEvents:java.util.Queue
        // invoke: java.util.Queue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.components.EventBus.publish(com.google.firebase.events.Event):void
    }
    public publish(com.google.firebase.events.Event):void {
        // registers=6, insnsUnits=55, instructions=31, tries=2
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.concurrent.Executor
        // type-ref: com.google.firebase.components.-$$Lambda$EventBus$_CMgUGVhhqkeRvGUrALJVsHZDM4
        // field-ref: com.google.firebase.components.EventBus->pendingEvents:java.util.Queue
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.google.firebase.components.EventBus.getHandlers(com.google.firebase.events.Event):java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.components.-$$Lambda$EventBus$_CMgUGVhhqkeRvGUrALJVsHZDM4.<init>(java.util.Map$Entry, com.google.firebase.events.Event):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public subscribe(java.lang.Class, com.google.firebase.events.EventHandler):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.EventBus->defaultExecutor:java.util.concurrent.Executor
        // invoke: com.google.firebase.components.EventBus.subscribe(java.lang.Class, java.util.concurrent.Executor, com.google.firebase.events.EventHandler):void
    }
    public subscribe(java.lang.Class, java.util.concurrent.Executor, com.google.firebase.events.EventHandler):void {
        // registers=6, insnsUnits=44, instructions=22, tries=1
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public unsubscribe(java.lang.Class, com.google.firebase.events.EventHandler):void {
        // registers=4, insnsUnits=44, instructions=24, tries=2
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // field-ref: com.google.firebase.components.EventBus->handlerMap:java.util.Map
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.isEmpty():boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
