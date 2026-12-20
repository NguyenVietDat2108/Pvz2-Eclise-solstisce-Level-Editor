package androidx.arch.core.internal;
// SourceFile: SafeIterableMap.java from classes.dex
public class SafeIterableMap implements java.lang.Iterable {
    private androidx.arch.core.internal.SafeIterableMap$Entry mEnd;
    private java.util.WeakHashMap mIterators;
    private int mSize;
    androidx.arch.core.internal.SafeIterableMap$Entry mStart;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mIterators:java.util.WeakHashMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
    }
    public descendingIterator():java.util.Iterator {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$DescendingIterator
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mIterators:java.util.WeakHashMap
        // invoke: androidx.arch.core.internal.SafeIterableMap$DescendingIterator.<init>(androidx.arch.core.internal.SafeIterableMap$Entry, androidx.arch.core.internal.SafeIterableMap$Entry):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public eldest():java.util.Map$Entry {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=81, instructions=45, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // type-ref: java.util.Map$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap.size():int
        // invoke: androidx.arch.core.internal.SafeIterableMap.size():int
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.equals(java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
    }
    protected get(java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.hashCode():int
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$AscendingIterator
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mIterators:java.util.WeakHashMap
        // invoke: androidx.arch.core.internal.SafeIterableMap$AscendingIterator.<init>(androidx.arch.core.internal.SafeIterableMap$Entry, androidx.arch.core.internal.SafeIterableMap$Entry):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public iteratorWithAdditions():androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mIterators:java.util.WeakHashMap
        // invoke: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions.<init>(androidx.arch.core.internal.SafeIterableMap):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public newest():java.util.Map$Entry {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
    }
    protected put(java.lang.Object, java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mSize:int
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mSize:int
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap$Entry.<init>(java.lang.Object, java.lang.Object):void
    }
    public putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // invoke: androidx.arch.core.internal.SafeIterableMap.get(java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap.put(java.lang.Object, java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=85, instructions=45, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$SupportRemove
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mSize:int
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mSize:int
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mIterators:java.util.WeakHashMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mIterators:java.util.WeakHashMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // invoke: androidx.arch.core.internal.SafeIterableMap.get(java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: java.util.WeakHashMap.isEmpty():boolean
        // invoke: java.util.WeakHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.arch.core.internal.SafeIterableMap$SupportRemove.supportRemove(androidx.arch.core.internal.SafeIterableMap$Entry):void
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mSize:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=55, instructions=26, tries=0
        // const-string: "["
        // const-string: ", "
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
