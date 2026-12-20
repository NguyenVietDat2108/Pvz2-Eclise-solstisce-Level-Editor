package kotlin.collections;
// SourceFile: GroupingJVM.kt from classes2.dex
class GroupingKt__GroupingJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final eachCount(kotlin.collections.Grouping):java.util.Map {
        // registers=7, insnsUnits=116, instructions=59, tries=0
        // const-string: "$this$eachCount"
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableMap.MutableEntry<K, R>"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: kotlin.jvm.internal.Ref$IntRef
        // type-ref: kotlin.jvm.internal.Ref$IntRef
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // type-ref: kotlin.jvm.internal.Ref$IntRef
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: kotlin.collections.Grouping.sourceIterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.Grouping.keyOf(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Ref$IntRef.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableMapEntry(java.lang.Object):java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map$Entry.setValue(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableMap(java.lang.Object):java.util.Map
    }
    private static final mapValuesInPlace(java.util.Map, kotlin.jvm.functions.Function1):java.util.Map {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableMap.MutableEntry<K, R>"
        // const-string: "null cannot be cast to non-null type kotlin.collections.MutableMap<K, R>"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableMapEntry(java.lang.Object):java.util.Map$Entry
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.setValue(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.asMutableMap(java.lang.Object):java.util.Map
    }
}
