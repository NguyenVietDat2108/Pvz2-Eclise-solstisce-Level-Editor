package kotlin.collections.builders;
// SourceFile: ListBuilder.kt from classes2.dex
public final class ListBuilder extends kotlin.collections.AbstractMutableList implements java.util.List, java.util.RandomAccess, kotlin.jvm.internal.markers.KMutableList {
    private java.lang.Object[] array;
    private final kotlin.collections.builders.ListBuilder backing;
    private boolean isReadOnly;
    private int length;
    private int offset;
    private final kotlin.collections.builders.ListBuilder root;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: kotlin.collections.builders.ListBuilder.<init>(int):void
    }
    public <init>(int):void {
        // registers=9, insnsUnits=14, instructions=10, tries=0
        // invoke: kotlin.collections.builders.ListBuilderKt.arrayOfUninitializedElements(int):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilder.<init>(java.lang.Object[], int, int, boolean, kotlin.collections.builders.ListBuilder, kotlin.collections.builders.ListBuilder):void
    }
    private <init>(java.lang.Object[], int, int, boolean, kotlin.collections.builders.ListBuilder, kotlin.collections.builders.ListBuilder):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->isReadOnly:boolean
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->root:kotlin.collections.builders.ListBuilder
        // invoke: kotlin.collections.AbstractMutableList.<init>():void
    }
    public static final access$getArray$p(kotlin.collections.builders.ListBuilder):java.lang.Object[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
    }
    public static final access$getLength$p(kotlin.collections.builders.ListBuilder):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
    }
    public static final access$getOffset$p(kotlin.collections.builders.ListBuilder):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
    }
    public static final access$setArray$p(kotlin.collections.builders.ListBuilder, java.lang.Object[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
    }
    public static final access$setLength$p(kotlin.collections.builders.ListBuilder, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
    }
    public static final access$setOffset$p(kotlin.collections.builders.ListBuilder, int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
    }
    private final addAllInternal(int, java.util.Collection, int):void {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilder.addAllInternal(int, java.util.Collection, int):void
        // invoke: kotlin.collections.builders.ListBuilder.insertAtInternal(int, int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    private final addAtInternal(int, java.lang.Object):void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilder.addAtInternal(int, java.lang.Object):void
        // invoke: kotlin.collections.builders.ListBuilder.insertAtInternal(int, int):void
    }
    private final checkIsMutable():void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder->isReadOnly:boolean
        // field-ref: kotlin.collections.builders.ListBuilder->root:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->isReadOnly:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    private final contentEquals(java.util.List):boolean {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilderKt.access$subarrayContentEquals(java.lang.Object[], int, int, java.util.List):boolean
    }
    private final ensureCapacity(int):void {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.ArrayDeque->Companion:kotlin.collections.ArrayDeque$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // invoke: kotlin.collections.ArrayDeque$Companion.newCapacity$kotlin_stdlib(int, int):int
        // invoke: kotlin.collections.builders.ListBuilderKt.copyOfUninitializedElements(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    private final ensureExtraCapacity(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.ensureCapacity(int):void
    }
    private final insertAtInternal(int, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.ensureExtraCapacity(int):void
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
    }
    private final removeAtInternal(int):java.lang.Object {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.removeAtInternal(int):java.lang.Object
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilderKt.resetAt(java.lang.Object[], int):void
    }
    private final removeRangeInternal(int, int):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.removeRangeInternal(int, int):void
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilderKt.resetRange(java.lang.Object[], int, int):void
    }
    private final retainOrRemoveAllInternal(int, int, java.util.Collection, boolean):int {
        // registers=10, insnsUnits=72, instructions=41, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.retainOrRemoveAllInternal(int, int, java.util.Collection, boolean):int
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
        // invoke: kotlin.collections.builders.ListBuilderKt.resetRange(java.lang.Object[], int, int):void
    }
    public add(int, java.lang.Object):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.AbstractList$Companion.checkPositionIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.builders.ListBuilder.addAtInternal(int, java.lang.Object):void
    }
    public add(java.lang.Object):boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.builders.ListBuilder.addAtInternal(int, java.lang.Object):void
    }
    public addAll(int, java.util.Collection):boolean {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.AbstractList$Companion.checkPositionIndex$kotlin_stdlib(int, int):void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.builders.ListBuilder.addAllInternal(int, java.util.Collection, int):void
    }
    public addAll(java.util.Collection):boolean {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.collections.builders.ListBuilder.addAllInternal(int, java.util.Collection, int):void
    }
    public final build():java.util.List {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.util.List
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.builders.ListBuilder->backing:kotlin.collections.builders.ListBuilder
        // field-ref: kotlin.collections.builders.ListBuilder->isReadOnly:boolean
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public clear():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.builders.ListBuilder.removeRangeInternal(int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=22, instructions=14, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: kotlin.collections.builders.ListBuilder.contentEquals(java.util.List):boolean
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
    }
    public getSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
    }
    public hashCode():int {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilderKt.access$subarrayContentHashCode(java.lang.Object[], int, int):int
    }
    public indexOf(java.lang.Object):int {
        // registers=5, insnsUnits=24, instructions=15, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder$Itr
        // type-ref: java.util.Iterator
        // invoke: kotlin.collections.builders.ListBuilder$Itr.<init>(kotlin.collections.builders.ListBuilder, int):void
    }
    public lastIndexOf(java.lang.Object):int {
        // registers=5, insnsUnits=25, instructions=15, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public listIterator():java.util.ListIterator {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder$Itr
        // type-ref: java.util.ListIterator
        // invoke: kotlin.collections.builders.ListBuilder$Itr.<init>(kotlin.collections.builders.ListBuilder, int):void
    }
    public listIterator(int):java.util.ListIterator {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder$Itr
        // type-ref: java.util.ListIterator
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.AbstractList$Companion.checkPositionIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.builders.ListBuilder$Itr.<init>(kotlin.collections.builders.ListBuilder, int):void
    }
    public remove(java.lang.Object):boolean {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.builders.ListBuilder.indexOf(java.lang.Object):int
        // invoke: kotlin.collections.builders.ListBuilder.remove(int):java.lang.Object
    }
    public removeAll(java.util.Collection):boolean {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.builders.ListBuilder.retainOrRemoveAllInternal(int, int, java.util.Collection, boolean):int
    }
    public removeAt(int):java.lang.Object {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
        // invoke: kotlin.collections.builders.ListBuilder.removeAtInternal(int):java.lang.Object
    }
    public retainAll(java.util.Collection):boolean {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // const-string: "elements"
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.builders.ListBuilder.retainOrRemoveAllInternal(int, int, java.util.Collection, boolean):int
    }
    public set(int, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // invoke: kotlin.collections.builders.ListBuilder.checkIsMutable():void
        // invoke: kotlin.collections.AbstractList$Companion.checkElementIndex$kotlin_stdlib(int, int):void
    }
    public subList(int, int):java.util.List {
        // registers=12, insnsUnits=34, instructions=19, tries=0
        // type-ref: kotlin.collections.builders.ListBuilder
        // type-ref: java.util.List
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->isReadOnly:boolean
        // field-ref: kotlin.collections.builders.ListBuilder->root:kotlin.collections.builders.ListBuilder
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
        // invoke: kotlin.collections.builders.ListBuilder.<init>(java.lang.Object[], int, int, boolean, kotlin.collections.builders.ListBuilder, kotlin.collections.builders.ListBuilder):void
    }
    public toArray():java.lang.Object[] {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.ArraysKt.copyOfRange(java.lang.Object[], int, int):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "destination"
        // const-string: "java.util.Arrays.copyOfR…h, destination.javaClass)"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.copyOfRange(java.lang.Object[], int, int, java.lang.Class):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.collections.ArraysKt.copyInto(java.lang.Object[], java.lang.Object[], int, int, int):java.lang.Object[]
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.collections.builders.ListBuilder->array:java.lang.Object[]
        // field-ref: kotlin.collections.builders.ListBuilder->offset:int
        // field-ref: kotlin.collections.builders.ListBuilder->length:int
        // invoke: kotlin.collections.builders.ListBuilderKt.access$subarrayContentToString(java.lang.Object[], int, int):java.lang.String
    }
}
