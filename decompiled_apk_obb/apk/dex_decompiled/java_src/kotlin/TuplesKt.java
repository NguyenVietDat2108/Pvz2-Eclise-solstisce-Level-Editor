package kotlin;
// SourceFile: Tuples.kt from classes2.dex
public final class TuplesKt {
    public static final to(java.lang.Object, java.lang.Object):kotlin.Pair {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.Pair
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public static final toList(kotlin.Pair):java.util.List {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // const-string: "$this$toList"
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object[]):java.util.List
    }
    public static final toList(kotlin.Triple):java.util.List {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // const-string: "$this$toList"
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Triple.getFirst():java.lang.Object
        // invoke: kotlin.Triple.getSecond():java.lang.Object
        // invoke: kotlin.Triple.getThird():java.lang.Object
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object[]):java.util.List
    }
}
