package kotlin;
// SourceFile: UnsignedUtils.kt from classes2.dex
public final class UnsignedKt {
    public static final doubleToUInt(double):int {
        // registers=7, insnsUnits=61, instructions=36, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.UnsignedKt.uintToDouble(int):double
        // invoke: kotlin.UnsignedKt.uintToDouble(int):double
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static final doubleToULong(double):long {
        // registers=9, insnsUnits=62, instructions=35, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.UnsignedKt.ulongToDouble(long):double
        // invoke: kotlin.UnsignedKt.ulongToDouble(long):double
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final uintCompare(int, int):int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    public static final uintDivide-J1ME1BU(int, int):int {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static final uintRemainder-J1ME1BU(int, int):int {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static final uintToDouble(int):double {
        // registers=7, insnsUnits=25, instructions=14, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final ulongCompare(long, long):int {
        // registers=6, insnsUnits=7, instructions=5, tries=0
    }
    public static final ulongDivide-eb3DHEI(long, long):long {
        // registers=9, insnsUnits=65, instructions=39, tries=0
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final ulongRemainder-eb3DHEI(long, long):long {
        // registers=10, insnsUnits=60, instructions=36, tries=0
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final ulongToDouble(long):double {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final ulongToString(long):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UnsignedKt.ulongToString(long, int):java.lang.String
    }
    public static final ulongToString(long, int):java.lang.String {
        // registers=11, insnsUnits=76, instructions=39, tries=0
        // const-string: "java.lang.Long.toString(this, checkRadix(radix))"
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Long.toString(long, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Long.toString(long, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Long.toString(long, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
