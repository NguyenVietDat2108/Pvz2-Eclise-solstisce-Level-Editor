package kotlin.collections;
// SourceFile: ArraysJVM.kt from classes.dex
class ArraysKt__ArraysJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final arrayOfNulls(java.lang.Object[], int):java.lang.Object[] {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "reference"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final contentDeepHashCode(java.lang.Object[]):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Arrays.deepHashCode(java.lang.Object[]):int
    }
    public static final copyOfRangeToIndexCheck(int, int):void {
        // registers=5, insnsUnits=41, instructions=18, tries=0
        // const-string: "toIndex ("
        // const-string: ") is greater than size ("
        // const-string: ")."
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static final orEmpty(java.lang.Object[]):java.lang.Object[] {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "T?"
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
    }
    private static final toString(byte[], java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public static final toTypedArray(java.util.Collection):java.lang.Object[] {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "$this$toTypedArray"
        // const-string: "T?"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.util.Collection
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
