package com.google.gson.internal;
// SourceFile: LinkedHashTreeMap.java from classes2.dex
public final class LinkedHashTreeMap extends java.util.AbstractMap implements java.io.Serializable {
    static final boolean $assertionsDisabled;
    private static final java.util.Comparator NATURAL_ORDER;
    java.util.Comparator comparator;
    private com.google.gson.internal.LinkedHashTreeMap$EntrySet entrySet;
    final com.google.gson.internal.LinkedHashTreeMap$Node header;
    private com.google.gson.internal.LinkedHashTreeMap$KeySet keySet;
    int modCount;
    int size;
    com.google.gson.internal.LinkedHashTreeMap$Node[] table;
    int threshold;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$1
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->NATURAL_ORDER:java.util.Comparator
        // invoke: com.google.gson.internal.LinkedHashTreeMap$1.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->NATURAL_ORDER:java.util.Comparator
        // invoke: com.google.gson.internal.LinkedHashTreeMap.<init>(java.util.Comparator):void
    }
    public <init>(java.util.Comparator):void {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$Node
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$Node[]
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->NATURAL_ORDER:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->comparator:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->header:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->table:com.google.gson.internal.LinkedHashTreeMap$Node[]
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->threshold:int
        // invoke: java.util.AbstractMap.<init>():void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$Node.<init>():void
    }
    private doubleCapacity():void {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->table:com.google.gson.internal.LinkedHashTreeMap$Node[]
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->table:com.google.gson.internal.LinkedHashTreeMap$Node[]
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->threshold:int
        // invoke: com.google.gson.internal.LinkedHashTreeMap.doubleCapacity(com.google.gson.internal.LinkedHashTreeMap$Node[]):com.google.gson.internal.LinkedHashTreeMap$Node[]
    }
    static doubleCapacity(com.google.gson.internal.LinkedHashTreeMap$Node[]):com.google.gson.internal.LinkedHashTreeMap$Node[] {
        // registers=12, insnsUnits=104, instructions=56, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$Node[]
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$AvlIterator
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->hash:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->hash:int
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlIterator.<init>():void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.<init>():void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.<init>():void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlIterator.reset(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlIterator.next():com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.reset(int):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.reset(int):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlIterator.reset(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlIterator.next():com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.add(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.add(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.root():com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap$AvlBuilder.root():com.google.gson.internal.LinkedHashTreeMap$Node
    }
    private equal(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private rebalance(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void {
        // registers=10, insnsUnits=122, instructions=71, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rotateRight(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rotateLeft(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rotateLeft(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rotateLeft(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rotateRight(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rotateRight(com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: java.lang.Math.max(int, int):int
    }
    private replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->hash:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->table:com.google.gson.internal.LinkedHashTreeMap$Node[]
    }
    private rotateLeft(com.google.gson.internal.LinkedHashTreeMap$Node):void {
        // registers=7, insnsUnits=57, instructions=31, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // invoke: com.google.gson.internal.LinkedHashTreeMap.replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private rotateRight(com.google.gson.internal.LinkedHashTreeMap$Node):void {
        // registers=7, insnsUnits=57, instructions=31, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // invoke: com.google.gson.internal.LinkedHashTreeMap.replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private static secondaryHash(int):int {
        // registers=3, insnsUnits=13, instructions=9, tries=0
    }
    private writeReplace():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.LinkedHashMap
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
    }
    public clear():void {
        // registers=5, insnsUnits=34, instructions=19, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->table:com.google.gson.internal.LinkedHashTreeMap$Node[]
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->header:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.gson.internal.LinkedHashTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    public entrySet():java.util.Set {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$EntrySet
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->entrySet:com.google.gson.internal.LinkedHashTreeMap$EntrySet
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->entrySet:com.google.gson.internal.LinkedHashTreeMap$EntrySet
        // invoke: com.google.gson.internal.LinkedHashTreeMap$EntrySet.<init>(com.google.gson.internal.LinkedHashTreeMap):void
    }
    find(java.lang.Object, boolean):com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=15, insnsUnits=164, instructions=94, tries=0
        // const-string: " is not Comparable"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.ClassCastException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$Node
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->comparator:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->table:com.google.gson.internal.LinkedHashTreeMap$Node[]
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->NATURAL_ORDER:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->key:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->header:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->NATURAL_ORDER:java.util.Comparator
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->threshold:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.gson.internal.LinkedHashTreeMap.secondaryHash(int):int
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ClassCastException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$Node.<init>(com.google.gson.internal.LinkedHashTreeMap$Node, java.lang.Object, int, com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap$Node.<init>(com.google.gson.internal.LinkedHashTreeMap$Node, java.lang.Object, int, com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rebalance(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.doubleCapacity():void
    }
    findByEntry(java.util.Map$Entry):com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->value:java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.gson.internal.LinkedHashTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.internal.LinkedHashTreeMap.equal(java.lang.Object, java.lang.Object):boolean
    }
    findByObject(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=4, insnsUnits=10, instructions=7, tries=1
        // invoke: com.google.gson.internal.LinkedHashTreeMap.find(java.lang.Object, boolean):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->value:java.lang.Object
        // invoke: com.google.gson.internal.LinkedHashTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.gson.internal.LinkedHashTreeMap$KeySet
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->keySet:com.google.gson.internal.LinkedHashTreeMap$KeySet
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->keySet:com.google.gson.internal.LinkedHashTreeMap$KeySet
        // invoke: com.google.gson.internal.LinkedHashTreeMap$KeySet.<init>(com.google.gson.internal.LinkedHashTreeMap):void
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "key == null"
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->value:java.lang.Object
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->value:java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.gson.internal.LinkedHashTreeMap.find(java.lang.Object, boolean):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->value:java.lang.Object
        // invoke: com.google.gson.internal.LinkedHashTreeMap.removeInternalByKey(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node
    }
    removeInternal(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void {
        // registers=8, insnsUnits=121, instructions=62, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->prev:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->next:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->parent:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->height:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->left:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap$Node->right:com.google.gson.internal.LinkedHashTreeMap$Node
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->modCount:int
        // invoke: com.google.gson.internal.LinkedHashTreeMap$Node.last():com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap$Node.first():com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap.removeInternal(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.gson.internal.LinkedHashTreeMap.replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.replaceInParent(com.google.gson.internal.LinkedHashTreeMap$Node, com.google.gson.internal.LinkedHashTreeMap$Node):void
        // invoke: com.google.gson.internal.LinkedHashTreeMap.rebalance(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void
    }
    removeInternalByKey(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.gson.internal.LinkedHashTreeMap.findByObject(java.lang.Object):com.google.gson.internal.LinkedHashTreeMap$Node
        // invoke: com.google.gson.internal.LinkedHashTreeMap.removeInternal(com.google.gson.internal.LinkedHashTreeMap$Node, boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.LinkedHashTreeMap->size:int
    }
}
