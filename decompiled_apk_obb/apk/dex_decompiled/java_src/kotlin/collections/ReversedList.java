package kotlin.collections;
// SourceFile: ReversedViews.kt from classes2.dex
final class ReversedList extends kotlin.collections.AbstractMutableList {
    private final java.util.List delegate;

    public <init>(java.util.List):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "delegate"
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractMutableList.<init>():void
    }
    public add(int, java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.access$reversePositionIndex(java.util.List, int):int
        // invoke: java.util.List.add(int, java.lang.Object):void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: java.util.List.clear():void
    }
    public get(int):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.access$reverseElementIndex(java.util.List, int):int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: java.util.List.size():int
    }
    public removeAt(int):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.access$reverseElementIndex(java.util.List, int):int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public set(int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.ReversedList->delegate:java.util.List
        // invoke: kotlin.collections.CollectionsKt__ReversedViewsKt.access$reverseElementIndex(java.util.List, int):int
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
    }
}
