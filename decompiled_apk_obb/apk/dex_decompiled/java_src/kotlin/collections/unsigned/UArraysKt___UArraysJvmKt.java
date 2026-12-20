package kotlin.collections.unsigned;
// SourceFile: _UArraysJvm.kt from classes.dex
class UArraysKt___UArraysJvmKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final asList--ajY-9A(int[]):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asList"
        // type-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1.<init>(int[]):void
    }
    public static final asList-GBYM_sE(byte[]):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asList"
        // type-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3.<init>(byte[]):void
    }
    public static final asList-QwZRm1k(long[]):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asList"
        // type-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2.<init>(long[]):void
    }
    public static final asList-rL5Bavg(short[]):java.util.List {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$asList"
        // type-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4.<init>(short[]):void
    }
    public static final binarySearch-2fe2U9s(int[], int, int, int):int {
        // registers=6, insnsUnits=45, instructions=25, tries=0
        // const-string: "$this$binarySearch"
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UIntArray.getSize-impl(int[]):int
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public static binarySearch-2fe2U9s$default(int[], int, int, int, int, java.lang.Object):int {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UIntArray.getSize-impl(int[]):int
        // invoke: kotlin.collections.unsigned.UArraysKt.binarySearch-2fe2U9s(int[], int, int, int):int
    }
    public static final binarySearch-EtDCXyQ(short[], short, int, int):int {
        // registers=6, insnsUnits=49, instructions=27, tries=0
        // const-string: "$this$binarySearch"
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UShortArray.getSize-impl(short[]):int
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public static binarySearch-EtDCXyQ$default(short[], short, int, int, int, java.lang.Object):int {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UShortArray.getSize-impl(short[]):int
        // invoke: kotlin.collections.unsigned.UArraysKt.binarySearch-EtDCXyQ(short[], short, int, int):int
    }
    public static final binarySearch-K6DWlUc(long[], long, int, int):int {
        // registers=8, insnsUnits=45, instructions=25, tries=0
        // const-string: "$this$binarySearch"
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ULongArray.getSize-impl(long[]):int
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    public static binarySearch-K6DWlUc$default(long[], long, int, int, int, java.lang.Object):int {
        // registers=7, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.ULongArray.getSize-impl(long[]):int
        // invoke: kotlin.collections.unsigned.UArraysKt.binarySearch-K6DWlUc(long[], long, int, int):int
    }
    public static final binarySearch-WpHrYlw(byte[], byte, int, int):int {
        // registers=6, insnsUnits=47, instructions=26, tries=0
        // const-string: "$this$binarySearch"
        // field-ref: kotlin.collections.AbstractList->Companion:kotlin.collections.AbstractList$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UByteArray.getSize-impl(byte[]):int
        // invoke: kotlin.collections.AbstractList$Companion.checkRangeIndexes$kotlin_stdlib(int, int, int):void
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public static binarySearch-WpHrYlw$default(byte[], byte, int, int, int, java.lang.Object):int {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UByteArray.getSize-impl(byte[]):int
        // invoke: kotlin.collections.unsigned.UArraysKt.binarySearch-WpHrYlw(byte[], byte, int, int):int
    }
    private static final elementAt-PpDY95g(byte[], int):byte {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UByteArray.get-w2LRezQ(byte[], int):byte
    }
    private static final elementAt-nggk6HY(short[], int):short {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UShortArray.get-Mh2AYeg(short[], int):short
    }
    private static final elementAt-qFRl0hI(int[], int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UIntArray.get-pVg5ArA(int[], int):int
    }
    private static final elementAt-r7IrZao(long[], int):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ULongArray.get-s-VKNKU(long[], int):long
    }
    private static final sumOfBigDecimal(byte[], kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UByte.box-impl(byte):kotlin.UByte
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigDecimal(int[], kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigDecimal(long[], kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=7, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigDecimal(short[], kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UShort.box-impl(short):kotlin.UShort
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(byte[], kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UByte.box-impl(byte):kotlin.UByte
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(int[], kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(long[], kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=7, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(short[], kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.UShort.box-impl(short):kotlin.UShort
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
