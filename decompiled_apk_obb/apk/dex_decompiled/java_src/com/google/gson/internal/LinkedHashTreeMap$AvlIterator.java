package com.google.gson.internal;
// SourceFile: LinkedHashTreeMap.java from classes2.dex
class LinkedHashTreeMap$AvlIterator {
    private com.google.gson.internal.LinkedHashTreeMap$Node stackTop;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public next():com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=5, insnsUnits=25, instructions=16, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlIterator->stackTop:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlIterator->stackTop:com.google.gson.internal.LinkedHashTreeMap$Node
    }
    reset(com.google.gson.internal.LinkedHashTreeMap$Node):void {
        // registers=4, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlIterator->stackTop:com.google.gson.internal.LinkedHashTreeMap$Node
    }
}
