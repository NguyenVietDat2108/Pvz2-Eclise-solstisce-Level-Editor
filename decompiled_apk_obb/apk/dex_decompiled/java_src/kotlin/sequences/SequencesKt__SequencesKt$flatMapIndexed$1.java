package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
final class SequencesKt__SequencesKt$flatMapIndexed$1 extends kotlin.coroutines.jvm.internal.RestrictedSuspendLambda implements kotlin.jvm.functions.Function2 {
    final kotlin.jvm.functions.Function1 $iterator;
    final kotlin.sequences.Sequence $source;
    final kotlin.jvm.functions.Function2 $transform;
    int I$0;
    private java.lang.Object L$0;
    java.lang.Object L$1;
    int label;

    <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$source:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$transform:kotlin.jvm.functions.Function2
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$iterator:kotlin.jvm.functions.Function1
        // invoke: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda.<init>(int, kotlin.coroutines.Continuation):void
    }
    public final create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=7, insnsUnits=19, instructions=9, tries=0
        // const-string: "completion"
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$source:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$transform:kotlin.jvm.functions.Function2
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$iterator:kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->L$0:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):void
    }
    public final invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1.create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1.invokeSuspend(java.lang.Object):java.lang.Object
    }
    public final invokeSuspend(java.lang.Object):java.lang.Object {
        // registers=10, insnsUnits=104, instructions=55, tries=0
        // const-string: "call to 'resume' before 'invoke' with coroutine"
        // type-ref: java.util.Iterator
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: java.lang.IllegalStateException
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: java.util.Iterator
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->label:int
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->I$0:int
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->L$1:java.lang.Object
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->L$0:java.lang.Object
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->L$0:java.lang.Object
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$source:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$transform:kotlin.jvm.functions.Function2
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->$iterator:kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->L$0:java.lang.Object
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->L$1:java.lang.Object
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->I$0:int
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1->label:int
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.coroutines.jvm.internal.Boxing.boxInt(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.sequences.SequenceScope.yieldAll(java.util.Iterator, kotlin.coroutines.Continuation):java.lang.Object
    }
}
