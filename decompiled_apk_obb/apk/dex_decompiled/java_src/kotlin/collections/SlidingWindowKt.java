package kotlin.collections;
// SourceFile: SlidingWindow.kt from classes2.dex
public final class SlidingWindowKt {
    public static final checkWindowSizeStep(int, int):void {
        // registers=5, insnsUnits=75, instructions=35, tries=0
        // const-string: " must be greater than zero."
        // const-string: "Both size "
        // const-string: " and step "
        // const-string: "size "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final windowedIterator(java.util.Iterator, int, int, boolean, boolean):java.util.Iterator {
        // registers=13, insnsUnits=35, instructions=21, tries=0
        // const-string: "iterator"
        // type-ref: java.util.Iterator
        // type-ref: kotlin.collections.SlidingWindowKt$windowedIterator$1
        // type-ref: kotlin.jvm.functions.Function2
        // field-ref: kotlin.collections.EmptyIterator->INSTANCE:kotlin.collections.EmptyIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.SlidingWindowKt$windowedIterator$1.<init>(int, int, java.util.Iterator, boolean, boolean, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.iterator(kotlin.jvm.functions.Function2):java.util.Iterator
    }
    public static final windowedSequence(kotlin.sequences.Sequence, int, int, boolean, boolean):kotlin.sequences.Sequence {
        // registers=12, insnsUnits=22, instructions=13, tries=0
        // const-string: "$this$windowedSequence"
        // type-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.checkWindowSizeStep(int, int):void
        // invoke: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1.<init>(kotlin.sequences.Sequence, int, int, boolean, boolean):void
    }
}
