package com.google.gson.internal;
// SourceFile: LinkedTreeMap.java from classes2.dex
final class LinkedTreeMap$Node implements java.util.Map$Entry {
    int height;
    final java.lang.Object key;
    com.google.gson.internal.LinkedTreeMap$Node left;
    com.google.gson.internal.LinkedTreeMap$Node next;
    com.google.gson.internal.LinkedTreeMap$Node parent;
    com.google.gson.internal.LinkedTreeMap$Node prev;
    com.google.gson.internal.LinkedTreeMap$Node right;
    java.lang.Object value;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.gson.internal.LinkedTreeMap$Node, java.lang.Object, com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public first():com.google.gson.internal.LinkedTreeMap$Node {
        // registers=4, insnsUnits=12, instructions=9, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
    }
    public getKey():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
    }
    public getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public last():com.google.gson.internal.LinkedTreeMap$Node {
        // registers=4, insnsUnits=12, instructions=9, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
