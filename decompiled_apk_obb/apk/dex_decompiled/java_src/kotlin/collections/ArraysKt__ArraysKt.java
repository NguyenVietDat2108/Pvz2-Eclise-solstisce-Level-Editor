package kotlin.collections;
// SourceFile: Arrays.kt from classes.dex
class ArraysKt__ArraysKt extends kotlin.collections.ArraysKt__ArraysJVMKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.ArraysKt__ArraysJVMKt.<init>():void
    }
    public static final contentDeepEquals(java.lang.Object[], java.lang.Object[]):boolean {
        // registers=9, insnsUnits=327, instructions=176, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.ULongArray
        // type-ref: kotlin.ULongArray
        // type-ref: kotlin.ULongArray
        // type-ref: kotlin.ULongArray
        // invoke: kotlin.collections.ArraysKt.contentDeepEquals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.util.Arrays.equals(short[], short[]):boolean
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
        // invoke: java.util.Arrays.equals(long[], long[]):boolean
        // invoke: java.util.Arrays.equals(float[], float[]):boolean
        // invoke: java.util.Arrays.equals(double[], double[]):boolean
        // invoke: java.util.Arrays.equals(char[], char[]):boolean
        // invoke: java.util.Arrays.equals(boolean[], boolean[]):boolean
        // invoke: kotlin.UByteArray.unbox-impl():byte[]
        // invoke: kotlin.UByteArray.unbox-impl():byte[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentEquals-kV0jMPg(byte[], byte[]):boolean
        // invoke: kotlin.UShortArray.unbox-impl():short[]
        // invoke: kotlin.UShortArray.unbox-impl():short[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentEquals-FGO6Aew(short[], short[]):boolean
        // invoke: kotlin.UIntArray.unbox-impl():int[]
        // invoke: kotlin.UIntArray.unbox-impl():int[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentEquals-KJPZfPQ(int[], int[]):boolean
        // invoke: kotlin.ULongArray.unbox-impl():long[]
        // invoke: kotlin.ULongArray.unbox-impl():long[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentEquals-lec5QzE(long[], long[]):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final contentDeepToString(java.lang.Object[]):java.lang.String {
        // registers=3, insnsUnits=42, instructions=20, tries=0
        // const-string: "null"
        // const-string: "StringBuilder(capacity).…builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.collections.ArraysKt__ArraysKt.contentDeepToStringInternal$ArraysKt__ArraysKt(java.lang.Object[], java.lang.StringBuilder, java.util.List):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final contentDeepToStringInternal$ArraysKt__ArraysKt(java.lang.Object[], java.lang.StringBuilder, java.util.List):void {
        // registers=8, insnsUnits=302, instructions=142, tries=0
        // const-string: "[...]"
        // const-string: ", "
        // const-string: "null"
        // const-string: "java.util.Arrays.toString(this)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UByteArray
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UShortArray
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.UIntArray
        // type-ref: kotlin.ULongArray
        // type-ref: kotlin.ULongArray
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.collections.ArraysKt__ArraysKt.contentDeepToStringInternal$ArraysKt__ArraysKt(java.lang.Object[], java.lang.StringBuilder, java.util.List):void
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(short[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(int[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(long[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(float[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(double[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(char[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(boolean[]):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.UByteArray.unbox-impl():byte[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentToString-2csIQuQ(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.UShortArray.unbox-impl():short[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentToString-d-6D3K8(short[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.UIntArray.unbox-impl():int[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentToString-XUkPCBk(int[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ULongArray.unbox-impl():long[]
        // invoke: kotlin.collections.unsigned.UArraysKt.contentToString-uLth9ew(long[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.collections.CollectionsKt.getLastIndex(java.util.List):int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public static final flatten(java.lang.Object[][]):java.util.List {
        // registers=7, insnsUnits=45, instructions=27, tries=0
        // const-string: "$this$flatten"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    private static final ifEmpty(java.lang.Object[], kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    private static final isNullOrEmpty(java.lang.Object[]):boolean {
        // registers=3, insnsUnits=14, instructions=11, tries=0
    }
    public static final unzip(kotlin.Pair[]):kotlin.Pair {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "$this$unzip"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
    }
}
