package kotlin.collections;
// SourceFile: SlidingWindow.kt from classes2.dex
public final class MovingSubList extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    private int _size;
    private int fromIndex;
    private final java.util.List list;

    public <init>(java.util.List):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "list"
        // field-ref: kotlin.collections.MovingSubList->list:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.MovingSubList->_size:int
        // field-ref: kotlin.collections.MovingSubList->list:java.util.List
        // field-ref: kotlin.collections.MovingSubList->fromIndex:int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.MovingSubList->_size:int
    }
    public final move(int, int):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.MovingSubList->list:java.util.List
        // field-ref: kotlin.collections.MovingSubList->fromIndex:int
        // field-ref: kotlin.collections.MovingSubList->_size:int
        // invoke: java.util.List.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
    }
}
