package kotlin.collections;
// SourceFile: _CollectionsJvm.kt from classes.dex
class CollectionsKt___CollectionsJvmKt extends kotlin.collections.CollectionsKt__ReversedViewsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.<init>():void
    }
    public static final filterIsInstance(java.lang.Iterable, java.lang.Class):java.util.List {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "$this$filterIsInstance"
        // const-string: "klass"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.filterIsInstanceTo(java.lang.Iterable, java.util.Collection, java.lang.Class):java.util.Collection
    }
    public static final filterIsInstanceTo(java.lang.Iterable, java.util.Collection, java.lang.Class):java.util.Collection {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$filterIsInstanceTo"
        // const-string: "destination"
        // const-string: "klass"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final reverse(java.util.List):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$reverse"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collections.reverse(java.util.List):void
    }
    private static final sumOfBigDecimal(java.lang.Iterable, kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(java.lang.Iterable, kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toSortedSet(java.lang.Iterable):java.util.SortedSet {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toSortedSet"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.SortedSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>():void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
    }
    public static final toSortedSet(java.lang.Iterable, java.util.Comparator):java.util.SortedSet {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "$this$toSortedSet"
        // const-string: "comparator"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.SortedSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
    }
}
