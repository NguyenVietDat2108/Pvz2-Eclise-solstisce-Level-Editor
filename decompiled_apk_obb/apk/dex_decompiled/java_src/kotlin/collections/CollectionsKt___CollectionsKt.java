package kotlin.collections;
// SourceFile: _Collections.kt from classes.dex
class CollectionsKt___CollectionsKt extends kotlin.collections.CollectionsKt___CollectionsJvmKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt___CollectionsJvmKt.<init>():void
    }
    public static final all(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean {
        // registers=4, insnsUnits=54, instructions=29, tries=0
        // const-string: "$this$all"
        // const-string: "predicate"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final any(java.lang.Iterable):boolean {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // const-string: "$this$any"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final any(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean {
        // registers=4, insnsUnits=54, instructions=29, tries=0
        // const-string: "$this$any"
        // const-string: "predicate"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final asIterable(java.lang.Iterable):java.lang.Iterable {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static final asSequence(java.lang.Iterable):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asSequence"
        // type-ref: kotlin.collections.CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1.<init>(java.lang.Iterable):void
    }
    public static final associate(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=66, instructions=32, tries=0
        // const-string: "$this$associate"
        // const-string: "transform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateBy(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=56, instructions=27, tries=0
        // const-string: "$this$associateBy"
        // const-string: "keySelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateBy(java.lang.Iterable, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=65, instructions=31, tries=0
        // const-string: "$this$associateBy"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateByTo(java.lang.Iterable, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$associateByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateByTo(java.lang.Iterable, java.util.Map, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // const-string: "$this$associateByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateTo(java.lang.Iterable, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "$this$associateTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateWith(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$associateWith"
        // const-string: "valueSelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateWithTo(java.lang.Iterable, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$associateWithTo"
        // const-string: "destination"
        // const-string: "valueSelector"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final averageOfByte(java.lang.Iterable):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.byteValue():byte
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfDouble(java.lang.Iterable):double {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfFloat(java.lang.Iterable):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfInt(java.lang.Iterable):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfLong(java.lang.Iterable):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfShort(java.lang.Iterable):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.shortValue():short
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final chunked(java.lang.Iterable, int):java.util.List {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$chunked"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.windowed(java.lang.Iterable, int, int, boolean):java.util.List
    }
    public static final chunked(java.lang.Iterable, int, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$chunked"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.windowed(java.lang.Iterable, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List
    }
    private static final component1(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component1"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private static final component2(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component2"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private static final component3(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component3"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private static final component4(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component4"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private static final component5(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component5"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static final contains(java.lang.Iterable, java.lang.Object):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "$this$contains"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.CollectionsKt.indexOf(java.lang.Iterable, java.lang.Object):int
    }
    public static final count(java.lang.Iterable):int {
        // registers=3, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$count"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
    }
    public static final count(java.lang.Iterable, kotlin.jvm.functions.Function1):int {
        // registers=6, insnsUnits=79, instructions=42, tries=0
        // const-string: "$this$count"
        // const-string: "predicate"
        // const-string: "Count overflow has happened."
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
    }
    private static final count(java.util.Collection):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collection.size():int
    }
    public static final distinct(java.lang.Iterable):java.util.List {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$distinct"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableSet(java.lang.Iterable):java.util.Set
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
    }
    public static final distinctBy(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "$this$distinctBy"
        // const-string: "selector"
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final drop(java.lang.Iterable, int):java.util.List {
        // registers=6, insnsUnits=179, instructions=94, tries=0
        // const-string: "$this$drop"
        // const-string: "Requested element count "
        // const-string: " is less than zero."
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.RandomAccess
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.Iterator
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: kotlin.collections.CollectionsKt.last(java.lang.Iterable):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.collections.CollectionsKt.optimizeReadOnlyList(java.util.List):java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final dropLast(java.util.List, int):java.util.List {
        // registers=4, insnsUnits=64, instructions=33, tries=0
        // const-string: "$this$dropLast"
        // const-string: "Requested element count "
        // const-string: " is less than zero."
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: kotlin.collections.CollectionsKt.take(java.lang.Iterable, int):java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final dropLastWhile(java.util.List, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=64, instructions=32, tries=0
        // const-string: "$this$dropLastWhile"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ListIterator.nextIndex():int
        // invoke: kotlin.collections.CollectionsKt.take(java.lang.Iterable, int):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
    public static final dropWhile(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=6, insnsUnits=56, instructions=28, tries=0
        // const-string: "$this$dropWhile"
        // const-string: "predicate"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Boolean
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final elementAt(java.lang.Iterable, int):java.lang.Object {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "$this$elementAt"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: kotlin.collections.CollectionsKt___CollectionsKt$elementAt$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt___CollectionsKt$elementAt$1.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.elementAtOrElse(java.lang.Iterable, int, kotlin.jvm.functions.Function1):java.lang.Object
    }
    private static final elementAt(java.util.List, int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static final elementAtOrElse(java.lang.Iterable, int, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=80, instructions=43, tries=0
        // const-string: "$this$elementAtOrElse"
        // const-string: "defaultValue"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final elementAtOrElse(java.util.List, int, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final elementAtOrNull(java.lang.Iterable, int):java.lang.Object {
        // registers=6, insnsUnits=43, instructions=25, tries=0
        // const-string: "$this$elementAtOrNull"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.getOrNull(java.util.List, int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    private static final elementAtOrNull(java.util.List, int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt.getOrNull(java.util.List, int):java.lang.Object
    }
    public static final filter(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$filter"
        // const-string: "predicate"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Boolean
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterIndexed(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=9, insnsUnits=83, instructions=43, tries=0
        // const-string: "$this$filterIndexed"
        // const-string: "predicate"
        // const-string: "Index overflow has happened."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Boolean
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterIndexedTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=79, instructions=41, tries=0
        // const-string: "$this$filterIndexedTo"
        // const-string: "destination"
        // const-string: "predicate"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterIsInstance(java.lang.Iterable):java.util.List {
        // registers=5, insnsUnits=43, instructions=21, tries=0
        // const-string: "$this$filterIsInstance"
        // const-string: "R"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Object
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterIsInstanceTo(java.lang.Iterable, java.util.Collection):java.util.Collection {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "$this$filterIsInstanceTo"
        // const-string: "destination"
        // const-string: "R"
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterNot(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$filterNot"
        // const-string: "predicate"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Boolean
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterNotNull(java.lang.Iterable):java.util.List {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$filterNotNull"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.filterNotNullTo(java.lang.Iterable, java.util.Collection):java.util.Collection
    }
    public static final filterNotNullTo(java.lang.Iterable, java.util.Collection):java.util.Collection {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "$this$filterNotNullTo"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterNotTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$filterNotTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$filterTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private static final find(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final findLast(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final findLast(java.util.List, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final first(java.lang.Iterable):java.lang.Object {
        // registers=2, insnsUnits=41, instructions=21, tries=0
        // const-string: "$this$first"
        // const-string: "Collection is empty."
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.first(java.util.List):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final first(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // const-string: "$this$first"
        // const-string: "predicate"
        // const-string: "Collection contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final first(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // const-string: "$this$first"
        // const-string: "List is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOf(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // const-string: "No element of the collection was transformed to a non-null value."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final firstOrNull(java.lang.Iterable):java.lang.Object {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // const-string: "$this$firstOrNull"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public static final firstOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$firstOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final firstOrNull(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // const-string: "$this$firstOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static final flatMap(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.Iterable
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final flatMapIndexedIterable(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=9, insnsUnits=67, instructions=36, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Iterable
        // type-ref: java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final flatMapIndexedIterableTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=58, instructions=32, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final flatMapIndexedSequence(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=9, insnsUnits=67, instructions=36, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    private static final flatMapIndexedSequenceTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=58, instructions=32, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.sequences.Sequence
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final flatMapSequence(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final flatMapSequenceTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final flatMapTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final fold(java.lang.Iterable, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "$this$fold"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldIndexed(java.lang.Iterable, java.lang.Object, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=9, insnsUnits=63, instructions=34, tries=0
        // const-string: "$this$foldIndexed"
        // const-string: "operation"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldRight(java.util.List, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "$this$foldRight"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldRightIndexed(java.util.List, java.lang.Object, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // const-string: "$this$foldRightIndexed"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previousIndex():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final forEach(java.lang.Iterable, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final forEachIndexed(java.lang.Iterable, kotlin.jvm.functions.Function2):void {
        // registers=8, insnsUnits=62, instructions=33, tries=0
        // const-string: "$this$forEachIndexed"
        // const-string: "action"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final getOrElse(java.util.List, int, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final getOrNull(java.util.List, int):java.lang.Object {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "$this$getOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static final groupBy(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=58, instructions=27, tries=0
        // const-string: "$this$groupBy"
        // const-string: "keySelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupBy(java.lang.Iterable, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=67, instructions=31, tries=0
        // const-string: "$this$groupBy"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupByTo(java.lang.Iterable, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "$this$groupByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupByTo(java.lang.Iterable, java.util.Map, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=7, insnsUnits=65, instructions=30, tries=0
        // const-string: "$this$groupByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupingBy(java.lang.Iterable, kotlin.jvm.functions.Function1):kotlin.collections.Grouping {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$groupingBy"
        // const-string: "keySelector"
        // type-ref: kotlin.collections.CollectionsKt___CollectionsKt$groupingBy$1
        // type-ref: kotlin.collections.Grouping
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt___CollectionsKt$groupingBy$1.<init>(java.lang.Iterable, kotlin.jvm.functions.Function1):void
    }
    public static final indexOf(java.lang.Iterable, java.lang.Object):int {
        // registers=4, insnsUnits=48, instructions=26, tries=0
        // const-string: "$this$indexOf"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.indexOf(java.lang.Object):int
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final indexOf(java.util.List, java.lang.Object):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$indexOf"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.indexOf(java.lang.Object):int
    }
    public static final indexOfFirst(java.lang.Iterable, kotlin.jvm.functions.Function1):int {
        // registers=7, insnsUnits=68, instructions=37, tries=0
        // const-string: "$this$indexOfFirst"
        // const-string: "predicate"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final indexOfFirst(java.util.List, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "$this$indexOfFirst"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final indexOfLast(java.lang.Iterable, kotlin.jvm.functions.Function1):int {
        // registers=8, insnsUnits=68, instructions=37, tries=0
        // const-string: "$this$indexOfLast"
        // const-string: "predicate"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final indexOfLast(java.util.List, kotlin.jvm.functions.Function1):int {
        // registers=3, insnsUnits=47, instructions=24, tries=0
        // const-string: "$this$indexOfLast"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ListIterator.nextIndex():int
    }
    public static final intersect(java.lang.Iterable, java.lang.Iterable):java.util.Set {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$intersect"
        // const-string: "other"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableSet(java.lang.Iterable):java.util.Set
        // invoke: kotlin.collections.CollectionsKt.retainAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final joinTo(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable {
        // registers=10, insnsUnits=75, instructions=34, tries=0
        // const-string: "$this$joinTo"
        // const-string: "buffer"
        // const-string: "separator"
        // const-string: "prefix"
        // const-string: "postfix"
        // const-string: "truncated"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: kotlin.text.StringsKt.appendElement(java.lang.Appendable, java.lang.Object, kotlin.jvm.functions.Function1):void
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
    }
    public static joinTo$default(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable {
        // registers=16, insnsUnits=68, instructions=46, tries=0
        // const-string: ", "
        // const-string: ""
        // const-string: "..."
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.CollectionsKt.joinTo(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable
    }
    public static final joinToString(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=16, insnsUnits=56, instructions=29, tries=0
        // const-string: "$this$joinToString"
        // const-string: "separator"
        // const-string: "prefix"
        // const-string: "postfix"
        // const-string: "truncated"
        // const-string: "joinTo(StringBuilder(), …ed, transform).toString()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Appendable
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.collections.CollectionsKt.joinTo(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static joinToString$default(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String {
        // registers=13, insnsUnits=65, instructions=43, tries=0
        // const-string: ", "
        // const-string: ""
        // const-string: "..."
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.CollectionsKt.joinToString(java.lang.Iterable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.String
    }
    public static final last(java.lang.Iterable):java.lang.Object {
        // registers=3, insnsUnits=54, instructions=29, tries=0
        // const-string: "$this$last"
        // const-string: "Collection is empty."
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.last(java.util.List):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final last(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=57, instructions=32, tries=0
        // const-string: "$this$last"
        // const-string: "predicate"
        // const-string: "Collection contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final last(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=30, instructions=15, tries=0
        // const-string: "$this$last"
        // const-string: "List is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final last(java.util.List, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=53, instructions=27, tries=0
        // const-string: "$this$last"
        // const-string: "predicate"
        // const-string: "List contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final lastIndexOf(java.lang.Iterable, java.lang.Object):int {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // const-string: "$this$lastIndexOf"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.lastIndexOf(java.lang.Object):int
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final lastIndexOf(java.util.List, java.lang.Object):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$lastIndexOf"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.lastIndexOf(java.lang.Object):int
    }
    public static final lastOrNull(java.lang.Iterable):java.lang.Object {
        // registers=3, insnsUnits=57, instructions=31, tries=0
        // const-string: "$this$lastOrNull"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public static final lastOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$lastOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final lastOrNull(java.util.List):java.lang.Object {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // const-string: "$this$lastOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static final lastOrNull(java.util.List, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // const-string: "$this$lastOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final map(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // const-string: "$this$map"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexed(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=9, insnsUnits=81, instructions=42, tries=0
        // const-string: "$this$mapIndexed"
        // const-string: "transform"
        // const-string: "Index overflow has happened."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedNotNull(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=9, insnsUnits=77, instructions=40, tries=0
        // const-string: "$this$mapIndexedNotNull"
        // const-string: "transform"
        // const-string: "Index overflow has happened."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedNotNullTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=73, instructions=38, tries=0
        // const-string: "$this$mapIndexedNotNullTo"
        // const-string: "destination"
        // const-string: "transform"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=71, instructions=37, tries=0
        // const-string: "$this$mapIndexedTo"
        // const-string: "destination"
        // const-string: "transform"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "$this$mapNotNull"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNullTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$mapNotNullTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapTo(java.lang.Iterable, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$mapTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final max(java.lang.Iterable):java.lang.Comparable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.maxOrNull(java.lang.Iterable):java.lang.Comparable
    }
    public static final max(java.lang.Iterable):java.lang.Double {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.maxOrNull(java.lang.Iterable):java.lang.Double
    }
    public static final max(java.lang.Iterable):java.lang.Float {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.maxOrNull(java.lang.Iterable):java.lang.Float
    }
    public static final maxBy(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=66, instructions=36, tries=0
        // const-string: "$this$maxBy"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final maxByOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=64, instructions=34, tries=0
        // const-string: "$this$maxByOrNull"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    private static final maxOf(java.lang.Iterable, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOf(java.lang.Iterable, kotlin.jvm.functions.Function1):float {
        // registers=4, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOf(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=55, instructions=30, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final maxOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=6, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    private static final maxOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=4, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    private static final maxOfWith(java.lang.Iterable, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOfWithOrNull(java.lang.Iterable, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final maxOrNull(java.lang.Iterable):java.lang.Comparable {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$maxOrNull"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public static final maxOrNull(java.lang.Iterable):java.lang.Double {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$maxOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public static final maxOrNull(java.lang.Iterable):java.lang.Float {
        // registers=3, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$maxOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public static final maxWith(java.lang.Iterable, java.util.Comparator):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$maxWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.maxWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object
    }
    public static final maxWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "$this$maxWithOrNull"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final min(java.lang.Iterable):java.lang.Comparable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.minOrNull(java.lang.Iterable):java.lang.Comparable
    }
    public static final min(java.lang.Iterable):java.lang.Double {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.minOrNull(java.lang.Iterable):java.lang.Double
    }
    public static final min(java.lang.Iterable):java.lang.Float {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.minOrNull(java.lang.Iterable):java.lang.Float
    }
    public static final minBy(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=66, instructions=36, tries=0
        // const-string: "$this$minBy"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final minByOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=64, instructions=34, tries=0
        // const-string: "$this$minByOrNull"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    private static final minOf(java.lang.Iterable, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOf(java.lang.Iterable, kotlin.jvm.functions.Function1):float {
        // registers=4, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOf(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=55, instructions=30, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final minOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=6, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    private static final minOfOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=4, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    private static final minOfWith(java.lang.Iterable, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOfWithOrNull(java.lang.Iterable, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final minOrNull(java.lang.Iterable):java.lang.Comparable {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$minOrNull"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public static final minOrNull(java.lang.Iterable):java.lang.Double {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$minOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public static final minOrNull(java.lang.Iterable):java.lang.Float {
        // registers=3, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$minOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public static final minWith(java.lang.Iterable, java.util.Comparator):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.minWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object
    }
    public static final minWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "$this$minWithOrNull"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final minus(java.lang.Iterable, java.lang.Iterable):java.util.List {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.convertToSetForSetOperationWith(java.lang.Iterable, java.lang.Iterable):java.util.Collection
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final minus(java.lang.Iterable, java.lang.Object):java.util.List {
        // registers=8, insnsUnits=57, instructions=31, tries=0
        // const-string: "$this$minus"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final minus(java.lang.Iterable, kotlin.sequences.Sequence):java.util.List {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.toHashSet(kotlin.sequences.Sequence):java.util.HashSet
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final minus(java.lang.Iterable, java.lang.Object[]):java.util.List {
        // registers=5, insnsUnits=61, instructions=32, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.ArraysKt.toHashSet(java.lang.Object[]):java.util.HashSet
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private static final minusElement(java.lang.Iterable, java.lang.Object):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt.minus(java.lang.Iterable, java.lang.Object):java.util.List
    }
    public static final none(java.lang.Iterable):boolean {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // const-string: "$this$none"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final none(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean {
        // registers=4, insnsUnits=54, instructions=29, tries=0
        // const-string: "$this$none"
        // const-string: "predicate"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final onEach(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Iterable {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$onEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final onEachIndexed(java.lang.Iterable, kotlin.jvm.functions.Function2):java.lang.Iterable {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // const-string: "$this$onEachIndexed"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final partition(java.lang.Iterable, kotlin.jvm.functions.Function1):kotlin.Pair {
        // registers=6, insnsUnits=60, instructions=28, tries=0
        // const-string: "$this$partition"
        // const-string: "predicate"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Boolean
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public static final plus(java.lang.Iterable, java.lang.Iterable):java.util.List {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.plus(java.util.Collection, java.lang.Iterable):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final plus(java.lang.Iterable, java.lang.Object):java.util.List {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$plus"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.plus(java.util.Collection, java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final plus(java.lang.Iterable, kotlin.sequences.Sequence):java.util.List {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final plus(java.lang.Iterable, java.lang.Object[]):java.util.List {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.plus(java.util.Collection, java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    public static final plus(java.util.Collection, java.lang.Iterable):java.util.List {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final plus(java.util.Collection, java.lang.Object):java.util.List {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "$this$plus"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final plus(java.util.Collection, kotlin.sequences.Sequence):java.util.List {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final plus(java.util.Collection, java.lang.Object[]):java.util.List {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final plusElement(java.lang.Iterable, java.lang.Object):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt.plus(java.lang.Iterable, java.lang.Object):java.util.List
    }
    private static final plusElement(java.util.Collection, java.lang.Object):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt.plus(java.util.Collection, java.lang.Object):java.util.List
    }
    private static final random(java.util.Collection):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.Random
        // field-ref: kotlin.random.Random->Default:kotlin.random.Random$Default
        // invoke: kotlin.collections.CollectionsKt.random(java.util.Collection, kotlin.random.Random):java.lang.Object
    }
    public static final random(java.util.Collection, kotlin.random.Random):java.lang.Object {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // const-string: "$this$random"
        // const-string: "random"
        // const-string: "Collection is empty."
        // type-ref: java.lang.Iterable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.random.Random.nextInt(int):int
        // invoke: kotlin.collections.CollectionsKt.elementAt(java.lang.Iterable, int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final randomOrNull(java.util.Collection):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.Random
        // field-ref: kotlin.random.Random->Default:kotlin.random.Random$Default
        // invoke: kotlin.collections.CollectionsKt.randomOrNull(java.util.Collection, kotlin.random.Random):java.lang.Object
    }
    public static final randomOrNull(java.util.Collection, kotlin.random.Random):java.lang.Object {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // const-string: "$this$randomOrNull"
        // const-string: "random"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.random.Random.nextInt(int):int
        // invoke: kotlin.collections.CollectionsKt.elementAt(java.lang.Iterable, int):java.lang.Object
    }
    public static final reduce(java.lang.Iterable, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=52, instructions=27, tries=0
        // const-string: "$this$reduce"
        // const-string: "operation"
        // const-string: "Empty collection can't be reduced."
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceIndexed(java.lang.Iterable, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=8, insnsUnits=85, instructions=46, tries=0
        // const-string: "$this$reduceIndexed"
        // const-string: "operation"
        // const-string: "Index overflow has happened."
        // const-string: "Empty collection can't be reduced."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceIndexedOrNull(java.lang.Iterable, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=8, insnsUnits=75, instructions=41, tries=0
        // const-string: "$this$reduceIndexedOrNull"
        // const-string: "operation"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final reduceOrNull(java.lang.Iterable, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "$this$reduceOrNull"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final reduceRight(java.util.List, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=56, instructions=29, tries=0
        // const-string: "$this$reduceRight"
        // const-string: "operation"
        // const-string: "Empty list can't be reduced."
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceRightIndexed(java.util.List, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=5, insnsUnits=64, instructions=33, tries=0
        // const-string: "$this$reduceRightIndexed"
        // const-string: "operation"
        // const-string: "Empty list can't be reduced."
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previousIndex():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceRightIndexedOrNull(java.util.List, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=5, insnsUnits=54, instructions=28, tries=0
        // const-string: "$this$reduceRightIndexedOrNull"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previousIndex():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final reduceRightOrNull(java.util.List, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=46, instructions=24, tries=0
        // const-string: "$this$reduceRightOrNull"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final requireNoNulls(java.lang.Iterable):java.lang.Iterable {
        // registers=4, insnsUnits=53, instructions=25, tries=0
        // const-string: "$this$requireNoNulls"
        // const-string: "null element found in "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final requireNoNulls(java.util.List):java.util.List {
        // registers=4, insnsUnits=53, instructions=25, tries=0
        // const-string: "$this$requireNoNulls"
        // const-string: "null element found in "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final reversed(java.lang.Iterable):java.util.List {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // const-string: "$this$reversed"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.reverse(java.util.List):void
    }
    public static final runningFold(java.lang.Iterable, java.lang.Object, kotlin.jvm.functions.Function2):java.util.List {
        // registers=5, insnsUnits=58, instructions=28, tries=0
        // const-string: "$this$runningFold"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final runningFoldIndexed(java.lang.Iterable, java.lang.Object, kotlin.jvm.functions.Function3):java.util.List {
        // registers=7, insnsUnits=65, instructions=32, tries=0
        // const-string: "$this$runningFoldIndexed"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final runningReduce(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=6, insnsUnits=64, instructions=31, tries=0
        // const-string: "$this$runningReduce"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final runningReduceIndexed(java.lang.Iterable, kotlin.jvm.functions.Function3):java.util.List {
        // registers=8, insnsUnits=71, instructions=36, tries=0
        // const-string: "$this$runningReduceIndexed"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final scan(java.lang.Iterable, java.lang.Object, kotlin.jvm.functions.Function2):java.util.List {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$scan"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final scanIndexed(java.lang.Iterable, java.lang.Object, kotlin.jvm.functions.Function3):java.util.List {
        // registers=7, insnsUnits=66, instructions=33, tries=0
        // const-string: "$this$scanIndexed"
        // const-string: "operation"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final shuffle(java.util.List, kotlin.random.Random):void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // const-string: "$this$shuffle"
        // const-string: "random"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.random.Random.nextInt(int):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
    }
    public static final single(java.lang.Iterable):java.lang.Object {
        // registers=2, insnsUnits=57, instructions=29, tries=0
        // const-string: "$this$single"
        // const-string: "Collection has more than one element."
        // const-string: "Collection is empty."
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.single(java.util.List):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final single(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=69, instructions=38, tries=0
        // const-string: "$this$single"
        // const-string: "predicate"
        // const-string: "Collection contains more than one matching element."
        // const-string: "Collection contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final single(java.util.List):java.lang.Object {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$single"
        // const-string: "List has more than one element."
        // const-string: "List is empty."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final singleOrNull(java.lang.Iterable):java.lang.Object {
        // registers=4, insnsUnits=48, instructions=27, tries=0
        // const-string: "$this$singleOrNull"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final singleOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=49, instructions=28, tries=0
        // const-string: "$this$singleOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final singleOrNull(java.util.List):java.lang.Object {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // const-string: "$this$singleOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static final slice(java.util.List, java.lang.Iterable):java.util.List {
        // registers=4, insnsUnits=59, instructions=29, tries=0
        // const-string: "$this$slice"
        // const-string: "indices"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Number
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final slice(java.util.List, kotlin.ranges.IntRange):java.util.List {
        // registers=3, insnsUnits=50, instructions=25, tries=0
        // const-string: "$this$slice"
        // const-string: "indices"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: kotlin.ranges.IntRange.getStart():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: kotlin.ranges.IntRange.getEndInclusive():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
    }
    public static final sortBy(java.util.List, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "$this$sortBy"
        // const-string: "selector"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.collections.CollectionsKt.sortWith(java.util.List, java.util.Comparator):void
    }
    public static final sortByDescending(java.util.List, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "$this$sortByDescending"
        // const-string: "selector"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.collections.CollectionsKt.sortWith(java.util.List, java.util.Comparator):void
    }
    public static final sortDescending(java.util.List):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$sortDescending"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt.reverseOrder():java.util.Comparator
        // invoke: kotlin.collections.CollectionsKt.sortWith(java.util.List, java.util.Comparator):void
    }
    public static final sorted(java.lang.Iterable):java.util.List {
        // registers=4, insnsUnits=64, instructions=32, tries=0
        // const-string: "$this$sorted"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // const-string: "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Comparable[]
        // type-ref: java.lang.Comparable[]
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.collections.ArraysKt.sort(java.lang.Object[]):void
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.sort(java.util.List):void
    }
    public static final sortedBy(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$sortedBy"
        // const-string: "selector"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.collections.CollectionsKt.sortedWith(java.lang.Iterable, java.util.Comparator):java.util.List
    }
    public static final sortedByDescending(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$sortedByDescending"
        // const-string: "selector"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.collections.CollectionsKt.sortedWith(java.lang.Iterable, java.util.Comparator):java.util.List
    }
    public static final sortedDescending(java.lang.Iterable):java.util.List {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$sortedDescending"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt.reverseOrder():java.util.Comparator
        // invoke: kotlin.collections.CollectionsKt.sortedWith(java.lang.Iterable, java.util.Comparator):java.util.List
    }
    public static final sortedWith(java.lang.Iterable, java.util.Comparator):java.util.List {
        // registers=5, insnsUnits=60, instructions=30, tries=0
        // const-string: "$this$sortedWith"
        // const-string: "comparator"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.collections.ArraysKt.sortWith(java.lang.Object[], java.util.Comparator):void
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.sortWith(java.util.List, java.util.Comparator):void
    }
    public static final subtract(java.lang.Iterable, java.lang.Iterable):java.util.Set {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$subtract"
        // const-string: "other"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableSet(java.lang.Iterable):java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final sumBy(java.lang.Iterable, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // const-string: "$this$sumBy"
        // const-string: "selector"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final sumByDouble(java.lang.Iterable, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$sumByDouble"
        // const-string: "selector"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    public static final sumOfByte(java.lang.Iterable):int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.byteValue():byte
    }
    public static final sumOfDouble(java.lang.Iterable):double {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    private static final sumOfDouble(java.lang.Iterable, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    public static final sumOfFloat(java.lang.Iterable):float {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
    }
    public static final sumOfInt(java.lang.Iterable):int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    private static final sumOfInt(java.lang.Iterable, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final sumOfLong(java.lang.Iterable):long {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    private static final sumOfLong(java.lang.Iterable, kotlin.jvm.functions.Function1):long {
        // registers=6, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    public static final sumOfShort(java.lang.Iterable):int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.shortValue():short
    }
    private static final sumOfUInt(java.lang.Iterable, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final sumOfULong(java.lang.Iterable, kotlin.jvm.functions.Function1):long {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final take(java.lang.Iterable, int):java.util.List {
        // registers=6, insnsUnits=118, instructions=62, tries=0
        // const-string: "$this$take"
        // const-string: "Requested element count "
        // const-string: " is less than zero."
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.first(java.lang.Iterable):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.collections.CollectionsKt.optimizeReadOnlyList(java.util.List):java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeLast(java.util.List, int):java.util.List {
        // registers=5, insnsUnits=127, instructions=66, tries=0
        // const-string: "$this$takeLast"
        // const-string: "Requested element count "
        // const-string: " is less than zero."
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: java.util.RandomAccess
        // type-ref: java.util.Iterator
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.last(java.util.List):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeLastWhile(java.util.List, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=99, instructions=50, tries=0
        // const-string: "$this$takeLastWhile"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
        // invoke: java.util.ListIterator.hasPrevious():boolean
        // invoke: java.util.ListIterator.previous():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ListIterator.next():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.ListIterator.nextIndex():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ListIterator.hasNext():boolean
        // invoke: java.util.ListIterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.collections.CollectionsKt.toList(java.lang.Iterable):java.util.List
    }
    public static final takeWhile(java.lang.Iterable, kotlin.jvm.functions.Function1):java.util.List {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // const-string: "$this$takeWhile"
        // const-string: "predicate"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Boolean
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final toBooleanArray(java.util.Collection):boolean[] {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toBooleanArray"
        // type-ref: boolean[]
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final toByteArray(java.util.Collection):byte[] {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toByteArray"
        // type-ref: byte[]
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.byteValue():byte
    }
    public static final toCharArray(java.util.Collection):char[] {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toCharArray"
        // type-ref: char[]
        // type-ref: java.lang.Character
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Character.charValue():char
    }
    public static final toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$toCollection"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final toDoubleArray(java.util.Collection):double[] {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toDoubleArray"
        // type-ref: double[]
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    public static final toFloatArray(java.util.Collection):float[] {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toFloatArray"
        // type-ref: float[]
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
    }
    public static final toHashSet(java.lang.Iterable):java.util.HashSet {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$toHashSet"
        // type-ref: java.util.HashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.HashSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
    }
    public static final toIntArray(java.util.Collection):int[] {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toIntArray"
        // type-ref: int[]
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final toList(java.lang.Iterable):java.util.List {
        // registers=4, insnsUnits=65, instructions=36, tries=0
        // const-string: "$this$toList"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.util.Collection):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.lang.Iterable):java.util.List
        // invoke: kotlin.collections.CollectionsKt.optimizeReadOnlyList(java.util.List):java.util.List
    }
    public static final toLongArray(java.util.Collection):long[] {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toLongArray"
        // type-ref: long[]
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    public static final toMutableList(java.lang.Iterable):java.util.List {
        // registers=2, insnsUnits=30, instructions=15, tries=0
        // const-string: "$this$toMutableList"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableList(java.util.Collection):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
    }
    public static final toMutableList(java.util.Collection):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$toMutableList"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public static final toMutableSet(java.lang.Iterable):java.util.Set {
        // registers=2, insnsUnits=34, instructions=17, tries=0
        // const-string: "$this$toMutableSet"
        // type-ref: java.util.Collection
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashSet.<init>(java.util.Collection):void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
    }
    public static final toSet(java.lang.Iterable):java.util.Set {
        // registers=4, insnsUnits=91, instructions=48, tries=0
        // const-string: "$this$toSet"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.SetsKt.setOf(java.lang.Object):java.util.Set
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: kotlin.collections.CollectionsKt.toCollection(java.lang.Iterable, java.util.Collection):java.util.Collection
        // invoke: kotlin.collections.SetsKt.optimizeReadOnlySet(java.util.Set):java.util.Set
    }
    public static final toShortArray(java.util.Collection):short[] {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "$this$toShortArray"
        // type-ref: short[]
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.shortValue():short
    }
    public static final union(java.lang.Iterable, java.lang.Iterable):java.util.Set {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$union"
        // const-string: "other"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.toMutableSet(java.lang.Iterable):java.util.Set
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final windowed(java.lang.Iterable, int, int, boolean):java.util.List {
        // registers=12, insnsUnits=117, instructions=62, tries=0
        // const-string: "$this$windowed"
        // type-ref: java.util.RandomAccess
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.checkWindowSizeStep(int, int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: kotlin.collections.SlidingWindowKt.windowedIterator(java.util.Iterator, int, int, boolean, boolean):java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final windowed(java.lang.Iterable, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List {
        // registers=10, insnsUnits=115, instructions=59, tries=0
        // const-string: "$this$windowed"
        // const-string: "transform"
        // type-ref: java.util.RandomAccess
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.collections.MovingSubList
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.checkWindowSizeStep(int, int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: kotlin.collections.MovingSubList.<init>(java.util.List):void
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.collections.MovingSubList.move(int, int):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: kotlin.collections.SlidingWindowKt.windowedIterator(java.util.Iterator, int, int, boolean, boolean):java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static windowed$default(java.lang.Iterable, int, int, boolean, int, java.lang.Object):java.util.List {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.collections.CollectionsKt.windowed(java.lang.Iterable, int, int, boolean):java.util.List
    }
    public static windowed$default(java.lang.Iterable, int, int, boolean, kotlin.jvm.functions.Function1, int, java.lang.Object):java.util.List {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.collections.CollectionsKt.windowed(java.lang.Iterable, int, int, boolean, kotlin.jvm.functions.Function1):java.util.List
    }
    public static final withIndex(java.lang.Iterable):java.lang.Iterable {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$withIndex"
        // type-ref: kotlin.collections.IndexingIterable
        // type-ref: kotlin.collections.CollectionsKt___CollectionsKt$withIndex$1
        // type-ref: kotlin.jvm.functions.Function0
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt___CollectionsKt$withIndex$1.<init>(java.lang.Iterable):void
        // invoke: kotlin.collections.IndexingIterable.<init>(kotlin.jvm.functions.Function0):void
    }
    public static final zip(java.lang.Iterable, java.lang.Iterable):java.util.List {
        // registers=6, insnsUnits=68, instructions=33, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zip(java.lang.Iterable, java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=7, insnsUnits=73, instructions=35, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zip(java.lang.Iterable, java.lang.Object[]):java.util.List {
        // registers=7, insnsUnits=60, instructions=31, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zip(java.lang.Iterable, java.lang.Object[], kotlin.jvm.functions.Function2):java.util.List {
        // registers=8, insnsUnits=65, instructions=33, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrDefault(java.lang.Iterable, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static final zipWithNext(java.lang.Iterable):java.util.List {
        // registers=4, insnsUnits=52, instructions=27, tries=0
        // const-string: "$this$zipWithNext"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final zipWithNext(java.lang.Iterable, kotlin.jvm.functions.Function2):java.util.List {
        // registers=5, insnsUnits=56, instructions=28, tries=0
        // const-string: "$this$zipWithNext"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
