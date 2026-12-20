package kotlin.collections;
// SourceFile: SlidingWindow.kt from classes2.dex
public final class RingBuffer$iterator$1 extends kotlin.collections.AbstractIterator {
    private int count;
    private int index;
    final kotlin.collections.RingBuffer this$0;

    <init>(kotlin.collections.RingBuffer):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: kotlin.collections.RingBuffer$iterator$1->this$0:kotlin.collections.RingBuffer
        // field-ref: kotlin.collections.RingBuffer$iterator$1->count:int
        // field-ref: kotlin.collections.RingBuffer$iterator$1->index:int
        // invoke: kotlin.collections.AbstractIterator.<init>():void
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.access$getStartIndex$p(kotlin.collections.RingBuffer):int
    }
    protected computeNext():void {
        // registers=3, insnsUnits=41, instructions=21, tries=0
        // field-ref: kotlin.collections.RingBuffer$iterator$1->count:int
        // field-ref: kotlin.collections.RingBuffer$iterator$1->this$0:kotlin.collections.RingBuffer
        // field-ref: kotlin.collections.RingBuffer$iterator$1->index:int
        // field-ref: kotlin.collections.RingBuffer$iterator$1->this$0:kotlin.collections.RingBuffer
        // field-ref: kotlin.collections.RingBuffer$iterator$1->index:int
        // field-ref: kotlin.collections.RingBuffer$iterator$1->index:int
        // field-ref: kotlin.collections.RingBuffer$iterator$1->count:int
        // field-ref: kotlin.collections.RingBuffer$iterator$1->count:int
        // invoke: kotlin.collections.RingBuffer$iterator$1.done():void
        // invoke: kotlin.collections.RingBuffer.access$getBuffer$p(kotlin.collections.RingBuffer):java.lang.Object[]
        // invoke: kotlin.collections.RingBuffer$iterator$1.setNext(java.lang.Object):void
        // invoke: kotlin.collections.RingBuffer.access$getCapacity$p(kotlin.collections.RingBuffer):int
    }
}
