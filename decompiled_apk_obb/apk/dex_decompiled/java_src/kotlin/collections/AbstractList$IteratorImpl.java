package kotlin.collections;
// SourceFile: AbstractList.kt from classes2.dex
class AbstractList$IteratorImpl implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private int index;
    final kotlin.collections.AbstractList this$0;

    public <init>(kotlin.collections.AbstractList):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->this$0:kotlin.collections.AbstractList
        // invoke: java.lang.Object.<init>():void
    }
    protected final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->index:int
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->this$0:kotlin.collections.AbstractList
        // invoke: kotlin.collections.AbstractList.size():int
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->this$0:kotlin.collections.AbstractList
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->index:int
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->index:int
        // invoke: kotlin.collections.AbstractList$IteratorImpl.hasNext():boolean
        // invoke: kotlin.collections.AbstractList.get(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.AbstractList$IteratorImpl->index:int
    }
}
