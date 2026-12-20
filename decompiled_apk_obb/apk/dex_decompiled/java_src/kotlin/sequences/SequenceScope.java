package kotlin.sequences;
// SourceFile: SequenceBuilder.kt from classes2.dex
public abstract class SequenceScope {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
    }
    public final yieldAll(java.lang.Iterable, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: kotlin.sequences.SequenceScope.yieldAll(java.util.Iterator, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
    }
    public abstract yieldAll(java.util.Iterator, kotlin.coroutines.Continuation):java.lang.Object {
    }
    public final yieldAll(kotlin.sequences.Sequence, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.sequences.SequenceScope.yieldAll(java.util.Iterator, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
    }
}
