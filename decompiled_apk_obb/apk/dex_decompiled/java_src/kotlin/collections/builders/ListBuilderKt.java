package kotlin.collections.builders;
// SourceFile: ListBuilder.kt from classes2.dex
public final class ListBuilderKt {
    public static final access$subarrayContentEquals(java.lang.Object[], int, int, java.util.List):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.ListBuilderKt.subarrayContentEquals(java.lang.Object[], int, int, java.util.List):boolean
    }
    public static final access$subarrayContentHashCode(java.lang.Object[], int, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.ListBuilderKt.subarrayContentHashCode(java.lang.Object[], int, int):int
    }
    public static final access$subarrayContentToString(java.lang.Object[], int, int):java.lang.String {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.builders.ListBuilderKt.subarrayContentToString(java.lang.Object[], int, int):java.lang.String
    }
    public static final arrayOfUninitializedElements(int):java.lang.Object[] {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // const-string: "capacity must be non-negative."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final copyOfUninitializedElements(java.lang.Object[], int):java.lang.Object[] {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$copyOfUninitializedElements"
        // const-string: "java.util.Arrays.copyOf(this, newSize)"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final resetAt(java.lang.Object[], int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "$this$resetAt"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static final resetRange(java.lang.Object[], int, int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$resetRange"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.ListBuilderKt.resetAt(java.lang.Object[], int):void
    }
    private static final subarrayContentEquals(java.lang.Object[], int, int, java.util.List):boolean {
        // registers=9, insnsUnits=32, instructions=20, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    private static final subarrayContentHashCode(java.lang.Object[], int, int):int {
        // registers=7, insnsUnits=24, instructions=16, tries=0
        // invoke: java.lang.Object.hashCode():int
    }
    private static final subarrayContentToString(java.lang.Object[], int, int):java.lang.String {
        // registers=6, insnsUnits=49, instructions=23, tries=0
        // const-string: "["
        // const-string: ", "
        // const-string: "]"
        // const-string: "sb.toString()"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
