package com.vungle.warren;
// SourceFile: OperationSequence.java from classes2.dex
class OperationSequence {
    private final java.util.PriorityQueue queue;

    <init>():void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.PriorityQueue
        // type-ref: com.vungle.warren.OperationSequence$1
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.OperationSequence$1.<init>(com.vungle.warren.OperationSequence):void
        // invoke: java.util.PriorityQueue.<init>(int, java.util.Comparator):void
    }
    offer(com.vungle.warren.OperationSequence$Entry):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // invoke: java.util.PriorityQueue.offer(java.lang.Object):boolean
    }
    poll():com.vungle.warren.OperationSequence$Entry {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.OperationSequence$Entry
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // invoke: java.util.PriorityQueue.poll():java.lang.Object
    }
    remove(com.vungle.warren.AdRequest):com.vungle.warren.OperationSequence$Entry {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // type-ref: com.vungle.warren.OperationSequence$Entry
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // field-ref: com.vungle.warren.OperationSequence$Entry->operation:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // invoke: java.util.PriorityQueue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdRequest.equals(java.lang.Object):boolean
        // invoke: java.util.PriorityQueue.remove(java.lang.Object):boolean
    }
    removeAll():java.util.List {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.OperationSequence$Entry
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // field-ref: com.vungle.warren.OperationSequence->queue:java.util.PriorityQueue
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.PriorityQueue.isEmpty():boolean
        // invoke: java.util.PriorityQueue.poll():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
