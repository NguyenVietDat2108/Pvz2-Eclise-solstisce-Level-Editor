package kotlin.collections;
// SourceFile: SetsJVM.kt from classes2.dex
class SetsKt__SetsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final build(java.util.Set):java.util.Set {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "builder"
        // type-ref: kotlin.collections.builders.SetBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.SetBuilder.build():java.util.Set
    }
    private static final buildSetInternal(int, kotlin.jvm.functions.Function1):java.util.Set {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.SetsKt.createSetBuilder(int):java.util.Set
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.SetsKt.build(java.util.Set):java.util.Set
    }
    private static final buildSetInternal(kotlin.jvm.functions.Function1):java.util.Set {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.collections.SetsKt.createSetBuilder():java.util.Set
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.collections.SetsKt.build(java.util.Set):java.util.Set
    }
    public static final createSetBuilder():java.util.Set {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.SetBuilder
        // type-ref: java.util.Set
        // invoke: kotlin.collections.builders.SetBuilder.<init>():void
    }
    public static final createSetBuilder(int):java.util.Set {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.builders.SetBuilder
        // type-ref: java.util.Set
        // invoke: kotlin.collections.builders.SetBuilder.<init>(int):void
    }
    public static final setOf(java.lang.Object):java.util.Set {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "java.util.Collections.singleton(element)"
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final sortedSetOf(java.util.Comparator, java.lang.Object[]):java.util.TreeSet {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "comparator"
        // const-string: "elements"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.TreeSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
        // invoke: kotlin.collections.ArraysKt.toCollection(java.lang.Object[], java.util.Collection):java.util.Collection
    }
    public static final sortedSetOf(java.lang.Object[]):java.util.TreeSet {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "elements"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.TreeSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>():void
        // invoke: kotlin.collections.ArraysKt.toCollection(java.lang.Object[], java.util.Collection):java.util.Collection
    }
}
