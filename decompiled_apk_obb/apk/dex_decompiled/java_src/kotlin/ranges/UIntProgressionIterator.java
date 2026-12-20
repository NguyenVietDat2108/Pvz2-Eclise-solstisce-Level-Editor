package kotlin.ranges;
// SourceFile: UIntRange.kt from classes2.dex
final class UIntProgressionIterator extends kotlin.collections.UIntIterator {
    private final int finalElement;
    private boolean hasNext;
    private int next;
    private final int step;

    private <init>(int, int, int):void {
        // registers=7, insnsUnits=37, instructions=22, tries=0
        // field-ref: kotlin.ranges.UIntProgressionIterator->finalElement:int
        // field-ref: kotlin.ranges.UIntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.UIntProgressionIterator->step:int
        // field-ref: kotlin.ranges.UIntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.UIntProgressionIterator->next:int
        // invoke: kotlin.collections.UIntIterator.<init>():void
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public <init>(int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ranges.UIntProgressionIterator.<init>(int, int, int):void
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.UIntProgressionIterator->hasNext:boolean
    }
    public nextUInt-pVg5ArA():int {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.UIntProgressionIterator->next:int
        // field-ref: kotlin.ranges.UIntProgressionIterator->finalElement:int
        // field-ref: kotlin.ranges.UIntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.UIntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.UIntProgressionIterator->step:int
        // field-ref: kotlin.ranges.UIntProgressionIterator->next:int
        // invoke: java.util.NoSuchElementException.<init>():void
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
}
