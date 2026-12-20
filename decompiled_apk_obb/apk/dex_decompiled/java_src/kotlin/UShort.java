package kotlin;
// SourceFile: UShort.kt from classes2.dex
public final class UShort implements java.lang.Comparable {
    public static final kotlin.UShort$Companion Companion;
    public static final short MAX_VALUE;
    public static final short MIN_VALUE;
    public static final int SIZE_BITS;
    public static final int SIZE_BYTES;
    private final short data;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.UShort$Companion
        // field-ref: kotlin.UShort->Companion:kotlin.UShort$Companion
        // invoke: kotlin.UShort$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(short):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.UShort->data:short
        // invoke: java.lang.Object.<init>():void
    }
    private static final and-xj2QHRw(short, short):short {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    public static final box-impl(short):kotlin.UShort {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.<init>(short):void
    }
    private static final compareTo-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    private static final compareTo-VKZWuLQ(short, long):int {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    private static final compareTo-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    private compareTo-xj2QHRw(short):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShort->data:short
        // invoke: kotlin.UShort.compareTo-xj2QHRw(short, short):int
    }
    private static compareTo-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    public static constructor-impl(short):short {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final dec-Mh2AYeg(short):short {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final div-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final div-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final div-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final div-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    public static equals-impl(short, java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: kotlin.UShort
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
    }
    public static final equals-impl0(short, short):boolean {
        // registers=2, insnsUnits=6, instructions=5, tries=0
    }
    private static final floorDiv-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final floorDiv-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final floorDiv-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    private static final floorDiv-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintDivide-J1ME1BU(int, int):int
    }
    public static getData$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(short):int {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final inc-Mh2AYeg(short):short {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final inv-Mh2AYeg(short):short {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final minus-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final minus-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final minus-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final minus-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final mod-7apg3OU(short, byte):byte {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    private static final mod-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final mod-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final mod-xj2QHRw(short, short):short {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final or-xj2QHRw(short, short):short {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final plus-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final plus-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final plus-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final plus-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final rangeTo-xj2QHRw(short, short):kotlin.ranges.UIntRange {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: kotlin.ranges.UIntRange
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.ranges.UIntRange.<init>(int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private static final rem-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final rem-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final rem-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final rem-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UnsignedKt.uintRemainder-J1ME1BU(int, int):int
    }
    private static final times-7apg3OU(short, byte):int {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final times-VKZWuLQ(short, long):long {
        // registers=7, insnsUnits=16, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final times-WZ4Q5Ns(short, int):int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final times-xj2QHRw(short, short):int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final toByte-impl(short):byte {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    private static final toDouble-impl(short):double {
        // registers=3, insnsUnits=6, instructions=4, tries=0
    }
    private static final toFloat-impl(short):float {
        // registers=2, insnsUnits=6, instructions=4, tries=0
    }
    private static final toInt-impl(short):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
    }
    private static final toLong-impl(short):long {
        // registers=5, insnsUnits=6, instructions=4, tries=0
    }
    private static final toShort-impl(short):short {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static toString-impl(short):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    private static final toUByte-w2LRezQ(short):byte {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    private static final toUInt-pVg5ArA(short):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final toULong-s-VKNKU(short):long {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final toUShort-Mh2AYeg(short):short {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static final xor-xj2QHRw(short, short):short {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.UShort.compareTo-xj2QHRw(short):int
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShort->data:short
        // invoke: kotlin.UShort.equals-impl(short, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShort->data:short
        // invoke: kotlin.UShort.hashCode-impl(short):int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.UShort->data:short
        // invoke: kotlin.UShort.toString-impl(short):java.lang.String
    }
    public final unbox-impl():short {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.UShort->data:short
    }
}
