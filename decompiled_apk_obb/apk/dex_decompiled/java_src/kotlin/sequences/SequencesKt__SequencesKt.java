package kotlin.sequences;
// SourceFile: Sequences.kt from classes.dex
class SequencesKt__SequencesKt extends kotlin.sequences.SequencesKt__SequencesJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.sequences.SequencesKt__SequencesJVMKt.<init>():void
    }
    private static final Sequence(kotlin.jvm.functions.Function0):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$Sequence$1.<init>(kotlin.jvm.functions.Function0):void
    }
    public static final asSequence(java.util.Iterator):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$asSequence"
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$asSequence$$inlined$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$asSequence$$inlined$Sequence$1.<init>(java.util.Iterator):void
        // invoke: kotlin.sequences.SequencesKt.constrainOnce(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final constrainOnce(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "$this$constrainOnce"
        // type-ref: kotlin.sequences.ConstrainedOnceSequence
        // type-ref: kotlin.sequences.ConstrainedOnceSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.ConstrainedOnceSequence.<init>(kotlin.sequences.Sequence):void
    }
    public static final emptySequence():kotlin.sequences.Sequence {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.EmptySequence->INSTANCE:kotlin.sequences.EmptySequence
    }
    public static final flatMapIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // const-string: "source"
        // const-string: "transform"
        // const-string: "iterator"
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$flatMapIndexed$1.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final flatten(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$flatten"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatten$1->INSTANCE:kotlin.sequences.SequencesKt__SequencesKt$flatten$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt.flatten$SequencesKt__SequencesKt(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    private static final flatten$SequencesKt__SequencesKt(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: kotlin.sequences.TransformingSequence
        // type-ref: kotlin.sequences.TransformingSequence
        // type-ref: kotlin.sequences.FlatteningSequence
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatten$3->INSTANCE:kotlin.sequences.SequencesKt__SequencesKt$flatten$3
        // invoke: kotlin.sequences.TransformingSequence.flatten$kotlin_stdlib(kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.FlatteningSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void
    }
    public static final flattenSequenceOfIterable(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$flatten"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatten$2->INSTANCE:kotlin.sequences.SequencesKt__SequencesKt$flatten$2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt.flatten$SequencesKt__SequencesKt(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final generateSequence(java.lang.Object, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: "nextFunction"
        // type-ref: kotlin.sequences.Sequence
        // type-ref: kotlin.sequences.GeneratorSequence
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$generateSequence$2
        // type-ref: kotlin.jvm.functions.Function0
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.EmptySequence->INSTANCE:kotlin.sequences.EmptySequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$generateSequence$2.<init>(java.lang.Object):void
        // invoke: kotlin.sequences.GeneratorSequence.<init>(kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1):void
    }
    public static final generateSequence(kotlin.jvm.functions.Function0):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "nextFunction"
        // type-ref: kotlin.sequences.GeneratorSequence
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$generateSequence$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$generateSequence$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: kotlin.sequences.GeneratorSequence.<init>(kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.SequencesKt.constrainOnce(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final generateSequence(kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "seedFunction"
        // const-string: "nextFunction"
        // type-ref: kotlin.sequences.GeneratorSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.GeneratorSequence.<init>(kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1):void
    }
    public static final ifEmpty(kotlin.sequences.Sequence, kotlin.jvm.functions.Function0):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$ifEmpty"
        // const-string: "defaultValue"
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$ifEmpty$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$ifEmpty$1.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function0, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    private static final orEmpty(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.sequences.SequencesKt.emptySequence():kotlin.sequences.Sequence
    }
    public static final sequenceOf(java.lang.Object[]):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=23, instructions=14, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.emptySequence():kotlin.sequences.Sequence
        // invoke: kotlin.collections.ArraysKt.asSequence(java.lang.Object[]):kotlin.sequences.Sequence
    }
    public static final shuffled(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$shuffled"
        // type-ref: kotlin.random.Random
        // field-ref: kotlin.random.Random->Default:kotlin.random.Random$Default
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.shuffled(kotlin.sequences.Sequence, kotlin.random.Random):kotlin.sequences.Sequence
    }
    public static final shuffled(kotlin.sequences.Sequence, kotlin.random.Random):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$shuffled"
        // const-string: "random"
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$shuffled$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$shuffled$1.<init>(kotlin.sequences.Sequence, kotlin.random.Random, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final unzip(kotlin.sequences.Sequence):kotlin.Pair {
        // registers=5, insnsUnits=51, instructions=24, tries=0
        // const-string: "$this$unzip"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
    }
}
