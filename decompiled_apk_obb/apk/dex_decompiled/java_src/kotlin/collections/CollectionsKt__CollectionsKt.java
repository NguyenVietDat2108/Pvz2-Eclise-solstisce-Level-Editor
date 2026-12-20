package kotlin.collections;
// SourceFile: Collections.kt from classes.dex
class CollectionsKt__CollectionsKt extends kotlin.collections.CollectionsKt__CollectionsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__CollectionsJVMKt.<init>():void
    }
    private static final List(int, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private static final MutableList(int, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private static final arrayListOf():java.util.ArrayList {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
    }
    public static final arrayListOf(java.lang.Object[]):java.util.ArrayList {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.collections.ArrayAsCollection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.ArrayAsCollection.<init>(java.lang.Object[], boolean):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public static final asCollection(java.lang.Object[]):java.util.Collection {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$asCollection"
        // type-ref: kotlin.collections.ArrayAsCollection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayAsCollection.<init>(java.lang.Object[], boolean):void
    }
    public static final binarySearch(java.util.List, int, int, kotlin.jvm.functions.Function1):int {
        // registers=6, insnsUnits=56, instructions=30, tries=0
        // const-string: "$this$binarySearch"
        // const-string: "comparison"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt.rangeCheck$CollectionsKt__CollectionsKt(int, int, int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final binarySearch(java.util.List, java.lang.Comparable, int, int):int {
        // registers=6, insnsUnits=47, instructions=26, tries=0
        // const-string: "$this$binarySearch"
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt.rangeCheck$CollectionsKt__CollectionsKt(int, int, int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.comparisons.ComparisonsKt.compareValues(java.lang.Comparable, java.lang.Comparable):int
    }
    public static final binarySearch(java.util.List, java.lang.Object, java.util.Comparator, int, int):int {
        // registers=7, insnsUnits=50, instructions=27, tries=0
        // const-string: "$this$binarySearch"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt.rangeCheck$CollectionsKt__CollectionsKt(int, int, int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static binarySearch$default(java.util.List, int, int, kotlin.jvm.functions.Function1, int, java.lang.Object):int {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt.binarySearch(java.util.List, int, int, kotlin.jvm.functions.Function1):int
    }
    public static binarySearch$default(java.util.List, java.lang.Comparable, int, int, int, java.lang.Object):int {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt.binarySearch(java.util.List, java.lang.Comparable, int, int):int
    }
    public static binarySearch$default(java.util.List, java.lang.Object, java.util.Comparator, int, int, int, java.lang.Object):int {
        // registers=7, insnsUnits=18, instructions=10, tries=0
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt.binarySearch(java.util.List, java.lang.Object, java.util.Comparator, int, int):int
    }
    public static final binarySearchBy(java.util.List, java.lang.Comparable, int, int, kotlin.jvm.functions.Function1):int {
        // registers=6, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$binarySearchBy"
        // const-string: "selector"
        // type-ref: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1.<init>(kotlin.jvm.functions.Function1, java.lang.Comparable):void
        // invoke: kotlin.collections.CollectionsKt.binarySearch(java.util.List, int, int, kotlin.jvm.functions.Function1):int
    }
    public static binarySearchBy$default(java.util.List, java.lang.Comparable, int, int, kotlin.jvm.functions.Function1, int, java.lang.Object):int {
        // registers=7, insnsUnits=35, instructions=17, tries=0
        // const-string: "$this$binarySearchBy"
        // const-string: "selector"
        // type-ref: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: java.util.List.size():int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1.<init>(kotlin.jvm.functions.Function1, java.lang.Comparable):void
        // invoke: kotlin.collections.CollectionsKt.binarySearch(java.util.List, int, int, kotlin.jvm.functions.Function1):int
    }
    private static final buildList(int, kotlin.jvm.functions.Function1):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.CollectionsKt.createListBuilder(int):java.util.List
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.build(java.util.List):java.util.List
    }
    private static final buildList(kotlin.jvm.functions.Function1):java.util.List {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.CollectionsKt.createListBuilder():java.util.List
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.build(java.util.List):java.util.List
    }
    private static final containsAll(java.util.Collection, java.util.Collection):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collection.containsAll(java.util.Collection):boolean
    }
    public static final emptyList():java.util.List {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.List
        // field-ref: kotlin.collections.EmptyList->INSTANCE:kotlin.collections.EmptyList
    }
    public static final getIndices(java.util.Collection):kotlin.ranges.IntRange {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "$this$indices"
        // type-ref: kotlin.ranges.IntRange
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
    }
    public static final getLastIndex(java.util.List):int {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$lastIndex"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
    }
    private static final ifEmpty(java.util.Collection, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    private static final isNotEmpty(java.util.Collection):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: java.util.Collection.isEmpty():boolean
    }
    private static final isNullOrEmpty(java.util.Collection):boolean {
        // registers=1, insnsUnits=13, instructions=9, tries=0
        // invoke: java.util.Collection.isEmpty():boolean
    }
    private static final listOf():java.util.List {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    public static final listOf(java.lang.Object[]):java.util.List {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    public static final listOfNotNull(java.lang.Object):java.util.List {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    public static final listOfNotNull(java.lang.Object[]):java.util.List {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.filterNotNull(java.lang.Object[]):java.util.List
    }
    private static final mutableListOf():java.util.List {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: java.util.ArrayList.<init>():void
    }
    public static final mutableListOf(java.lang.Object[]):java.util.List {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.collections.ArrayAsCollection
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.ArrayAsCollection.<init>(java.lang.Object[], boolean):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public static final optimizeReadOnlyList(java.util.List):java.util.List {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // const-string: "$this$optimizeReadOnlyList"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    private static final orEmpty(java.util.Collection):java.util.Collection {
        // registers=1, insnsUnits=10, instructions=6, tries=0
        // type-ref: java.util.Collection
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    private static final orEmpty(java.util.List):java.util.List {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    private static final rangeCheck$CollectionsKt__CollectionsKt(int, int, int):void {
        // registers=6, insnsUnits=109, instructions=47, tries=0
        // const-string: ")."
        // const-string: "fromIndex ("
        // const-string: "toIndex ("
        // const-string: ") is greater than size ("
        // const-string: ") is less than zero."
        // const-string: ") is greater than toIndex ("
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final shuffled(java.lang.Iterable, kotlin.random.Random):java.util.List {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$shuffled"
        // const-string: "random"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.shuffle(java.util.List, kotlin.random.Random):void
    }
    public static final throwCountOverflow():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Count overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
    }
    public static final throwIndexOverflow():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
    }
}
