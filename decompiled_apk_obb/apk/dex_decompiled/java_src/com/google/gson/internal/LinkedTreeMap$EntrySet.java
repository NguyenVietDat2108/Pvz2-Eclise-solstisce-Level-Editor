package com.google.gson.internal;
// SourceFile: LinkedTreeMap.java from classes2.dex
class LinkedTreeMap$EntrySet extends java.util.AbstractSet {
    final com.google.gson.internal.LinkedTreeMap this$0;

    <init>(com.google.gson.internal.LinkedTreeMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: java.util.AbstractSet.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.gson.internal.LinkedTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.findByEntry(java.util.Map$Entry):com.google.gson.internal.LinkedTreeMap$Node
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap$EntrySet$1
        // invoke: com.google.gson.internal.LinkedTreeMap$EntrySet$1.<init>(com.google.gson.internal.LinkedTreeMap$EntrySet):void
    }
    public remove(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.gson.internal.LinkedTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.findByEntry(java.util.Map$Entry):com.google.gson.internal.LinkedTreeMap$Node
        // invoke: com.google.gson.internal.LinkedTreeMap.removeInternal(com.google.gson.internal.LinkedTreeMap$Node, boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
    }
}
