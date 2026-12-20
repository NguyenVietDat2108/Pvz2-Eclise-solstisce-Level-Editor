package kotlin.collections;
// SourceFile: SlidingWindow.kt from classes2.dex
final class SlidingWindowKt$windowedIterator$1 extends kotlin.coroutines.jvm.internal.RestrictedSuspendLambda implements kotlin.jvm.functions.Function2 {
    final java.util.Iterator $iterator;
    final boolean $partialWindows;
    final boolean $reuseBuffer;
    final int $size;
    final int $step;
    int I$0;
    private java.lang.Object L$0;
    java.lang.Object L$1;
    java.lang.Object L$2;
    int label;

    <init>(int, int, java.util.Iterator, boolean, boolean, kotlin.coroutines.Continuation):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$step:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$iterator:java.util.Iterator
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$reuseBuffer:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$partialWindows:boolean
        // invoke: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda.<init>(int, kotlin.coroutines.Continuation):void
    }
    public final create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=11, insnsUnits=25, instructions=13, tries=0
        // const-string: "completion"
        // type-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$step:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$iterator:java.util.Iterator
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$reuseBuffer:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$partialWindows:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt$windowedIterator$1.<init>(int, int, java.util.Iterator, boolean, boolean, kotlin.coroutines.Continuation):void
    }
    public final invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.collections.SlidingWindowKt$windowedIterator$1.create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.collections.SlidingWindowKt$windowedIterator$1.invokeSuspend(java.lang.Object):java.lang.Object
    }
    public final invokeSuspend(java.lang.Object):java.lang.Object {
        // registers=14, insnsUnits=383, instructions=207, tries=0
        // const-string: "call to 'resume' before 'invoke' with coroutine"
        // type-ref: java.lang.IllegalStateException
        // type-ref: kotlin.collections.RingBuffer
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: java.util.Iterator
        // type-ref: kotlin.collections.RingBuffer
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: java.util.Iterator
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: kotlin.collections.RingBuffer
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // type-ref: java.util.Collection
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->label:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->I$0:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$step:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$iterator:java.util.Iterator
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->I$0:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->label:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$reuseBuffer:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$partialWindows:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->label:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$iterator:java.util.Iterator
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$size:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$reuseBuffer:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->label:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$step:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$partialWindows:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$step:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$reuseBuffer:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->label:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->$step:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$0:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$1:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->L$2:java.lang.Object
        // field-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1->label:int
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: kotlin.collections.RingBuffer.<init>(int):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.RingBuffer.add(java.lang.Object):void
        // invoke: kotlin.collections.RingBuffer.isFull():boolean
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.expanded(int):kotlin.collections.RingBuffer
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: kotlin.collections.RingBuffer.removeFirst(int):void
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: kotlin.collections.RingBuffer.removeFirst(int):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
    }
}
