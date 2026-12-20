package kotlin.collections;
// SourceFile: AbstractList.kt from classes2.dex
public abstract class AbstractList extends kotlin.collections.AbstractCollection implements java.util.List, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.collections.AbstractList$Companion Companion;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.collections.AbstractList$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.AbstractCollection.<init>():void
    }
    public add(int, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addAll(int, java.util.Collection):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=25, instructions=16, tries=0
        // type-ref: kotlin.collections.AbstractList
        // type-ref: java.util.List
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.collections.AbstractList$Companion.orderedEquals$kotlin_stdlib(java.util.Collection, java.util.Collection):boolean
    }
    public abstract get(int):java.lang.Object {
    }
    public abstract getSize():int {
    }
    public hashCode():int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.collections.AbstractList$Companion.orderedHashCode$kotlin_stdlib(java.util.Collection):int
    }
    public indexOf(java.lang.Object):int {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.AbstractList$IteratorImpl
        // type-ref: java.util.Iterator
        // invoke: kotlin.collections.AbstractList$IteratorImpl.<init>(kotlin.collections.AbstractList):void
    }
    public lastIndexOf(java.lang.Object):int {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.ListIterator.nextIndex():int
    }
    public listIterator():java.util.ListIterator {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.AbstractList$ListIteratorImpl
        // type-ref: java.util.ListIterator
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.<init>(kotlin.collections.AbstractList, int):void
    }
    public listIterator(int):java.util.ListIterator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.AbstractList$ListIteratorImpl
        // type-ref: java.util.ListIterator
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.<init>(kotlin.collections.AbstractList, int):void
    }
    public remove(int):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public set(int, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public subList(int, int):java.util.List {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.AbstractList$SubList
        // type-ref: java.util.List
        // invoke: kotlin.collections.AbstractList$SubList.<init>(kotlin.collections.AbstractList, int, int):void
    }
}
