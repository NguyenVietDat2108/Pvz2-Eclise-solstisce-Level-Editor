package kotlin;
// SourceFile: UInt.kt from classes2.dex
public final class UInt implements java.lang.Comparable {
    public static final kotlin.UInt$Companion Companion;
    public static final int MAX_VALUE;
    public static final int MIN_VALUE;
    public static final int SIZE_BITS;
    public static final int SIZE_BYTES;
    private final int data;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.UInt$Companion
        // field-ref: kotlin.UInt->Companion:kotlin.UInt$Companion
        // invoke: kotlin.UInt$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.UInt->data:int
        // invoke: java.lang.Object.<init>():void
    }
    private static final and-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static final box-impl(int):kotlin.UInt {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.<init>(int):void
    }
    private static final compareTo-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    private static final compareTo-VKZWuLQ(int, long):int {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    private compareTo-WZ4Q5Ns(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UInt->data:int
        // invoke: kotlin.UInt.compareTo-WZ4Q5Ns(int, int):int
    }
    private static compareTo-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    private static final compareTo-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public static constructor-impl(int):int {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final dec-pVg5ArA(int):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final div-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final div-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final div-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final div-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    public static equals-impl(int, java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: kotlin.UInt
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
    }
    public static final equals-impl0(int, int):boolean {
        // registers=2, insnsUnits=6, instructions=5, tries=0
    }
    private static final floorDiv-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final floorDiv-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final floorDiv-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final floorDiv-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    public static getData$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(int):int {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final inc-pVg5ArA(int):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final inv-pVg5ArA(int):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final minus-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final minus-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final minus-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final minus-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final mod-7apg3OU(int, byte):byte {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    private static final mod-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final mod-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final mod-xj2QHRw(int, short):short {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final or-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final plus-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final plus-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final plus-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final plus-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final rangeTo-WZ4Q5Ns(int, int):kotlin.ranges.UIntRange {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.ranges.UIntRange
        // invoke: kotlin.ranges.UIntRange.<init>(int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private static final rem-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final rem-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final rem-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final rem-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final shl-pVg5ArA(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final shr-pVg5ArA(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final times-7apg3OU(int, byte):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final times-VKZWuLQ(int, long):long {
        // registers=7, insnsUnits=18, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final times-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final times-xj2QHRw(int, short):int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final toByte-impl(int):byte {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    private static final toDouble-impl(int):double {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.uintToDouble(int):double
    }
    private static final toFloat-impl(int):float {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UnsignedKt.uintToDouble(int):double
    }
    private static final toInt-impl(int):int {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final toLong-impl(int):long {
        // registers=5, insnsUnits=8, instructions=4, tries=0
    }
    private static final toShort-impl(int):short {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static toString-impl(int):java.lang.String {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: java.lang.String.valueOf(long):java.lang.String
    }
    private static final toUByte-w2LRezQ(int):byte {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    private static final toUInt-pVg5ArA(int):int {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final toULong-s-VKNKU(int):long {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final toUShort-Mh2AYeg(int):short {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final xor-WZ4Q5Ns(int, int):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.UInt.compareTo-WZ4Q5Ns(int):int
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UInt->data:int
        // invoke: kotlin.UInt.equals-impl(int, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UInt->data:int
        // invoke: kotlin.UInt.hashCode-impl(int):int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UInt->data:int
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
    }
    public final unbox-impl():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.UInt->data:int
    }
}
