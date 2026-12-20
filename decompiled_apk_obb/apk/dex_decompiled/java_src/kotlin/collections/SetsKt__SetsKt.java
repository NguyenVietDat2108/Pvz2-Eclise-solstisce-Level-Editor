package kotlin.collections;
// SourceFile: Sets.kt from classes2.dex
class SetsKt__SetsKt extends kotlin.collections.SetsKt__SetsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.SetsKt__SetsJVMKt.<init>():void
    }
    private static final buildSet(int, kotlin.jvm.functions.Function1):java.util.Set {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.SetsKt.createSetBuilder(int):java.util.Set
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.SetsKt.build(java.util.Set):java.util.Set
    }
    private static final buildSet(kotlin.jvm.functions.Function1):java.util.Set {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.SetsKt.createSetBuilder():java.util.Set
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.SetsKt.build(java.util.Set):java.util.Set
    }
    public static final emptySet():java.util.Set {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Set
        // field-ref: kotlin.collections.EmptySet->INSTANCE:kotlin.collections.EmptySet
    }
    private static final hashSetOf():java.util.HashSet {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.HashSet.<init>():void
    }
    public static final hashSetOf(java.lang.Object[]):java.util.HashSet {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "elements"
        // type-ref: java.util.HashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.HashSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: kotlin.collections.ArraysKt.toCollection(java.lang.Object[], java.util.Collection):java.util.Collection
    }
    private static final linkedSetOf():java.util.LinkedHashSet {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.<init>():void
    }
    public static final linkedSetOf(java.lang.Object[]):java.util.LinkedHashSet {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.LinkedHashSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: kotlin.collections.ArraysKt.toCollection(java.lang.Object[], java.util.Collection):java.util.Collection
    }
    private static final mutableSetOf():java.util.Set {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Set
        // invoke: java.util.LinkedHashSet.<init>():void
    }
    public static final mutableSetOf(java.lang.Object[]):java.util.Set {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.MapsKt.mapCapacity(int):int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: kotlin.collections.ArraysKt.toCollection(java.lang.Object[], java.util.Collection):java.util.Collection
    }
    public static final optimizeReadOnlySet(java.util.Set):java.util.Set {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // const-string: "$this$optimizeReadOnlySet"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.SetsKt.setOf(java.lang.Object):java.util.Set
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
    }
    private static final orEmpty(java.util.Set):java.util.Set {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
    }
    private static final setOf():java.util.Set {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
    }
    public static final setOf(java.lang.Object[]):java.util.Set {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArraysKt.toSet(java.lang.Object[]):java.util.Set
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
    }
    public static final setOfNotNull(java.lang.Object):java.util.Set {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.collections.SetsKt.setOf(java.lang.Object):java.util.Set
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
    }
    public static final setOfNotNull(java.lang.Object[]):java.util.Set {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "elements"
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Collection
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: kotlin.collections.ArraysKt.filterNotNullTo(java.lang.Object[], java.util.Collection):java.util.Collection
    }
}
