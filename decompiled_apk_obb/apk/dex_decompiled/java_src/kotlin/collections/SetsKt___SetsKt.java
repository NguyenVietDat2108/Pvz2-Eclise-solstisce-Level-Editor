package kotlin.collections;
// SourceFile: _Sets.kt from classes2.dex
class SetsKt___SetsKt extends kotlin.collections.SetsKt__SetsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.SetsKt__SetsKt.<init>():void
    }
    public static final minus(java.util.Set, java.lang.Iterable):java.util.Set {
        // registers=5, insnsUnits=79, instructions=39, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Set
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.convertToSetForSetOperationWith(java.lang.Iterable, java.lang.Iterable):java.util.Collection
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.toSet(java.lang.Iterable):java.util.Set
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.LinkedHashSet.<init>(java.util.Collection):void
        // invoke: java.util.LinkedHashSet.removeAll(java.util.Collection):boolean
    }
    public static final minus(java.util.Set, java.lang.Object):java.util.Set {
        // registers=8, insnsUnits=61, instructions=33, tries=0
        // const-string: "$this$minus"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Set.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public static final minus(java.util.Set, kotlin.sequences.Sequence):java.util.Set {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashSet.<init>(java.util.Collection):void
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final minus(java.util.Set, java.lang.Object[]):java.util.Set {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // const-string: "$this$minus"
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashSet.<init>(java.util.Collection):void
        // invoke: kotlin.collections.CollectionsKt.removeAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final minusElement(java.util.Set, java.lang.Object):java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.SetsKt.minus(java.util.Set, java.lang.Object):java.util.Set
    }
    public static final plus(java.util.Set, java.lang.Iterable):java.util.Set {
        // registers=4, insnsUnits=57, instructions=28, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.lang.Number
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.CollectionsKt.collectionSizeOrNull(java.lang.Iterable):java.lang.Integer
        // invoke: java.lang.Number.intValue():int
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.util.LinkedHashSet.addAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Iterable):boolean
    }
    public static final plus(java.util.Set, java.lang.Object):java.util.Set {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$plus"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Set.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.util.LinkedHashSet.addAll(java.util.Collection):boolean
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public static final plus(java.util.Set, kotlin.sequences.Sequence):java.util.Set {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Set.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.util.LinkedHashSet.addAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, kotlin.sequences.Sequence):boolean
    }
    public static final plus(java.util.Set, java.lang.Object[]):java.util.Set {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "$this$plus"
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Set.size():int
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.util.LinkedHashSet.addAll(java.util.Collection):boolean
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final plusElement(java.util.Set, java.lang.Object):java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.SetsKt.plus(java.util.Set, java.lang.Object):java.util.Set
    }
}
