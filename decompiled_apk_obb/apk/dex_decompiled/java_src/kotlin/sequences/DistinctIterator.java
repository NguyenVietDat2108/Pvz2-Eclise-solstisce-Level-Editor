package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
final class DistinctIterator extends kotlin.collections.AbstractIterator {
    private final kotlin.jvm.functions.Function1 keySelector;
    private final java.util.HashSet observed;
    private final java.util.Iterator source;

    public <init>(java.util.Iterator, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "source"
        // const-string: "keySelector"
        // type-ref: java.util.HashSet
        // field-ref: kotlin.sequences.DistinctIterator->source:java.util.Iterator
        // field-ref: kotlin.sequences.DistinctIterator->keySelector:kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.DistinctIterator->observed:java.util.HashSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractIterator.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    protected computeNext():void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // field-ref: kotlin.sequences.DistinctIterator->source:java.util.Iterator
        // field-ref: kotlin.sequences.DistinctIterator->source:java.util.Iterator
        // field-ref: kotlin.sequences.DistinctIterator->keySelector:kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.DistinctIterator->observed:java.util.HashSet
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: kotlin.sequences.DistinctIterator.setNext(java.lang.Object):void
        // invoke: kotlin.sequences.DistinctIterator.done():void
    }
}
