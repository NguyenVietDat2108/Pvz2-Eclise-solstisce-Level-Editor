package com.google.gson.internal;
// SourceFile: LinkedHashTreeMap.java from classes2.dex
final class LinkedHashTreeMap$AvlBuilder {
    private int leavesSkipped;
    private int leavesToSkip;
    private int size;
    private com.google.gson.internal.LinkedHashTreeMap$Node stack;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    add(com.google.gson.internal.LinkedHashTreeMap$Node):void {
        // registers=7, insnsUnits=129, instructions=74, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesToSkip:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesToSkip:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesToSkip:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesToSkip:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
    }
    reset(int):void {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesToSkip:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->leavesSkipped:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: java.lang.Integer.highestOneBit(int):int
    }
    root():com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder->stack:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
