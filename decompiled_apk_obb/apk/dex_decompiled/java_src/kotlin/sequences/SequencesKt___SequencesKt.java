package kotlin.sequences;
// SourceFile: _Sequences.kt from classes.dex
class SequencesKt___SequencesKt extends kotlin.sequences.SequencesKt___SequencesJvmKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.sequences.SequencesKt___SequencesJvmKt.<init>():void
    }
    public static final all(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$all"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final any(kotlin.sequences.Sequence):boolean {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$any"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final any(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$any"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final asIterable(kotlin.sequences.Sequence):java.lang.Iterable {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asIterable"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1.<init>(kotlin.sequences.Sequence):void
    }
    private static final asSequence(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static final associate(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$associate"
        // const-string: "transform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$associateBy"
        // const-string: "keySelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=49, instructions=23, tries=0
        // const-string: "$this$associateBy"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateByTo(kotlin.sequences.Sequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$associateByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateByTo(kotlin.sequences.Sequence, java.util.Map, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // const-string: "$this$associateByTo"
        // const-string: "destination"
        // const-string: "keySelector"
        // const-string: "valueTransform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateTo(kotlin.sequences.Sequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "$this$associateTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateWith(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=6, insnsUnits=43, instructions=21, tries=0
        // const-string: "$this$associateWith"
        // const-string: "valueSelector"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final associateWithTo(kotlin.sequences.Sequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$associateWithTo"
        // const-string: "destination"
        // const-string: "valueSelector"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final averageOfByte(kotlin.sequences.Sequence):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.byteValue():byte
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfDouble(kotlin.sequences.Sequence):double {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfFloat(kotlin.sequences.Sequence):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfInt(kotlin.sequences.Sequence):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfLong(kotlin.sequences.Sequence):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final averageOfShort(kotlin.sequences.Sequence):double {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$average"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.shortValue():short
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final chunked(kotlin.sequences.Sequence, int):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$chunked"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.windowed(kotlin.sequences.Sequence, int, int, boolean):kotlin.sequences.Sequence
    }
    public static final chunked(kotlin.sequences.Sequence, int, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$chunked"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.windowed(kotlin.sequences.Sequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final contains(kotlin.sequences.Sequence, java.lang.Object):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.indexOf(kotlin.sequences.Sequence, java.lang.Object):int
    }
    public static final count(kotlin.sequences.Sequence):int {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "$this$count"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
    }
    public static final count(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):int {
        // registers=6, insnsUnits=65, instructions=34, tries=0
        // const-string: "$this$count"
        // const-string: "predicate"
        // const-string: "Count overflow has happened."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwCountOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
    }
    public static final distinct(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$distinct"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$distinct$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$distinct$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.distinctBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final distinctBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$distinctBy"
        // const-string: "selector"
        // type-ref: kotlin.sequences.DistinctSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.DistinctSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
    }
    public static final drop(kotlin.sequences.Sequence, int):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=69, instructions=35, tries=0
        // const-string: "$this$drop"
        // const-string: "Requested element count "
        // const-string: " is less than zero."
        // type-ref: kotlin.sequences.DropTakeSequence
        // type-ref: kotlin.sequences.DropTakeSequence
        // type-ref: kotlin.sequences.DropSequence
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.DropTakeSequence.drop(int):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.DropSequence.<init>(kotlin.sequences.Sequence, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final dropWhile(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$dropWhile"
        // const-string: "predicate"
        // type-ref: kotlin.sequences.DropWhileSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.DropWhileSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
    }
    public static final elementAt(kotlin.sequences.Sequence, int):java.lang.Object {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$elementAt"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$elementAt$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$elementAt$1.<init>(int):void
        // invoke: kotlin.sequences.SequencesKt.elementAtOrElse(kotlin.sequences.Sequence, int, kotlin.jvm.functions.Function1):java.lang.Object
    }
    public static final elementAtOrElse(kotlin.sequences.Sequence, int, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "$this$elementAtOrElse"
        // const-string: "defaultValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final elementAtOrNull(kotlin.sequences.Sequence, int):java.lang.Object {
        // registers=6, insnsUnits=32, instructions=19, tries=0
        // const-string: "$this$elementAtOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public static final filter(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$filter"
        // const-string: "predicate"
        // type-ref: kotlin.sequences.FilteringSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.FilteringSequence.<init>(kotlin.sequences.Sequence, boolean, kotlin.jvm.functions.Function1):void
    }
    public static final filterIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "$this$filterIndexed"
        // const-string: "predicate"
        // type-ref: kotlin.sequences.TransformingSequence
        // type-ref: kotlin.sequences.FilteringSequence
        // type-ref: kotlin.sequences.IndexingSequence
        // type-ref: kotlin.sequences.Sequence
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.sequences.Sequence
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.IndexingSequence.<init>(kotlin.sequences.Sequence):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$1.<init>(kotlin.jvm.functions.Function2):void
        // invoke: kotlin.sequences.FilteringSequence.<init>(kotlin.sequences.Sequence, boolean, kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.TransformingSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
    }
    public static final filterIndexedTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    public static final filterIsInstance(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$filterIsInstance"
        // const-string: "null cannot be cast to non-null type kotlin.sequences.Sequence<R>"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIsInstance$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$filterIsInstance$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.needClassReification():void
        // invoke: kotlin.sequences.SequencesKt.filter(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final filterIsInstanceTo(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "$this$filterIsInstanceTo"
        // const-string: "destination"
        // const-string: "R"
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterNot(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$filterNot"
        // const-string: "predicate"
        // type-ref: kotlin.sequences.FilteringSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.FilteringSequence.<init>(kotlin.sequences.Sequence, boolean, kotlin.jvm.functions.Function1):void
    }
    public static final filterNotNull(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$filterNotNull"
        // const-string: "null cannot be cast to non-null type kotlin.sequences.Sequence<T>"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$filterNotNull$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$filterNotNull$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.filterNot(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final filterNotNullTo(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "$this$filterNotNullTo"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterNotTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$filterNotTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final filterTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "$this$filterTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    private static final find(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Boolean
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final findLast(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.Boolean
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final first(kotlin.sequences.Sequence):java.lang.Object {
        // registers=2, insnsUnits=30, instructions=15, tries=0
        // const-string: "$this$first"
        // const-string: "Sequence is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final first(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // const-string: "$this$first"
        // const-string: "predicate"
        // const-string: "Sequence contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // const-string: "No element of the sequence was transformed to a non-null value."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    private static final firstNotNullOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final firstOrNull(kotlin.sequences.Sequence):java.lang.Object {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$firstOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public static final firstOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$firstOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final flatMap(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: kotlin.sequences.FlatteningSequence
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$flatMap$2->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$flatMap$2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.FlatteningSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void
    }
    public static final flatMapIndexedIterable(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$flatMapIndexed"
        // const-string: "transform"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.flatMapIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    private static final flatMapIndexedIterableTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=58, instructions=32, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Iterable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final flatMapIndexedSequence(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$flatMapIndexed"
        // const-string: "transform"
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.flatMapIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    private static final flatMapIndexedSequenceTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
        // registers=9, insnsUnits=58, instructions=32, tries=0
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final flatMapIterable(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$flatMap"
        // const-string: "transform"
        // type-ref: kotlin.sequences.FlatteningSequence
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$flatMap$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$flatMap$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.FlatteningSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void
    }
    public static final flatMapIterableTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final flatMapTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$flatMapTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final fold(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "$this$fold"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final foldIndexed(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=9, insnsUnits=63, instructions=34, tries=0
        // const-string: "$this$foldIndexed"
        // const-string: "operation"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final forEach(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final forEachIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void {
        // registers=8, insnsUnits=62, instructions=33, tries=0
        // const-string: "$this$forEachIndexed"
        // const-string: "action"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final groupBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.util.Map {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupByTo(kotlin.sequences.Sequence, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupByTo(kotlin.sequences.Sequence, java.util.Map, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.util.Map {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static final groupingBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.collections.Grouping {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$groupingBy"
        // const-string: "keySelector"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1
        // type-ref: kotlin.collections.Grouping
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
    }
    public static final indexOf(kotlin.sequences.Sequence, java.lang.Object):int {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // const-string: "$this$indexOf"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final indexOfFirst(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):int {
        // registers=7, insnsUnits=68, instructions=37, tries=0
        // const-string: "$this$indexOfFirst"
        // const-string: "predicate"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final indexOfLast(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):int {
        // registers=8, insnsUnits=68, instructions=37, tries=0
        // const-string: "$this$indexOfLast"
        // const-string: "predicate"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final joinTo(kotlin.sequences.Sequence, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: kotlin.text.StringsKt.appendElement(java.lang.Appendable, java.lang.Object, kotlin.jvm.functions.Function1):void
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
        // invoke: java.lang.Appendable.append(java.lang.CharSequence):java.lang.Appendable
    }
    public static joinTo$default(kotlin.sequences.Sequence, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.Appendable {
        // registers=16, insnsUnits=68, instructions=46, tries=0
        // const-string: ", "
        // const-string: ""
        // const-string: "..."
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.sequences.SequencesKt.joinTo(kotlin.sequences.Sequence, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable
    }
    public static final joinToString(kotlin.sequences.Sequence, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.String {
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
        // invoke: kotlin.sequences.SequencesKt.joinTo(kotlin.sequences.Sequence, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static joinToString$default(kotlin.sequences.Sequence, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1, int, java.lang.Object):java.lang.String {
        // registers=13, insnsUnits=65, instructions=43, tries=0
        // const-string: ", "
        // const-string: ""
        // const-string: "..."
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.sequences.SequencesKt.joinToString(kotlin.sequences.Sequence, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.String
    }
    public static final last(kotlin.sequences.Sequence):java.lang.Object {
        // registers=3, insnsUnits=43, instructions=23, tries=0
        // const-string: "$this$last"
        // const-string: "Sequence is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final last(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=57, instructions=32, tries=0
        // const-string: "$this$last"
        // const-string: "predicate"
        // const-string: "Sequence contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final lastIndexOf(kotlin.sequences.Sequence, java.lang.Object):int {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // const-string: "$this$lastIndexOf"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final lastOrNull(kotlin.sequences.Sequence):java.lang.Object {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // const-string: "$this$lastOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public static final lastOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$lastOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$map"
        // const-string: "transform"
        // type-ref: kotlin.sequences.TransformingSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.TransformingSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
    }
    public static final mapIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$mapIndexed"
        // const-string: "transform"
        // type-ref: kotlin.sequences.TransformingIndexedSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.TransformingIndexedSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void
    }
    public static final mapIndexedNotNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$mapIndexedNotNull"
        // const-string: "transform"
        // type-ref: kotlin.sequences.TransformingIndexedSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.TransformingIndexedSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void
        // invoke: kotlin.sequences.SequencesKt.filterNotNull(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final mapIndexedNotNullTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapIndexedTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function2):java.util.Collection {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.collections.CollectionsKt.throwIndexOverflow():void
        // invoke: java.lang.ArithmeticException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapNotNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$mapNotNull"
        // const-string: "transform"
        // type-ref: kotlin.sequences.TransformingSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.TransformingSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.SequencesKt.filterNotNull(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final mapNotNullTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "$this$mapNotNullTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final mapTo(kotlin.sequences.Sequence, java.util.Collection, kotlin.jvm.functions.Function1):java.util.Collection {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "$this$mapTo"
        // const-string: "destination"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final max(kotlin.sequences.Sequence):java.lang.Comparable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.maxOrNull(kotlin.sequences.Sequence):java.lang.Comparable
    }
    public static final max(kotlin.sequences.Sequence):java.lang.Double {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.maxOrNull(kotlin.sequences.Sequence):java.lang.Double
    }
    public static final max(kotlin.sequences.Sequence):java.lang.Float {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$max"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.maxOrNull(kotlin.sequences.Sequence):java.lang.Float
    }
    public static final maxBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=66, instructions=36, tries=0
        // const-string: "$this$maxBy"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final maxByOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=64, instructions=34, tries=0
        // const-string: "$this$maxByOrNull"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    private static final maxOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final maxOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):float {
        // registers=4, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final maxOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=55, instructions=30, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final maxOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=6, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final maxOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=4, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final maxOfWith(kotlin.sequences.Sequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final maxOfWithOrNull(kotlin.sequences.Sequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final maxOrNull(kotlin.sequences.Sequence):java.lang.Comparable {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$maxOrNull"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public static final maxOrNull(kotlin.sequences.Sequence):java.lang.Double {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$maxOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public static final maxOrNull(kotlin.sequences.Sequence):java.lang.Float {
        // registers=3, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$maxOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public static final maxWith(kotlin.sequences.Sequence, java.util.Comparator):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$maxWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.maxWithOrNull(kotlin.sequences.Sequence, java.util.Comparator):java.lang.Object
    }
    public static final maxWithOrNull(kotlin.sequences.Sequence, java.util.Comparator):java.lang.Object {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "$this$maxWithOrNull"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final min(kotlin.sequences.Sequence):java.lang.Comparable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.minOrNull(kotlin.sequences.Sequence):java.lang.Comparable
    }
    public static final min(kotlin.sequences.Sequence):java.lang.Double {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.minOrNull(kotlin.sequences.Sequence):java.lang.Double
    }
    public static final min(kotlin.sequences.Sequence):java.lang.Float {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$min"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.minOrNull(kotlin.sequences.Sequence):java.lang.Float
    }
    public static final minBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=66, instructions=36, tries=0
        // const-string: "$this$minBy"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final minByOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=64, instructions=34, tries=0
        // const-string: "$this$minByOrNull"
        // const-string: "selector"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    private static final minOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final minOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):float {
        // registers=4, insnsUnits=60, instructions=32, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final minOf(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=55, instructions=30, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Comparable {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private static final minOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Double {
        // registers=6, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final minOfOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Float {
        // registers=4, insnsUnits=56, instructions=30, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    private static final minOfWith(kotlin.sequences.Sequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    private static final minOfWithOrNull(kotlin.sequences.Sequence, java.util.Comparator, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final minOrNull(kotlin.sequences.Sequence):java.lang.Comparable {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // const-string: "$this$minOrNull"
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public static final minOrNull(kotlin.sequences.Sequence):java.lang.Double {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$minOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public static final minOrNull(kotlin.sequences.Sequence):java.lang.Float {
        // registers=3, insnsUnits=53, instructions=28, tries=0
        // const-string: "$this$minOrNull"
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public static final minWith(kotlin.sequences.Sequence, java.util.Comparator):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.minWithOrNull(kotlin.sequences.Sequence, java.util.Comparator):java.lang.Object
    }
    public static final minWithOrNull(kotlin.sequences.Sequence, java.util.Comparator):java.lang.Object {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "$this$minWithOrNull"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static final minus(kotlin.sequences.Sequence, java.lang.Iterable):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$3.<init>(kotlin.sequences.Sequence, java.lang.Iterable):void
    }
    public static final minus(kotlin.sequences.Sequence, java.lang.Object):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$minus"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$1.<init>(kotlin.sequences.Sequence, java.lang.Object):void
    }
    public static final minus(kotlin.sequences.Sequence, kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$4.<init>(kotlin.sequences.Sequence, kotlin.sequences.Sequence):void
    }
    public static final minus(kotlin.sequences.Sequence, java.lang.Object[]):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$2
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$2.<init>(kotlin.sequences.Sequence, java.lang.Object[]):void
    }
    private static final minusElement(kotlin.sequences.Sequence, java.lang.Object):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.sequences.SequencesKt.minus(kotlin.sequences.Sequence, java.lang.Object):kotlin.sequences.Sequence
    }
    public static final none(kotlin.sequences.Sequence):boolean {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$none"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final none(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):boolean {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // const-string: "$this$none"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final onEach(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$onEach"
        // const-string: "action"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$onEach$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$onEach$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.SequencesKt.map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final onEachIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$onEachIndexed"
        // const-string: "action"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$onEachIndexed$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$onEachIndexed$1.<init>(kotlin.jvm.functions.Function2):void
        // invoke: kotlin.sequences.SequencesKt.mapIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final partition(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.Pair {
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
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public static final plus(kotlin.sequences.Sequence, java.lang.Iterable):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: kotlin.sequences.Sequence[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.asSequence(java.lang.Iterable):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.sequenceOf(java.lang.Object[]):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.flatten(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final plus(kotlin.sequences.Sequence, java.lang.Object):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // const-string: "$this$plus"
        // type-ref: kotlin.sequences.Sequence[]
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.sequenceOf(java.lang.Object[]):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.sequenceOf(java.lang.Object[]):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.flatten(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final plus(kotlin.sequences.Sequence, kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: kotlin.sequences.Sequence[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.sequenceOf(java.lang.Object[]):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.flatten(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final plus(kotlin.sequences.Sequence, java.lang.Object[]):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.sequences.SequencesKt.plus(kotlin.sequences.Sequence, java.lang.Iterable):kotlin.sequences.Sequence
    }
    private static final plusElement(kotlin.sequences.Sequence, java.lang.Object):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.sequences.SequencesKt.plus(kotlin.sequences.Sequence, java.lang.Object):kotlin.sequences.Sequence
    }
    public static final reduce(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=52, instructions=27, tries=0
        // const-string: "$this$reduce"
        // const-string: "operation"
        // const-string: "Empty sequence can't be reduced."
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public static final reduceIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=8, insnsUnits=85, instructions=46, tries=0
        // const-string: "$this$reduceIndexed"
        // const-string: "operation"
        // const-string: "Index overflow has happened."
        // const-string: "Empty sequence can't be reduced."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    public static final reduceIndexedOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=8, insnsUnits=75, instructions=41, tries=0
        // const-string: "$this$reduceIndexedOrNull"
        // const-string: "operation"
        // const-string: "Index overflow has happened."
        // type-ref: java.lang.ArithmeticException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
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
    public static final reduceOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "$this$reduceOrNull"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final requireNoNulls(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$requireNoNulls"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$requireNoNulls$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$requireNoNulls$1.<init>(kotlin.sequences.Sequence):void
        // invoke: kotlin.sequences.SequencesKt.map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final runningFold(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$runningFold"
        // const-string: "operation"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$runningFold$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$runningFold$1.<init>(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function2, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final runningFoldIndexed(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function3):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$runningFoldIndexed"
        // const-string: "operation"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$runningFoldIndexed$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$runningFoldIndexed$1.<init>(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function3, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final runningReduce(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$runningReduce"
        // const-string: "operation"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$runningReduce$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$runningReduce$1.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final runningReduceIndexed(kotlin.sequences.Sequence, kotlin.jvm.functions.Function3):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$runningReduceIndexed"
        // const-string: "operation"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$runningReduceIndexed$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$runningReduceIndexed$1.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function3, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final scan(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$scan"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.runningFold(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final scanIndexed(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function3):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$scanIndexed"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.runningFoldIndexed(kotlin.sequences.Sequence, java.lang.Object, kotlin.jvm.functions.Function3):kotlin.sequences.Sequence
    }
    public static final single(kotlin.sequences.Sequence):java.lang.Object {
        // registers=2, insnsUnits=46, instructions=23, tries=0
        // const-string: "$this$single"
        // const-string: "Sequence has more than one element."
        // const-string: "Sequence is empty."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final single(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=69, instructions=38, tries=0
        // const-string: "$this$single"
        // const-string: "predicate"
        // const-string: "Sequence contains more than one matching element."
        // const-string: "Sequence contains no element matching the predicate."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public static final singleOrNull(kotlin.sequences.Sequence):java.lang.Object {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$singleOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public static final singleOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=7, insnsUnits=49, instructions=28, tries=0
        // const-string: "$this$singleOrNull"
        // const-string: "predicate"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final sorted(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$sorted"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$sorted$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$sorted$1.<init>(kotlin.sequences.Sequence):void
    }
    public static final sortedBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$sortedBy"
        // const-string: "selector"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.SequencesKt.sortedWith(kotlin.sequences.Sequence, java.util.Comparator):kotlin.sequences.Sequence
    }
    public static final sortedByDescending(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$sortedByDescending"
        // const-string: "selector"
        // type-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1
        // type-ref: java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: kotlin.sequences.SequencesKt.sortedWith(kotlin.sequences.Sequence, java.util.Comparator):kotlin.sequences.Sequence
    }
    public static final sortedDescending(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$sortedDescending"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.comparisons.ComparisonsKt.reverseOrder():java.util.Comparator
        // invoke: kotlin.sequences.SequencesKt.sortedWith(kotlin.sequences.Sequence, java.util.Comparator):kotlin.sequences.Sequence
    }
    public static final sortedWith(kotlin.sequences.Sequence, java.util.Comparator):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$sortedWith"
        // const-string: "comparator"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$sortedWith$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$sortedWith$1.<init>(kotlin.sequences.Sequence, java.util.Comparator):void
    }
    public static final sumBy(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // const-string: "$this$sumBy"
        // const-string: "selector"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final sumByDouble(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$sumByDouble"
        // const-string: "selector"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    public static final sumOfByte(kotlin.sequences.Sequence):int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.byteValue():byte
    }
    public static final sumOfDouble(kotlin.sequences.Sequence):double {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    private static final sumOfDouble(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):double {
        // registers=6, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.doubleValue():double
    }
    public static final sumOfFloat(kotlin.sequences.Sequence):float {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.floatValue():float
    }
    public static final sumOfInt(kotlin.sequences.Sequence):int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    private static final sumOfInt(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final sumOfLong(kotlin.sequences.Sequence):long {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    private static final sumOfLong(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):long {
        // registers=6, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Number
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    public static final sumOfShort(kotlin.sequences.Sequence):int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$sum"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Number.shortValue():short
    }
    private static final sumOfUInt(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final sumOfULong(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):long {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final take(kotlin.sequences.Sequence, int):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=73, instructions=37, tries=0
        // const-string: "$this$take"
        // const-string: "Requested element count "
        // const-string: " is less than zero."
        // type-ref: kotlin.sequences.DropTakeSequence
        // type-ref: kotlin.sequences.DropTakeSequence
        // type-ref: kotlin.sequences.TakeSequence
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.emptySequence():kotlin.sequences.Sequence
        // invoke: kotlin.sequences.DropTakeSequence.take(int):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.TakeSequence.<init>(kotlin.sequences.Sequence, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeWhile(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$takeWhile"
        // const-string: "predicate"
        // type-ref: kotlin.sequences.TakeWhileSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.TakeWhileSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void
    }
    public static final toCollection(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$toCollection"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final toHashSet(kotlin.sequences.Sequence):java.util.HashSet {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toHashSet"
        // type-ref: java.util.HashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.HashSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: kotlin.sequences.SequencesKt.toCollection(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection
    }
    public static final toList(kotlin.sequences.Sequence):java.util.List {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$toList"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.toMutableList(kotlin.sequences.Sequence):java.util.List
        // invoke: kotlin.collections.CollectionsKt.optimizeReadOnlyList(java.util.List):java.util.List
    }
    public static final toMutableList(kotlin.sequences.Sequence):java.util.List {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toMutableList"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.sequences.SequencesKt.toCollection(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection
    }
    public static final toMutableSet(kotlin.sequences.Sequence):java.util.Set {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "$this$toMutableSet"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public static final toSet(kotlin.sequences.Sequence):java.util.Set {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$toSet"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: kotlin.sequences.SequencesKt.toCollection(kotlin.sequences.Sequence, java.util.Collection):java.util.Collection
        // invoke: kotlin.collections.SetsKt.optimizeReadOnlySet(java.util.Set):java.util.Set
    }
    public static final windowed(kotlin.sequences.Sequence, int, int, boolean):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$windowed"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.windowedSequence(kotlin.sequences.Sequence, int, int, boolean, boolean):kotlin.sequences.Sequence
    }
    public static final windowed(kotlin.sequences.Sequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // const-string: "$this$windowed"
        // const-string: "transform"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.SlidingWindowKt.windowedSequence(kotlin.sequences.Sequence, int, int, boolean, boolean):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static windowed$default(kotlin.sequences.Sequence, int, int, boolean, int, java.lang.Object):kotlin.sequences.Sequence {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.sequences.SequencesKt.windowed(kotlin.sequences.Sequence, int, int, boolean):kotlin.sequences.Sequence
    }
    public static windowed$default(kotlin.sequences.Sequence, int, int, boolean, kotlin.jvm.functions.Function1, int, java.lang.Object):kotlin.sequences.Sequence {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.sequences.SequencesKt.windowed(kotlin.sequences.Sequence, int, int, boolean, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
    }
    public static final withIndex(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$withIndex"
        // type-ref: kotlin.sequences.IndexingSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.IndexingSequence.<init>(kotlin.sequences.Sequence):void
    }
    public static final zip(kotlin.sequences.Sequence, kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // type-ref: kotlin.sequences.MergingSequence
        // type-ref: kotlin.jvm.functions.Function2
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$zip$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$zip$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.MergingSequence.<init>(kotlin.sequences.Sequence, kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void
    }
    public static final zip(kotlin.sequences.Sequence, kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "$this$zip"
        // const-string: "other"
        // const-string: "transform"
        // type-ref: kotlin.sequences.MergingSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.MergingSequence.<init>(kotlin.sequences.Sequence, kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):void
    }
    public static final zipWithNext(kotlin.sequences.Sequence):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$zipWithNext"
        // type-ref: kotlin.jvm.functions.Function2
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$zipWithNext$1->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$zipWithNext$1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt.zipWithNext(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public static final zipWithNext(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2):kotlin.sequences.Sequence {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$zipWithNext"
        // const-string: "transform"
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$zipWithNext$2
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$zipWithNext$2.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function2, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
}
