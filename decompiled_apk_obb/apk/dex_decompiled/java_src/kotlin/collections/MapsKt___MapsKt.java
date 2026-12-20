package kotlin.collections;
// SourceFile: _Maps.kt from classes.dex
class MapsKt___MapsKt extends kotlin.collections.MapsKt__MapsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.MapsKt__MapsKt.<init>():void
    }
    public static final all(java.util.Map, kotlin.jvm.functions.Function1):boolean {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$all"
        // const-string: "predicate"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final any(java.util.Map):boolean {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$any"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
    }
    public static final any(java.util.Map, kotlin.jvm.functions.Function1):boolean {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$any"
        // const-string: "predicate"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final asIterable(java.util.Map):java.lang.Iterable {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Iterable
        // invoke: java.util.Map.entrySet():java.util.Set
    }
    public static final asSequence(java.util.Map):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$asSequence"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.asSequence(java.lang.Iterable):kotlin.sequences.Sequence
    }
    private static final count(java.util.Map):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Map.size():int
    }
    public static final count(java.util.Map, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=54, instructions=28, tries=0
        // const-string: "$this$count"
        // const-string: "predicate"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final firstNotNullOf(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=43, instructions=24, tries=0
        // const-string: "No element of the map was transformed to a non-null value."
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final flatMap(java.util.Map, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Iterable
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final flatMapSequence(java.util.Map, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.Map$Entry
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final flatMapSequenceTo(java.util.Map, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.util.Map$Entry
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final flatMapTo(java.util.Map, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final forEach(java.util.Map, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final map(java.util.Map, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // const-string: "$this$map"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNull(java.util.Map, kotlin.jvm.functions.Function1):java.util.List {
        // registers=4, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$mapNotNull"
        // const-string: "transform"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNullTo(java.util.Map, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$mapNotNullTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapTo(java.util.Map, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "$this$mapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private static final maxBy(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map$Entry {
        // registers=7, insnsUnits=64, instructions=36, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxByOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map$Entry {
        // registers=7, insnsUnits=64, instructions=36, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOf(java.util.Map, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=66, instructions=35, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOf(java.util.Map, kotlin.jvm.functions.Function1):float {
        // registers=4, insnsUnits=66, instructions=35, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOf(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=61, instructions=33, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=54, instructions=30, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final maxOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=6, insnsUnits=62, instructions=33, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=4, insnsUnits=62, instructions=33, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOfWith(java.util.Map, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=57, instructions=31, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final maxOfWithOrNull(java.util.Map, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=50, instructions=28, tries=0
        // type-ref: java.lang.Iterable
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    private static final maxWith(java.util.Map, java.util.Comparator):java.util.Map$Entry {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.maxWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object
    }
    private static final maxWithOrNull(java.util.Map, java.util.Comparator):java.util.Map$Entry {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.maxWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object
    }
    public static final minBy(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map$Entry {
        // registers=7, insnsUnits=74, instructions=40, tries=0
        // const-string: "$this$minBy"
        // const-string: "selector"
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minByOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map$Entry {
        // registers=7, insnsUnits=64, instructions=36, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOf(java.util.Map, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=66, instructions=35, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOf(java.util.Map, kotlin.jvm.functions.Function1):float {
        // registers=4, insnsUnits=66, instructions=35, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOf(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=61, instructions=33, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=54, instructions=30, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final minOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=6, insnsUnits=62, instructions=33, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOfOrNull(java.util.Map, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=4, insnsUnits=62, instructions=33, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOfWith(java.util.Map, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=57, instructions=31, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.Map.entrySet():java.util.Set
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
    private static final minOfWithOrNull(java.util.Map, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=50, instructions=28, tries=0
        // type-ref: java.lang.Iterable
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final minWith(java.util.Map, java.util.Comparator):java.util.Map$Entry {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$minWith"
        // const-string: "comparator"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.minWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object
    }
    private static final minWithOrNull(java.util.Map, java.util.Comparator):java.util.Map$Entry {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.minWithOrNull(java.lang.Iterable, java.util.Comparator):java.lang.Object
    }
    public static final none(java.util.Map):boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$none"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
    }
    public static final none(java.util.Map, kotlin.jvm.functions.Function1):boolean {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$none"
        // const-string: "predicate"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final onEach(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "$this$onEach"
        // const-string: "action"
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final onEachIndexed(java.util.Map, kotlin.jvm.functions.Function2):java.util.Map {
        // registers=6, insnsUnits=48, instructions=24, tries=0
        // const-string: "$this$onEachIndexed"
        // const-string: "action"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final toList(java.util.Map):java.util.List {
        // registers=5, insnsUnits=121, instructions=59, tries=0
        // const-string: "$this$toList"
        // type-ref: java.util.Map$Entry
        // type-ref: kotlin.Pair
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.Pair
        // type-ref: java.util.Map$Entry
        // type-ref: kotlin.Pair
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
    }
}
