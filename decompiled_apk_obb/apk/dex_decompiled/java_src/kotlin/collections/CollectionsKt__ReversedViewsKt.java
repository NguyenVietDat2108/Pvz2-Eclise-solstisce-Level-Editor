package kotlin.collections;
// SourceFile: ReversedViews.kt from classes.dex
class CollectionsKt__ReversedViewsKt extends kotlin.collections.CollectionsKt__MutableCollectionsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__MutableCollectionsKt.<init>():void
    }
    public static final access$reverseElementIndex(java.util.List, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.reverseElementIndex$CollectionsKt__ReversedViewsKt(java.util.List, int):int
    }
    public static final access$reversePositionIndex(java.util.List, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.reversePositionIndex$CollectionsKt__ReversedViewsKt(java.util.List, int):int
    }
    public static final asReversed(java.util.List):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asReversed"
        // type-ref: kotlin.collections.ReversedListReadOnly
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ReversedListReadOnly.<init>(java.util.List):void
    }
    public static final asReversedMutable(java.util.List):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asReversed"
        // type-ref: kotlin.collections.ReversedList
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ReversedList.<init>(java.util.List):void
    }
    private static final reverseElementIndex$CollectionsKt__ReversedViewsKt(java.util.List, int):int {
        // registers=5, insnsUnits=62, instructions=29, tries=0
        // const-string: "Element index "
        // const-string: " must be in range ["
        // const-string: "]."
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.ranges.IntRange
        // type-ref: java.lang.Throwable
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    private static final reversePositionIndex$CollectionsKt__ReversedViewsKt(java.util.List, int):int {
        // registers=5, insnsUnits=62, instructions=29, tries=0
        // const-string: "Position index "
        // const-string: " must be in range ["
        // const-string: "]."
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.ranges.IntRange
        // type-ref: java.lang.Throwable
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
}
