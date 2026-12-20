package kotlin.collections;
// SourceFile: ReversedViews.kt from classes2.dex
class ReversedListReadOnly extends kotlin.collections.AbstractList {
    private final java.util.List delegate;

    public <init>(java.util.List):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "delegate"
        // field-ref: kotlin.collections.ReversedListReadOnly->delegate:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public get(int):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.ReversedListReadOnly->delegate:java.util.List
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.access$reverseElementIndex(java.util.List, int):int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ReversedListReadOnly->delegate:java.util.List
        // invoke: java.util.List.size():int
    }
}
