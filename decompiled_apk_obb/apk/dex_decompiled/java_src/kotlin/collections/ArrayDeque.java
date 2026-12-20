package kotlin.collections;
// SourceFile: ArrayDeque.kt from classes2.dex
public final class ArrayDeque extends kotlin.collections.AbstractMutableList {
    public static final kotlin.collections.ArrayDeque$Companion Companion;
    private static final int defaultMinCapacity;
    private static final java.lang.Object[] emptyElementData;
    private static final int maxArraySize;
    private java.lang.Object[] elementData;
    private int head;
    private int size;

    static <clinit>():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: kotlin.collections.ArrayDeque$Companion
        // type-ref: java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->Companion:kotlin.collections.ArrayDeque$Companion
        // field-ref: kotlin.collections.ArrayDeque->emptyElementData:java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.collections.ArrayDeque->emptyElementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.collections.AbstractMutableList.<init>():void
    }
    public <init>(int):void {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // const-string: "Illegal Capacity: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.ArrayDeque->emptyElementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.collections.AbstractMutableList.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(java.util.Collection):void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // const-string: "elements"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // field-ref: kotlin.collections.ArrayDeque->emptyElementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractMutableList.<init>():void
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
    }
    public static final access$getHead$p(kotlin.collections.ArrayDeque):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
    }
    public static final access$getSize$p(kotlin.collections.ArrayDeque):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArrayDeque.size():int
    }
    public static final access$incremented(kotlin.collections.ArrayDeque, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArrayDeque.incremented(int):int
    }
    public static final access$negativeMod(kotlin.collections.ArrayDeque, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArrayDeque.negativeMod(int):int
    }
    public static final access$positiveMod(kotlin.collections.ArrayDeque, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArrayDeque.positiveMod(int):int
    }
    public static final access$setElementData$p(kotlin.collections.ArrayDeque, java.lang.Object[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
    }
    public static final access$setHead$p(kotlin.collections.ArrayDeque, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
    }
    public static final access$setSize$p(kotlin.collections.ArrayDeque, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayDeque->size:int
    }
    private final copyCollectionElements(int, java.util.Collection):void {
        // registers=7, insnsUnits=62, instructions=35, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: java.util.Collection.size():int
    }
    private final copyElements(int):void {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
    }
    private final decremented(int):int {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.getLastIndex(java.lang.Object[]):int
    }
    private final ensureCapacity(int):void {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // const-string: "Deque is too big."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->emptyElementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->Companion:kotlin.collections.ArrayDeque$Companion
        // invoke: kotlin.ranges.RangesKt.coerceAtLeast(int, int):int
        // invoke: kotlin.collections.ArrayDeque$Companion.newCapacity$kotlin_stdlib(int, int):int
        // invoke: kotlin.collections.ArrayDeque.copyElements(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final filterInPlace(kotlin.jvm.functions.Function1):boolean {
        // registers=13, insnsUnits=203, instructions=113, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$incremented(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$negativeMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$setSize$p(kotlin.collections.ArrayDeque, int):void
    }
    private final incremented(int):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.getLastIndex(java.lang.Object[]):int
    }
    private final internalGet(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
    }
    private final internalIndex(int):int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
    }
    private final negativeMod(int):int {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
    }
    private final positiveMod(int):int {
        // registers=4, insnsUnits=8, instructions=6, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
    }
    public add(int, java.lang.Object):void {
        // registers=10, insnsUnits=163, instructions=87, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkPositionIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.addLast(java.lang.Object):void
        // invoke: kotlin.collections.ArrayDeque.addFirst(java.lang.Object):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.ensureCapacity(int):void
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.decremented(int):int
        // invoke: kotlin.collections.ArrayDeque.decremented(int):int
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
    }
    public add(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArrayDeque.addLast(java.lang.Object):void
    }
    public addAll(int, java.util.Collection):boolean {
        // registers=11, insnsUnits=231, instructions=128, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkPositionIndex$kotlin_stdlib(int, int):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.addAll(java.util.Collection):boolean
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.ArrayDeque.ensureCapacity(int):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.negativeMod(int):int
        // invoke: kotlin.collections.ArrayDeque.copyCollectionElements(int, java.util.Collection):void
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.copyCollectionElements(int, java.util.Collection):void
    }
    public addAll(java.util.Collection):boolean {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.ArrayDeque.ensureCapacity(int):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.copyCollectionElements(int, java.util.Collection):void
    }
    public final addFirst(java.lang.Object):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.ensureCapacity(int):void
        // invoke: kotlin.collections.ArrayDeque.decremented(int):int
        // invoke: kotlin.collections.ArrayDeque.size():int
    }
    public final addLast(java.lang.Object):void {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.ensureCapacity(int):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.size():int
    }
    public clear():void {
        // registers=7, insnsUnits=51, instructions=27, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // invoke: kotlin.collections.ArrayDeque.indexOf(java.lang.Object):int
    }
    public final first():java.lang.Object {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "ArrayDeque is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public final firstOrNull():java.lang.Object {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
    }
    public getSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.ArrayDeque->size:int
    }
    public indexOf(java.lang.Object):int {
        // registers=6, insnsUnits=84, instructions=49, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final internalStructure$kotlin_stdlib(kotlin.jvm.functions.Function2):void {
        // registers=4, insnsUnits=48, instructions=26, tries=0
        // const-string: "structure"
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.collections.ArrayDeque.toArray():java.lang.Object[]
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.collections.ArrayDeque.size():int
    }
    public final last():java.lang.Object {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "ArrayDeque is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public lastIndexOf(java.lang.Object):int {
        // registers=5, insnsUnits=96, instructions=54, tries=0
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.collections.ArraysKt.getLastIndex(java.lang.Object[]):int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final lastOrNull():java.lang.Object {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // invoke: kotlin.collections.ArrayDeque.indexOf(java.lang.Object):int
        // invoke: kotlin.collections.ArrayDeque.remove(int):java.lang.Object
    }
    public removeAll(java.util.Collection):boolean {
        // registers=13, insnsUnits=193, instructions=109, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$incremented(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$negativeMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$setSize$p(kotlin.collections.ArrayDeque, int):void
    }
    public removeAt(int):java.lang.Object {
        // registers=10, insnsUnits=157, instructions=85, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.collections.ArrayDeque.removeLast():java.lang.Object
        // invoke: kotlin.collections.ArrayDeque.removeFirst():java.lang.Object
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.incremented(int):int
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
    }
    public final removeFirst():java.lang.Object {
        // registers=5, insnsUnits=46, instructions=24, tries=0
        // const-string: "ArrayDeque is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.incremented(int):int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public final removeFirstOrNull():java.lang.Object {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.removeFirst():java.lang.Object
    }
    public final removeLast():java.lang.Object {
        // registers=5, insnsUnits=49, instructions=26, tries=0
        // const-string: "ArrayDeque is empty."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->size:int
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public final removeLastOrNull():java.lang.Object {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.removeLast():java.lang.Object
    }
    public retainAll(java.util.Collection):boolean {
        // registers=13, insnsUnits=190, instructions=106, tries=0
        // const-string: "elements"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayDeque.isEmpty():boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.fill(java.lang.Object[], java.lang.Object, int, int):void
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.access$incremented(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$negativeMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$setSize$p(kotlin.collections.ArrayDeque, int):void
    }
    public set(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArrayDeque.access$getElementData$p(kotlin.collections.ArrayDeque):java.lang.Object[]
    }
    public final testToArray$kotlin_stdlib():java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArrayDeque.toArray():java.lang.Object[]
    }
    public final testToArray$kotlin_stdlib(java.lang.Object[]):java.lang.Object[] {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayDeque.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public toArray():java.lang.Object[] {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=9, insnsUnits=99, instructions=54, tries=0
        // const-string: "array"
        // const-string: "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // field-ref: kotlin.collections.ArrayDeque->elementData:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->head:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArraysKt.arrayOfNulls(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.access$getHead$p(kotlin.collections.ArrayDeque):int
        // invoke: kotlin.collections.ArrayDeque.access$positiveMod(kotlin.collections.ArrayDeque, int):int
        // invoke: kotlin.collections.ArraysKt.copyInto$default(java.lang.Object[], java.lang.Object[], int, int, int, int, java.lang.Object):java.lang.Object[]
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: kotlin.collections.ArrayDeque.size():int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
