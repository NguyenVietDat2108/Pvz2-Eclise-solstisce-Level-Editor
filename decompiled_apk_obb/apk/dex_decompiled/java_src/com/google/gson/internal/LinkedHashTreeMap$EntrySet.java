package com.google.gson.internal;
// SourceFile: LinkedHashTreeMap.java from classes2.dex
final class LinkedHashTreeMap$EntrySet extends java.util.AbstractSet {
    final com.google.gson.internal.LinkedHashTreeMap this$0;

    <init>(com.google.gson.internal.LinkedHashTreeMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: java.util.AbstractSet.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: com.google.gson.internal.LinkedHashTreeMap.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: com.google.gson.internal.LinkedHashTreeMap.findByEntry(java.util.Map$Entry):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet$1
        // invoke: com.google.gson.internal.LinkedHashTreeMap$EntrySet$1.<init>(com.google.gson.internal.LinkedHashTreeMap$EntrySet):void
    }
    public remove(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: com.google.gson.internal.LinkedHashTreeMap.findByEntry(java.util.Map$Entry):com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap.removeInternal(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
    }
}
