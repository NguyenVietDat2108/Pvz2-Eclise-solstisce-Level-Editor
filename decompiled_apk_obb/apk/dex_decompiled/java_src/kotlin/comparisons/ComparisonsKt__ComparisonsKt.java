package kotlin.comparisons;
// SourceFile: Comparisons.kt from classes2.dex
class ComparisonsKt__ComparisonsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$compareValuesByImpl(java.lang.Object, java.lang.Object, kotlin.jvm.functions.Function1[]):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt.compareValuesByImpl$ComparisonsKt__ComparisonsKt(java.lang.Object, java.lang.Object, kotlin.jvm.functions.Function1[]):int
    }
    private static final compareBy(java.util.Comparator, kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$3
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$3.<init>(java.util.Comparator, kotlin.jvm.functions.Function1):void
    }
    private static final compareBy(kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2.<init>(kotlin.jvm.functions.Function1):void
    }
    public static final compareBy(kotlin.jvm.functions.Function1[]):java.util.Comparator {
        // registers=2, insnsUnits=35, instructions=19, tries=0
        // const-string: "selectors"
        // const-string: "Failed requirement."
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$1
        // type-ref: java.util.Comparator
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$1.<init>(kotlin.jvm.functions.Function1[]):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final compareByDescending(java.util.Comparator, kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$2.<init>(java.util.Comparator, kotlin.jvm.functions.Function1):void
    }
    private static final compareByDescending(kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1.<init>(kotlin.jvm.functions.Function1):void
    }
    public static final compareValues(java.lang.Comparable, java.lang.Comparable):int {
        // registers=2, insnsUnits=17, instructions=12, tries=0
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final compareValuesBy(java.lang.Object, java.lang.Object, java.util.Comparator, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    private static final compareValuesBy(java.lang.Object, java.lang.Object, kotlin.jvm.functions.Function1):int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.comparisons.ComparisonsKt.compareValues(java.lang.Comparable, java.lang.Comparable):int
    }
    public static final compareValuesBy(java.lang.Object, java.lang.Object, kotlin.jvm.functions.Function1[]):int {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "selectors"
        // const-string: "Failed requirement."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt.compareValuesByImpl$ComparisonsKt__ComparisonsKt(java.lang.Object, java.lang.Object, kotlin.jvm.functions.Function1[]):int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final compareValuesByImpl$ComparisonsKt__ComparisonsKt(java.lang.Object, java.lang.Object, kotlin.jvm.functions.Function1[]):int {
        // registers=8, insnsUnits=30, instructions=18, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.comparisons.ComparisonsKt.compareValues(java.lang.Comparable, java.lang.Comparable):int
    }
    public static final naturalOrder():java.util.Comparator {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.Comparator<T> /* = java.util.Comparator<T> */"
        // type-ref: java.util.Comparator
        // field-ref: kotlin.comparisons.NaturalOrderComparator->INSTANCE:kotlin.comparisons.NaturalOrderComparator
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private static final nullsFirst():java.util.Comparator {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.comparisons.ComparisonsKt.naturalOrder():java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt.nullsFirst(java.util.Comparator):java.util.Comparator
    }
    public static final nullsFirst(java.util.Comparator):java.util.Comparator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "comparator"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$nullsFirst$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$nullsFirst$1.<init>(java.util.Comparator):void
    }
    private static final nullsLast():java.util.Comparator {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.comparisons.ComparisonsKt.naturalOrder():java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt.nullsLast(java.util.Comparator):java.util.Comparator
    }
    public static final nullsLast(java.util.Comparator):java.util.Comparator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "comparator"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$nullsLast$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$nullsLast$1.<init>(java.util.Comparator):void
    }
    public static final reverseOrder():java.util.Comparator {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.Comparator<T> /* = java.util.Comparator<T> */"
        // type-ref: java.util.Comparator
        // field-ref: kotlin.comparisons.ReverseOrderComparator->INSTANCE:kotlin.comparisons.ReverseOrderComparator
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final reversed(java.util.Comparator):java.util.Comparator {
        // registers=3, insnsUnits=59, instructions=30, tries=0
        // const-string: "$this$reversed"
        // const-string: "null cannot be cast to non-null type kotlin.Comparator<T> /* = java.util.Comparator<T> */"
        // type-ref: kotlin.comparisons.ReversedComparator
        // type-ref: kotlin.comparisons.ReversedComparator
        // type-ref: java.util.Comparator
        // type-ref: java.util.Comparator
        // type-ref: kotlin.comparisons.ReversedComparator
        // type-ref: java.util.Comparator
        // field-ref: kotlin.comparisons.NaturalOrderComparator->INSTANCE:kotlin.comparisons.NaturalOrderComparator
        // field-ref: kotlin.comparisons.ReverseOrderComparator->INSTANCE:kotlin.comparisons.ReverseOrderComparator
        // field-ref: kotlin.comparisons.ReverseOrderComparator->INSTANCE:kotlin.comparisons.ReverseOrderComparator
        // field-ref: kotlin.comparisons.NaturalOrderComparator->INSTANCE:kotlin.comparisons.NaturalOrderComparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ReversedComparator.getComparator():java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.comparisons.ReversedComparator.<init>(java.util.Comparator):void
    }
    public static final then(java.util.Comparator, java.util.Comparator):java.util.Comparator {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$then"
        // const-string: "comparator"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$then$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$then$1.<init>(java.util.Comparator, java.util.Comparator):void
    }
    private static final thenBy(java.util.Comparator, java.util.Comparator, kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenBy$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenBy$2.<init>(java.util.Comparator, java.util.Comparator, kotlin.jvm.functions.Function1):void
    }
    private static final thenBy(java.util.Comparator, kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenBy$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenBy$1.<init>(java.util.Comparator, kotlin.jvm.functions.Function1):void
    }
    private static final thenByDescending(java.util.Comparator, java.util.Comparator, kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2.<init>(java.util.Comparator, java.util.Comparator, kotlin.jvm.functions.Function1):void
    }
    private static final thenByDescending(java.util.Comparator, kotlin.jvm.functions.Function1):java.util.Comparator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1.<init>(java.util.Comparator, kotlin.jvm.functions.Function1):void
    }
    private static final thenComparator(java.util.Comparator, kotlin.jvm.functions.Function2):java.util.Comparator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1.<init>(java.util.Comparator, kotlin.jvm.functions.Function2):void
    }
    public static final thenDescending(java.util.Comparator, java.util.Comparator):java.util.Comparator {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$thenDescending"
        // const-string: "comparator"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenDescending$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenDescending$1.<init>(java.util.Comparator, java.util.Comparator):void
    }
}
