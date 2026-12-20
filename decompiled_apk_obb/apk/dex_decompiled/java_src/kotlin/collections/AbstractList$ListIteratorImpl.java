package kotlin.collections;
// SourceFile: AbstractList.kt from classes2.dex
class AbstractList$ListIteratorImpl extends kotlin.collections.AbstractList$IteratorImpl implements java.util.ListIterator, kotlin.jvm.internal.markers.KMappedMarker {
    final kotlin.collections.AbstractList this$0;

    public <init>(kotlin.collections.AbstractList, int):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // field-ref: kotlin.collections.AbstractList$ListIteratorImpl->this$0:kotlin.collections.AbstractList
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.collections.AbstractList$IteratorImpl.<init>(kotlin.collections.AbstractList):void
        // invoke: kotlin.collections.AbstractList.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkPositionIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.setIndex(int):void
    }
    public add(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public hasPrevious():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.getIndex():int
    }
    public nextIndex():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.getIndex():int
    }
    public previous():java.lang.Object {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.AbstractList$ListIteratorImpl->this$0:kotlin.collections.AbstractList
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.hasPrevious():boolean
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.getIndex():int
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.setIndex(int):void
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.getIndex():int
        // invoke: kotlin.collections.AbstractList.get(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public previousIndex():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.collections.AbstractList$ListIteratorImpl.getIndex():int
    }
    public set(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
