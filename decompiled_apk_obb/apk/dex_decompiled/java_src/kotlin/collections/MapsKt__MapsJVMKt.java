package kotlin.collections;
// SourceFile: MapsJVM.kt from classes.dex
class MapsKt__MapsJVMKt extends kotlin.collections.MapsKt__MapWithDefaultKt {
    private static final int INT_MAX_POWER_OF_TWO;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.MapsKt__MapWithDefaultKt.<init>():void
    }
    public static final build(java.util.Map):java.util.Map {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "builder"
        // type-ref: kotlin.collections.builders.MapBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.MapBuilder.build():java.util.Map
    }
    private static final buildMapInternal(int, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.MapsKt.createMapBuilder(int):java.util.Map
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.MapsKt.build(java.util.Map):java.util.Map
    }
    private static final buildMapInternal(kotlin.jvm.functions.Function1):java.util.Map {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.MapsKt.createMapBuilder():java.util.Map
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.MapsKt.build(java.util.Map):java.util.Map
    }
    public static final createMapBuilder():java.util.Map {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder
        // type-ref: java.util.Map
        // invoke: kotlin.collections.builders.MapBuilder.<init>():void
    }
    public static final createMapBuilder(int):java.util.Map {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.MapBuilder
        // type-ref: java.util.Map
        // invoke: kotlin.collections.builders.MapBuilder.<init>(int):void
    }
    public static final getOrPut(java.util.concurrent.ConcurrentMap, java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // const-string: "$this$getOrPut"
        // const-string: "defaultValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentMap.get(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final mapCapacity(int):int {
        // registers=2, insnsUnits=26, instructions=17, tries=0
    }
    public static final mapOf(kotlin.Pair):java.util.Map {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // const-string: "pair"
        // const-string: "java.util.Collections.si…(pair.first, pair.second)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Collections.singletonMap(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final sortedMapOf(java.util.Comparator, kotlin.Pair[]):java.util.SortedMap {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "comparator"
        // const-string: "pairs"
        // type-ref: java.util.TreeMap
        // type-ref: java.util.Map
        // type-ref: java.util.SortedMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    public static final sortedMapOf(kotlin.Pair[]):java.util.SortedMap {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "pairs"
        // type-ref: java.util.TreeMap
        // type-ref: java.util.Map
        // type-ref: java.util.SortedMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeMap.<init>():void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    private static final toProperties(java.util.Map):java.util.Properties {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.Properties
        // invoke: java.util.Properties.<init>():void
        // invoke: java.util.Properties.putAll(java.util.Map):void
    }
    public static final toSingletonMap(java.util.Map):java.util.Map {
        // registers=2, insnsUnits=37, instructions=18, tries=0
        // const-string: "$this$toSingletonMap"
        // const-string: "with(entries.iterator().…ingletonMap(key, value) }"
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Collections.singletonMap(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toSingletonMapOrSelf(java.util.Map):java.util.Map {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.MapsKt.toSingletonMap(java.util.Map):java.util.Map
    }
    public static final toSortedMap(java.util.Map):java.util.SortedMap {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$toSortedMap"
        // type-ref: java.util.TreeMap
        // type-ref: java.util.SortedMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeMap.<init>(java.util.Map):void
    }
    public static final toSortedMap(java.util.Map, java.util.Comparator):java.util.SortedMap {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$toSortedMap"
        // const-string: "comparator"
        // type-ref: java.util.TreeMap
        // type-ref: java.util.SortedMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: java.util.TreeMap.putAll(java.util.Map):void
    }
}
