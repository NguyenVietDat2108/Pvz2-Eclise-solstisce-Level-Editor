package kotlin.sequences;
// SourceFile: _SequencesJvm.kt from classes.dex
class SequencesKt___SequencesJvmKt extends kotlin.sequences.SequencesKt__SequencesKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.sequences.SequencesKt__SequencesKt.<init>():void
    }
    public static final filterIsInstance(kotlin.sequences.Sequence, java.lang.Class):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "$this$filterIsInstance"
        // const-string: "klass"
        // const-string: "null cannot be cast to non-null type kotlin.sequences.Sequence<R>"
        // type-ref: kotlin.sequences.SequencesKt___SequencesJvmKt$filterIsInstance$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesJvmKt$filterIsInstance$1.<init>(java.lang.Class):void
        // invoke: kotlin.sequences.SequencesKt.filter(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final filterIsInstanceTo(kotlin.sequences.Sequence, java.util.Collection, java.lang.Class):java.util.Collection {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$filterIsInstanceTo"
        // const-string: "destination"
        // const-string: "klass"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private static final sumOfBigDecimal(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toSortedSet(kotlin.sequences.Sequence):java.util.SortedSet {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toSortedSet"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.SortedSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>():void
        // invoke: kotlin.sequences.SequencesKt.toCollection(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection
    }
    public static final toSortedSet(kotlin.sequences.Sequence, java.util.Comparator):java.util.SortedSet {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "$this$toSortedSet"
        // const-string: "comparator"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.SortedSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
        // invoke: kotlin.sequences.SequencesKt.toCollection(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection
    }
}
