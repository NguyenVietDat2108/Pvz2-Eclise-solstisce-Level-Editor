package kotlin.jvm.internal;
// SourceFile: CollectionToArray.kt from classes2.dex
public final class CollectionToArray {
    private static final java.lang.Object[] EMPTY;
    private static final int MAX_SIZE;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: kotlin.jvm.internal.CollectionToArray->EMPTY:java.lang.Object[]
    }
    public static final toArray(java.util.Collection):java.lang.Object[] {
        // registers=5, insnsUnits=100, instructions=53, tries=0
        // const-string: "collection"
        // const-string: "Arrays.copyOf(result, newSize)"
        // const-string: "Arrays.copyOf(result, size)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.OutOfMemoryError
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.CollectionToArray->EMPTY:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.OutOfMemoryError.<init>():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toArray(java.util.Collection, java.lang.Object[]):java.lang.Object[] {
        // registers=7, insnsUnits=149, instructions=81, tries=0
        // const-string: "collection"
        // const-string: "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
        // const-string: "Arrays.copyOf(result, newSize)"
        // const-string: "Arrays.copyOf(result, size)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.OutOfMemoryError
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.OutOfMemoryError.<init>():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.NullPointerException.<init>():void
    }
    private static final toArrayImpl(java.util.Collection, kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2):java.lang.Object[] {
        // registers=6, insnsUnits=113, instructions=60, tries=0
        // const-string: "Arrays.copyOf(result, newSize)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.OutOfMemoryError
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Object[]
        // invoke: java.util.Collection.size():int
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.OutOfMemoryError.<init>():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
