package kotlin.text;
// SourceFile: UStrings.kt from classes2.dex
public final class UStringsKt {
    public static final toString-JSWoG40(long, int):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: kotlin.UnsignedKt.ulongToString(long, int):java.lang.String
    }
    public static final toString-LxnNnR4(byte, int):java.lang.String {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // const-string: "java.lang.Integer.toStri…(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toString-V7xB4Y4(int, int):java.lang.String {
        // registers=6, insnsUnits=21, instructions=10, tries=0
        // const-string: "java.lang.Long.toString(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Long.toString(long, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toString-olVBNx4(short, int):java.lang.String {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "java.lang.Integer.toStri…(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toUByte(java.lang.String):byte {
        // registers=2, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toUByte"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUByteOrNull(java.lang.String):kotlin.UByte
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toUByte(java.lang.String, int):byte {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toUByte"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUByteOrNull(java.lang.String, int):kotlin.UByte
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toUByteOrNull(java.lang.String):kotlin.UByte {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toUByteOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUByteOrNull(java.lang.String, int):kotlin.UByte
    }
    public static final toUByteOrNull(java.lang.String, int):kotlin.UByte {
        // registers=3, insnsUnits=40, instructions=22, tries=0
        // const-string: "$this$toUByteOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUIntOrNull(java.lang.String, int):kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UByte.constructor-impl(byte):byte
        // invoke: kotlin.UByte.box-impl(byte):kotlin.UByte
    }
    public static final toUInt(java.lang.String):int {
        // registers=2, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toUInt"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUIntOrNull(java.lang.String):kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toUInt(java.lang.String, int):int {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toUInt"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUIntOrNull(java.lang.String, int):kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toUIntOrNull(java.lang.String):kotlin.UInt {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toUIntOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUIntOrNull(java.lang.String, int):kotlin.UInt
    }
    public static final toUIntOrNull(java.lang.String, int):kotlin.UInt {
        // registers=12, insnsUnits=112, instructions=61, tries=0
        // const-string: "$this$toUIntOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
    }
    public static final toULong(java.lang.String):long {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toULong"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toULongOrNull(java.lang.String):kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toULong(java.lang.String, int):long {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toULong"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toULongOrNull(java.lang.String, int):kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toULongOrNull(java.lang.String):kotlin.ULong {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toULongOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toULongOrNull(java.lang.String, int):kotlin.ULong
    }
    public static final toULongOrNull(java.lang.String, int):kotlin.ULong {
        // registers=21, insnsUnits=138, instructions=74, tries=0
        // const-string: "$this$toULongOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
    }
    public static final toUShort(java.lang.String):short {
        // registers=2, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toUShort"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUShortOrNull(java.lang.String):kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toUShort(java.lang.String, int):short {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$toUShort"
        // type-ref: kotlin.KotlinNothingValueException
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUShortOrNull(java.lang.String, int):kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.text.StringsKt.numberFormatError(java.lang.String):java.lang.Void
        // invoke: kotlin.KotlinNothingValueException.<init>():void
    }
    public static final toUShortOrNull(java.lang.String):kotlin.UShort {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toUShortOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUShortOrNull(java.lang.String, int):kotlin.UShort
    }
    public static final toUShortOrNull(java.lang.String, int):kotlin.UShort {
        // registers=3, insnsUnits=41, instructions=22, tries=0
        // const-string: "$this$toUShortOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.UStringsKt.toUIntOrNull(java.lang.String, int):kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UShort.constructor-impl(short):short
        // invoke: kotlin.UShort.box-impl(short):kotlin.UShort
    }
}
