package com.google.gson.internal;
// SourceFile: LinkedHashTreeMap.java from classes2.dex
abstract class LinkedHashTreeMap$LinkedTreeMapIterator implements java.util.Iterator {
    int expectedModCount;
    com.google.gson.internal.LinkedHashTreeMap$Node lastReturned;
    com.google.gson.internal.LinkedHashTreeMap$Node next;
    final com.google.gson.internal.LinkedHashTreeMap this$0;

    <init>(com.google.gson.internal.LinkedHashTreeMap):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->header:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->expectedModCount:int
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->header:com.google.gson.internal.LinkedHashTreeMap$Node
    }
    final nextNode():com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->header:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->expectedModCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: java.util.ConcurrentModificationException.<init>():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final remove():void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->lastReturned:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$LinkedTreeMapIterator->expectedModCount:int
        // invoke: com.google.gson.internal.LinkedHashTreeMap.removeInternal(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
