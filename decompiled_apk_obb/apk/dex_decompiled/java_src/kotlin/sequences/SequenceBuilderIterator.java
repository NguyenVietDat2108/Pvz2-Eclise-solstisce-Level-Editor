package kotlin.sequences;
// SourceFile: SequenceBuilder.kt from classes2.dex
final class SequenceBuilderIterator extends kotlin.sequences.SequenceScope implements java.util.Iterator, kotlin.coroutines.Continuation, kotlin.jvm.internal.markers.KMappedMarker {
    private java.util.Iterator nextIterator;
    private kotlin.coroutines.Continuation nextStep;
    private java.lang.Object nextValue;
    private int state;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.sequences.SequenceScope.<init>():void
    }
    private final exceptionalState():java.lang.Throwable {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // const-string: "Unexpected state of the iterator: "
        // const-string: "Iterator has failed."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private final nextNotReady():java.lang.Object {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.SequenceBuilderIterator.hasNext():boolean
        // invoke: kotlin.sequences.SequenceBuilderIterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
    }
    public final getNextStep():kotlin.coroutines.Continuation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextStep:kotlin.coroutines.Continuation
    }
    public hasNext():boolean {
        // registers=5, insnsUnits=68, instructions=39, tries=0
        // type-ref: java.util.Iterator
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextIterator:java.util.Iterator
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextIterator:java.util.Iterator
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextStep:kotlin.coroutines.Continuation
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextStep:kotlin.coroutines.Continuation
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.sequences.SequenceBuilderIterator.exceptionalState():java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=44, instructions=26, tries=0
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextValue:java.lang.Object
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextValue:java.lang.Object
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextIterator:java.util.Iterator
        // invoke: kotlin.sequences.SequenceBuilderIterator.exceptionalState():java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.sequences.SequenceBuilderIterator.nextNotReady():java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public resumeWith(java.lang.Object):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
    }
    public final setNextStep(kotlin.coroutines.Continuation):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextStep:kotlin.coroutines.Continuation
    }
    public yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextValue:java.lang.Object
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextStep:kotlin.coroutines.Continuation
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineSuspended(kotlin.coroutines.Continuation):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
    }
    public yieldAll(java.util.Iterator, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextIterator:java.util.Iterator
        // field-ref: kotlin.sequences.SequenceBuilderIterator->state:int
        // field-ref: kotlin.sequences.SequenceBuilderIterator->nextStep:kotlin.coroutines.Continuation
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineSuspended(kotlin.coroutines.Continuation):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
    }
}
