package com.google.gson.internal;
// SourceFile: LinkedTreeMap.java from classes2.dex
final class LinkedTreeMap$KeySet extends java.util.AbstractSet {
    final com.google.gson.internal.LinkedTreeMap this$0;

    <init>(com.google.gson.internal.LinkedTreeMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$KeySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: java.util.AbstractSet.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$KeySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$KeySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.containsKey(java.lang.Object):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap$KeySet$1
        // invoke: com.google.gson.internal.LinkedTreeMap$KeySet$1.<init>(com.google.gson.internal.LinkedTreeMap$KeySet):void
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$KeySet->this$0:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.removeInternalByKey(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node
    }
    public size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$KeySet->this$0:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
    }
}
