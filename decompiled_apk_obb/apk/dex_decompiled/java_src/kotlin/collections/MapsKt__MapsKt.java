package kotlin.collections;
// SourceFile: Maps.kt from classes.dex
class MapsKt__MapsKt extends kotlin.collections.MapsKt__MapsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.MapsKt__MapsJVMKt.<init>():void
    }
    private static final buildMap(int, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.MapsKt.createMapBuilder(int):java.util.Map
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.MapsKt.build(java.util.Map):java.util.Map
    }
    private static final buildMap(kotlin.jvm.functions.Function1):java.util.Map {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.MapsKt.createMapBuilder():java.util.Map
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.MapsKt.build(java.util.Map):java.util.Map
    }
    private static final component1(java.util.Map$Entry):java.lang.Object {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$component1"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
    }
    private static final component2(java.util.Map$Entry):java.lang.Object {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$component2"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
    private static final contains(java.util.Map, java.lang.Object):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    private static final containsKey(java.util.Map, java.lang.Object):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.Map<K, *>"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    private static final containsValue(java.util.Map, java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
    }
    public static final emptyMap():java.util.Map {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.Map<K, V>"
        // type-ref: java.util.Map
        // field-ref: kotlin.collections.EmptyMap->INSTANCE:kotlin.collections.EmptyMap
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final filter(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "$this$filter"
        // const-string: "predicate"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final filterKeys(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=66, instructions=32, tries=0
        // const-string: "$this$filterKeys"
        // const-string: "predicate"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final filterNot(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "$this$filterNot"
        // const-string: "predicate"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final filterNotTo(java.util.Map, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // const-string: "$this$filterNotTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final filterTo(java.util.Map, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // const-string: "$this$filterTo"
        // const-string: "destination"
        // const-string: "predicate"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final filterValues(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=66, instructions=32, tries=0
        // const-string: "$this$filterValues"
        // const-string: "predicate"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final get(java.util.Map, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$get"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    private static final getOrElse(java.util.Map, java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    public static final getOrElseNullable(java.util.Map, java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: "$this$getOrElseNullable"
        // const-string: "defaultValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    public static final getOrPut(java.util.Map, java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "$this$getOrPut"
        // const-string: "defaultValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final getValue(java.util.Map, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$getValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.getOrImplicitDefaultNullable(java.util.Map, java.lang.Object):java.lang.Object
    }
    private static final hashMapOf():java.util.HashMap {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
    }
    public static final hashMapOf(kotlin.Pair[]):java.util.HashMap {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "pairs"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    private static final ifEmpty(java.util.Map, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    private static final isNotEmpty(java.util.Map):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: java.util.Map.isEmpty():boolean
    }
    private static final isNullOrEmpty(java.util.Map):boolean {
        // registers=1, insnsUnits=13, instructions=9, tries=0
        // invoke: java.util.Map.isEmpty():boolean
    }
    private static final iterator(java.util.Map):java.util.Iterator {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$iterator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    private static final linkedMapOf():java.util.LinkedHashMap {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.LinkedHashMap
        // invoke: java.util.LinkedHashMap.<init>():void
    }
    public static final linkedMapOf(kotlin.Pair[]):java.util.LinkedHashMap {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "pairs"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.LinkedHashMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: kotlin.collections.MapsKt.toMap(kotlin.Pair[], java.util.Map):java.util.Map
    }
    public static final mapKeys(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // const-string: "$this$mapKeys"
        // const-string: "transform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final mapKeysTo(java.util.Map, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "$this$mapKeysTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final mapOf():java.util.Map {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
    }
    public static final mapOf(kotlin.Pair[]):java.util.Map {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // const-string: "pairs"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: kotlin.collections.MapsKt.toMap(kotlin.Pair[], java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
    }
    public static final mapValues(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=61, instructions=30, tries=0
        // const-string: "$this$mapValues"
        // const-string: "transform"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final mapValuesTo(java.util.Map, java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=51, instructions=25, tries=0
        // const-string: "$this$mapValuesTo"
        // const-string: "destination"
        // const-string: "transform"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final minus(java.util.Map, java.lang.Iterable):java.util.Map {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // const-string: "$this$minus"
        // const-string: "keys"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.toMutableMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Iterable):boolean
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    public static final minus(java.util.Map, java.lang.Object):java.util.Map {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$minus"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.toMutableMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    public static final minus(java.util.Map, kotlin.sequences.Sequence):java.util.Map {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // const-string: "$this$minus"
        // const-string: "keys"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.toMutableMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, kotlin.sequences.Sequence):boolean
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    public static final minus(java.util.Map, java.lang.Object[]):java.util.Map {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // const-string: "$this$minus"
        // const-string: "keys"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.toMutableMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    private static final minusAssign(java.util.Map, java.lang.Iterable):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minusAssign"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Iterable):boolean
    }
    private static final minusAssign(java.util.Map, java.lang.Object):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$minusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    private static final minusAssign(java.util.Map, kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minusAssign"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    private static final minusAssign(java.util.Map, java.lang.Object[]):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minusAssign"
        // type-ref: java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final mutableIterator(java.util.Map):java.util.Iterator {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$iterator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    private static final mutableMapOf():java.util.Map {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: java.util.LinkedHashMap.<init>():void
    }
    public static final mutableMapOf(kotlin.Pair[]):java.util.Map {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "pairs"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    public static final optimizeReadOnlyMap(java.util.Map):java.util.Map {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "$this$optimizeReadOnlyMap"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: kotlin.collections.MapsKt.toSingletonMap(java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
    }
    private static final orEmpty(java.util.Map):java.util.Map {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
    }
    public static final plus(java.util.Map, java.lang.Iterable):java.util.Map {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$plus"
        // const-string: "pairs"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: kotlin.collections.MapsKt.toMap(java.lang.Iterable):java.util.Map
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, java.lang.Iterable):void
    }
    public static final plus(java.util.Map, java.util.Map):java.util.Map {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$plus"
        // const-string: "map"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: java.util.LinkedHashMap.putAll(java.util.Map):void
    }
    public static final plus(java.util.Map, kotlin.Pair):java.util.Map {
        // registers=3, insnsUnits=41, instructions=20, tries=0
        // const-string: "$this$plus"
        // const-string: "pair"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: kotlin.collections.MapsKt.mapOf(kotlin.Pair):java.util.Map
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final plus(java.util.Map, kotlin.sequences.Sequence):java.util.Map {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "$this$plus"
        // const-string: "pairs"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.sequences.Sequence):void
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    public static final plus(java.util.Map, kotlin.Pair[]):java.util.Map {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$plus"
        // const-string: "pairs"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: kotlin.collections.MapsKt.toMap(kotlin.Pair[]):java.util.Map
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    private static final plusAssign(java.util.Map, java.lang.Iterable):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, java.lang.Iterable):void
    }
    private static final plusAssign(java.util.Map, java.util.Map):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    private static final plusAssign(java.util.Map, kotlin.Pair):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final plusAssign(java.util.Map, kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.sequences.Sequence):void
    }
    private static final plusAssign(java.util.Map, kotlin.Pair[]):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$plusAssign"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    public static final putAll(java.util.Map, java.lang.Iterable):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "$this$putAll"
        // const-string: "pairs"
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.Pair.component1():java.lang.Object
        // invoke: kotlin.Pair.component2():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final putAll(java.util.Map, kotlin.sequences.Sequence):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "$this$putAll"
        // const-string: "pairs"
        // type-ref: kotlin.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.Pair.component1():java.lang.Object
        // invoke: kotlin.Pair.component2():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final putAll(java.util.Map, kotlin.Pair[]):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // const-string: "$this$putAll"
        // const-string: "pairs"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.component1():java.lang.Object
        // invoke: kotlin.Pair.component2():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final remove(java.util.Map, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableMap<K, V>"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableMap(java.lang.Object):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    private static final set(java.util.Map, java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final toMap(java.lang.Iterable):java.util.Map {
        // registers=4, insnsUnits=89, instructions=47, tries=0
        // const-string: "$this$toMap"
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: kotlin.Pair
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: kotlin.collections.MapsKt.toMap(java.lang.Iterable, java.util.Map):java.util.Map
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.MapsKt.mapOf(kotlin.Pair):java.util.Map
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.collections.MapsKt.toMap(java.lang.Iterable, java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    public static final toMap(java.lang.Iterable, java.util.Map):java.util.Map {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$toMap"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, java.lang.Iterable):void
    }
    public static final toMap(java.util.Map):java.util.Map {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$toMap"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: kotlin.collections.MapsKt.toMutableMap(java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.toSingletonMap(java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
    }
    public static final toMap(java.util.Map, java.util.Map):java.util.Map {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$toMap"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public static final toMap(kotlin.sequences.Sequence):java.util.Map {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$toMap"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.collections.MapsKt.toMap(kotlin.sequences.Sequence, java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.optimizeReadOnlyMap(java.util.Map):java.util.Map
    }
    public static final toMap(kotlin.sequences.Sequence, java.util.Map):java.util.Map {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$toMap"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.sequences.Sequence):void
    }
    public static final toMap(kotlin.Pair[]):java.util.Map {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // const-string: "$this$toMap"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: kotlin.collections.MapsKt.toMap(kotlin.Pair[], java.util.Map):java.util.Map
        // invoke: kotlin.collections.MapsKt.mapOf(kotlin.Pair):java.util.Map
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
    }
    public static final toMap(kotlin.Pair[], java.util.Map):java.util.Map {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$toMap"
        // const-string: "destination"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.putAll(java.util.Map, kotlin.Pair[]):void
    }
    public static final toMutableMap(java.util.Map):java.util.Map {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$toMutableMap"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
    }
    private static final toPair(java.util.Map$Entry):kotlin.Pair {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: kotlin.Pair
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
}
