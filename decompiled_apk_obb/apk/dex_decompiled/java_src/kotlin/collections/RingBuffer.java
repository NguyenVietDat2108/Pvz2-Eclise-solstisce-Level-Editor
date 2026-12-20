package kotlin.collections;
// SourceFile: SlidingWindow.kt from classes2.dex
final class RingBuffer extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    private final java.lang.Object[] buffer;
    private final int capacity;
    private int size;
    private int startIndex;

    public <init>(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.collections.RingBuffer.<init>(java.lang.Object[], int):void
    }
    public <init>(java.lang.Object[], int):void {
        // registers=6, insnsUnits=99, instructions=50, tries=0
        // const-string: "buffer"
        // const-string: "ring buffer filled size: "
        // const-string: " cannot be larger than the buffer size: "
        // const-string: "ring buffer filled size should not be negative but it is "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->capacity:int
        // field-ref: kotlin.collections.RingBuffer->size:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractList.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final access$forward(kotlin.collections.RingBuffer, int, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.RingBuffer.forward(int, int):int
    }
    public static final access$getBuffer$p(kotlin.collections.RingBuffer):java.lang.Object[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
    }
    public static final access$getCapacity$p(kotlin.collections.RingBuffer):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.RingBuffer->capacity:int
    }
    public static final access$getSize$p(kotlin.collections.RingBuffer):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.RingBuffer.size():int
    }
    public static final access$getStartIndex$p(kotlin.collections.RingBuffer):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
    }
    public static final access$setSize$p(kotlin.collections.RingBuffer, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.RingBuffer->size:int
    }
    public static final access$setStartIndex$p(kotlin.collections.RingBuffer, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
    }
    private final forward(int, int):int {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.collections.RingBuffer.access$getCapacity$p(kotlin.collections.RingBuffer):int
    }
    public final add(java.lang.Object):void {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "ring buffer is full"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
        // field-ref: kotlin.collections.RingBuffer->size:int
        // invoke: kotlin.collections.RingBuffer.isFull():boolean
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.access$getCapacity$p(kotlin.collections.RingBuffer):int
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final expanded(int):kotlin.collections.RingBuffer {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // const-string: "java.util.Arrays.copyOf(this, newSize)"
        // type-ref: java.lang.Object[]
        // type-ref: kotlin.collections.RingBuffer
        // field-ref: kotlin.collections.RingBuffer->capacity:int
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.RingBuffer.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.<init>(java.lang.Object[], int):void
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.RingBuffer.access$getCapacity$p(kotlin.collections.RingBuffer):int
    }
    public getSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.RingBuffer->size:int
    }
    public final isFull():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: kotlin.collections.RingBuffer->capacity:int
        // invoke: kotlin.collections.RingBuffer.size():int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.RingBuffer$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.collections.RingBuffer$iterator$1.<init>(kotlin.collections.RingBuffer):void
    }
    public final removeFirst(int):void {
        // registers=8, insnsUnits=131, instructions=66, tries=0
        // const-string: "n shouldn't be greater than the buffer size: n = "
        // const-string: ", size = "
        // const-string: "n shouldn't be negative but it is "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->capacity:int
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
        // field-ref: kotlin.collections.RingBuffer->size:int
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.access$getCapacity$p(kotlin.collections.RingBuffer):int
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public toArray():java.lang.Object[] {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=7, insnsUnits=83, instructions=44, tries=0
        // const-string: "array"
        // const-string: "java.util.Arrays.copyOf(this, newSize)"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // field-ref: kotlin.collections.RingBuffer->startIndex:int
        // field-ref: kotlin.collections.RingBuffer->capacity:int
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // field-ref: kotlin.collections.RingBuffer->buffer:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: kotlin.collections.RingBuffer.size():int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
