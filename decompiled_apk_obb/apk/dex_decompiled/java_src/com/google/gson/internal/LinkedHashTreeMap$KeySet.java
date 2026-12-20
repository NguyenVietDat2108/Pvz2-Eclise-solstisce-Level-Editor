package com.google.gson.internal;
// SourceFile: LinkedHashTreeMap.java from classes2.dex
final class LinkedHashTreeMap$KeySet extends java.util.AbstractSet {
    final com.google.gson.internal.LinkedHashTreeMap this$0;

    <init>(com.google.gson.internal.LinkedHashTreeMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: java.util.AbstractSet.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: com.google.gson.internal.LinkedHashTreeMap.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: com.google.gson.internal.LinkedHashTreeMap.containsKey(java.lang.Object):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet$1
        // invoke: com.google.gson.internal.LinkedHashTreeMap$KeySet$1.<init>(com.google.gson.internal.LinkedHashTreeMap$KeySet):void
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // invoke: com.google.gson.internal.LinkedHashTreeMap.removeInternalByKey(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    public size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet->this$0:com.google.gson.internal.LinkedHashTreeMap
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
    }
}
