package com.google.gson.internal;
// SourceFile: LinkedTreeMap.java from classes2.dex
public final class LinkedTreeMap extends java.util.AbstractMap implements java.io.Serializable {
    static final boolean $assertionsDisabled;
    private static final java.util.Comparator NATURAL_ORDER;
    java.util.Comparator comparator;
    private com.google.gson.internal.LinkedTreeMap$EntrySet entrySet;
    final com.google.gson.internal.LinkedTreeMap$Node header;
    private com.google.gson.internal.LinkedTreeMap$KeySet keySet;
    int modCount;
    com.google.gson.internal.LinkedTreeMap$Node root;
    int size;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap$1
        // field-ref: com.google.gson.internal.LinkedTreeMap->NATURAL_ORDER:java.util.Comparator
        // invoke: com.google.gson.internal.LinkedTreeMap$1.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap->NATURAL_ORDER:java.util.Comparator
        // invoke: com.google.gson.internal.LinkedTreeMap.<init>(java.util.Comparator):void
    }
    public <init>(java.util.Comparator):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->header:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->NATURAL_ORDER:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedTreeMap->comparator:java.util.Comparator
        // invoke: java.util.AbstractMap.<init>():void
        // invoke: com.google.gson.internal.LinkedTreeMap$Node.<init>():void
    }
    private equal(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private rebalance(com.google.gson.internal.LinkedTreeMap$Node, boolean):void {
        // registers=10, insnsUnits=122, instructions=71, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // invoke: com.google.gson.internal.LinkedTreeMap.rotateRight(com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rotateLeft(com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rotateLeft(com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rotateLeft(com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rotateRight(com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rotateRight(com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: java.lang.Math.max(int, int):int
    }
    private replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->root:com.google.gson.internal.LinkedTreeMap$Node
    }
    private rotateLeft(com.google.gson.internal.LinkedTreeMap$Node):void {
        // registers=7, insnsUnits=57, instructions=31, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // invoke: com.google.gson.internal.LinkedTreeMap.replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private rotateRight(com.google.gson.internal.LinkedTreeMap$Node):void {
        // registers=7, insnsUnits=57, instructions=31, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // invoke: com.google.gson.internal.LinkedTreeMap.replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private writeReplace():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.LinkedHashMap
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
    }
    public clear():void {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap->root:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->header:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.gson.internal.LinkedTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node
    }
    public entrySet():java.util.Set {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap$EntrySet
        // field-ref: com.google.gson.internal.LinkedTreeMap->entrySet:com.google.gson.internal.LinkedTreeMap$EntrySet
        // field-ref: com.google.gson.internal.LinkedTreeMap->entrySet:com.google.gson.internal.LinkedTreeMap$EntrySet
        // invoke: com.google.gson.internal.LinkedTreeMap$EntrySet.<init>(com.google.gson.internal.LinkedTreeMap):void
    }
    find(java.lang.Object, boolean):com.google.gson.internal.LinkedTreeMap$Node {
        // registers=9, insnsUnits=133, instructions=73, tries=0
        // const-string: " is not Comparable"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.ClassCastException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.internal.LinkedTreeMap$Node
        // type-ref: com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->comparator:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedTreeMap->root:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->NATURAL_ORDER:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->header:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->NATURAL_ORDER:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->root:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ClassCastException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.LinkedTreeMap$Node.<init>(com.google.gson.internal.LinkedTreeMap$Node, java.lang.Object, com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap$Node.<init>(com.google.gson.internal.LinkedTreeMap$Node, java.lang.Object, com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rebalance(com.google.gson.internal.LinkedTreeMap$Node, boolean):void
    }
    findByEntry(java.util.Map$Entry):com.google.gson.internal.LinkedTreeMap$Node {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.gson.internal.LinkedTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.internal.LinkedTreeMap.equal(java.lang.Object, java.lang.Object):boolean
    }
    findByObject(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node {
        // registers=4, insnsUnits=10, instructions=7, tries=1
        // invoke: com.google.gson.internal.LinkedTreeMap.find(java.lang.Object, boolean):com.google.gson.internal.LinkedTreeMap$Node
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: com.google.gson.internal.LinkedTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap$KeySet
        // field-ref: com.google.gson.internal.LinkedTreeMap->keySet:com.google.gson.internal.LinkedTreeMap$KeySet
        // field-ref: com.google.gson.internal.LinkedTreeMap->keySet:com.google.gson.internal.LinkedTreeMap$KeySet
        // invoke: com.google.gson.internal.LinkedTreeMap$KeySet.<init>(com.google.gson.internal.LinkedTreeMap):void
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "key == null"
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.gson.internal.LinkedTreeMap.find(java.lang.Object, boolean):com.google.gson.internal.LinkedTreeMap$Node
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->value:java.lang.Object
        // invoke: com.google.gson.internal.LinkedTreeMap.removeInternalByKey(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node
    }
    removeInternal(com.google.gson.internal.LinkedTreeMap$Node, boolean):void {
        // registers=8, insnsUnits=117, instructions=60, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->next:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->prev:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->parent:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->left:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap$Node->right:com.google.gson.internal.LinkedTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedTreeMap->modCount:int
        // invoke: com.google.gson.internal.LinkedTreeMap$Node.last():com.google.gson.internal.LinkedTreeMap$Node
        // invoke: com.google.gson.internal.LinkedTreeMap$Node.first():com.google.gson.internal.LinkedTreeMap$Node
        // invoke: com.google.gson.internal.LinkedTreeMap.removeInternal(com.google.gson.internal.LinkedTreeMap$Node, boolean):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.gson.internal.LinkedTreeMap.replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.replaceInParent(com.google.gson.internal.LinkedTreeMap$Node, com.google.gson.internal.LinkedTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedTreeMap.rebalance(com.google.gson.internal.LinkedTreeMap$Node, boolean):void
    }
    removeInternalByKey(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.gson.internal.LinkedTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedTreeMap$Node
        // invoke: com.google.gson.internal.LinkedTreeMap.removeInternal(com.google.gson.internal.LinkedTreeMap$Node, boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.LinkedTreeMap->size:int
    }
}
