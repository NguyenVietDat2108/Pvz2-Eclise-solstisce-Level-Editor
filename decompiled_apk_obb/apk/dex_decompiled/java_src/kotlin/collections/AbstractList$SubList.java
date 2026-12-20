package kotlin.collections;
// SourceFile: AbstractList.kt from classes2.dex
final class AbstractList$SubList extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    private int _size;
    private final int fromIndex;
    private final kotlin.collections.AbstractList list;

    public <init>(kotlin.collections.AbstractList, int, int):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // const-string: "list"
        // field-ref: kotlin.collections.AbstractList$SubList->list:kotlin.collections.AbstractList
        // field-ref: kotlin.collections.AbstractList$SubList->fromIndex:int
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.AbstractList$SubList->_size:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractList.<init>():void
        // invoke: kotlin.collections.AbstractList.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.AbstractList$SubList->_size:int
        // field-ref: kotlin.collections.AbstractList$SubList->list:kotlin.collections.AbstractList
        // field-ref: kotlin.collections.AbstractList$SubList->fromIndex:int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.AbstractList.get(int):java.lang.Object
    }
    public getSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.AbstractList$SubList->_size:int
    }
}
