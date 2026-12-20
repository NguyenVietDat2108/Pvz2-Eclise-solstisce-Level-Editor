package kotlin.collections;
// SourceFile: Iterators.kt from classes.dex
class CollectionsKt__IteratorsKt extends kotlin.collections.CollectionsKt__IteratorsJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.CollectionsKt__IteratorsJVMKt.<init>():void
    }
    public static final forEach(java.util.Iterator, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$forEach"
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final iterator(java.util.Iterator):java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "$this$iterator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static final withIndex(java.util.Iterator):java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$withIndex"
        // type-ref: kotlin.collections.IndexingIterator
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.IndexingIterator.<init>(java.util.Iterator):void
    }
}
