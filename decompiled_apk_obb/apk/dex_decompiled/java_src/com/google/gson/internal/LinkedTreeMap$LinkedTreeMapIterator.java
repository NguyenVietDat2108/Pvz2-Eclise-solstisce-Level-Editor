package com.google.gson.internal;
// SourceFile: LinkedTreeMap.java from classes2.dex
abstract class LinkedTreeMap$LinkedTreeMapIterator implements java.util.Iterator {
    int expectedModCount;
    com.google.gson.internal.LinkedTreeMap$Node lastReturned;
    com.google.gson.internal.LinkedTreeMap$Node next;
    final com.google.gson.internal.LinkedTreeMap this$0;

    <init>(com.google.gson.internal.LinkedTreeMap):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->header:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->expectedModCount:int
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->header:com.google.gson.internal.LinkedTreeMap$Node
    }
    final nextNode():com.google.gson.internal.LinkedTreeMap$Node {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->header:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->expectedModCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedTreeMap$Node
        // invoke: java.util.ConcurrentModificationException.<init>():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final remove():void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$LinkedTreeMapIterator->expectedModCount:int
        // invoke: com.google.gson.internal.LinkedTreeMap.removeInternal(com.google.gson.internal.LinkedTreeMap$Node, boolean):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
