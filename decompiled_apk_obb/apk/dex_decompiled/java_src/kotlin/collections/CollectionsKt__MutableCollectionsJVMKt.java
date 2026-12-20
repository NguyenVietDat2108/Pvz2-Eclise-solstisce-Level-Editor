package kotlin.collections;
// SourceFile: MutableCollectionsJVM.kt from classes.dex
class CollectionsKt__MutableCollectionsJVMKt extends kotlin.collections.CollectionsKt__IteratorsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__IteratorsKt.<init>():void
    }
    private static final fill(java.util.List, java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Collections.fill(java.util.List, java.lang.Object):void
    }
    private static final shuffle(java.util.List):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Collections.shuffle(java.util.List):void
    }
    private static final shuffle(java.util.List, java.util.Random):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Collections.shuffle(java.util.List, java.util.Random):void
    }
    public static final sort(java.util.List):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "$this$sort"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.Collections.sort(java.util.List):void
    }
    private static final sort(java.util.List, java.util.Comparator):void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: kotlin.NotImplementedError
        // type-ref: java.lang.Throwable
        // invoke: kotlin.NotImplementedError.<init>(java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private static final sort(java.util.List, kotlin.jvm.functions.Function2):void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: kotlin.NotImplementedError
        // type-ref: java.lang.Throwable
        // invoke: kotlin.NotImplementedError.<init>(java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public static final sortWith(java.util.List, java.util.Comparator):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "$this$sortWith"
        // const-string: "comparator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
    }
}
