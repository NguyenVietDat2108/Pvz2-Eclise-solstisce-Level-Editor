package kotlin;
// SourceFile: ULong.kt from classes2.dex
public final class ULong implements java.lang.Comparable {
    public static final kotlin.ULong$Companion Companion;
    public static final long MAX_VALUE;
    public static final long MIN_VALUE;
    public static final int SIZE_BITS;
    public static final int SIZE_BYTES;
    private final long data;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.ULong$Companion
        // field-ref: kotlin.ULong->Companion:kotlin.ULong$Companion
        // invoke: kotlin.ULong$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.ULong->data:long
        // invoke: java.lang.Object.<init>():void
    }
    private static final and-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final box-impl(long):kotlin.ULong {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.<init>(long):void
    }
    private static final compareTo-7apg3OU(long, byte):int {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    private compareTo-VKZWuLQ(long):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULong->data:long
        // invoke: kotlin.ULong.compareTo-VKZWuLQ(long, long):int
    }
    private static compareTo-VKZWuLQ(long, long):int {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    private static final compareTo-WZ4Q5Ns(long, int):int {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    private static final compareTo-xj2QHRw(long, short):int {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    public static constructor-impl(long):long {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    private static final dec-s-VKNKU(long):long {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final div-7apg3OU(long, byte):long {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final div-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final div-WZ4Q5Ns(long, int):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final div-xj2QHRw(long, short):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    public static equals-impl(long, java.lang.Object):boolean {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // type-ref: kotlin.ULong
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
    }
    public static final equals-impl0(long, long):boolean {
        // registers=5, insnsUnits=8, instructions=6, tries=0
    }
    private static final floorDiv-7apg3OU(long, byte):long {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final floorDiv-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final floorDiv-WZ4Q5Ns(long, int):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    private static final floorDiv-xj2QHRw(long, short):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongDivide-eb3DHEI(long, long):long
    }
    public static getData$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static hashCode-impl(long):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
    }
    private static final inc-s-VKNKU(long):long {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final inv-s-VKNKU(long):long {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final minus-7apg3OU(long, byte):long {
        // registers=7, insnsUnits=14, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final minus-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final minus-WZ4Q5Ns(long, int):long {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final minus-xj2QHRw(long, short):long {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final mod-7apg3OU(long, byte):byte {
        // registers=7, insnsUnits=19, instructions=12, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    private static final mod-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final mod-WZ4Q5Ns(long, int):int {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final mod-xj2QHRw(long, short):short {
        // registers=7, insnsUnits=20, instructions=12, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final or-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final plus-7apg3OU(long, byte):long {
        // registers=7, insnsUnits=14, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final plus-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final plus-WZ4Q5Ns(long, int):long {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final plus-xj2QHRw(long, short):long {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final rangeTo-VKZWuLQ(long, long):kotlin.ranges.ULongRange {
        // registers=11, insnsUnits=10, instructions=7, tries=0
        // type-ref: kotlin.ranges.ULongRange
        // invoke: kotlin.ranges.ULongRange.<init>(long, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private static final rem-7apg3OU(long, byte):long {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final rem-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final rem-WZ4Q5Ns(long, int):long {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final rem-xj2QHRw(long, short):long {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.UnsignedKt.ulongRemainder-eb3DHEI(long, long):long
    }
    private static final shl-s-VKNKU(long, int):long {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final shr-s-VKNKU(long, int):long {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final times-7apg3OU(long, byte):long {
        // registers=7, insnsUnits=15, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final times-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final times-WZ4Q5Ns(long, int):long {
        // registers=7, insnsUnits=18, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final times-xj2QHRw(long, short):long {
        // registers=7, insnsUnits=16, instructions=9, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    private static final toByte-impl(long):byte {
        // registers=2, insnsUnits=3, instructions=3, tries=0
    }
    private static final toDouble-impl(long):double {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongToDouble(long):double
    }
    private static final toFloat-impl(long):float {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UnsignedKt.ulongToDouble(long):double
    }
    private static final toInt-impl(long):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    private static final toLong-impl(long):long {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    private static final toShort-impl(long):short {
        // registers=2, insnsUnits=3, instructions=3, tries=0
    }
    public static toString-impl(long):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.UnsignedKt.ulongToString(long):java.lang.String
    }
    private static final toUByte-w2LRezQ(long):byte {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.UByte.constructor-impl(byte):byte
    }
    private static final toUInt-pVg5ArA(long):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    private static final toULong-s-VKNKU(long):long {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    private static final toUShort-Mh2AYeg(long):short {
        // registers=2, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.UShort.constructor-impl(short):short
    }
    private static final xor-VKZWuLQ(long, long):long {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public compareTo(java.lang.Object):int {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.ULong.compareTo-VKZWuLQ(long):int
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULong->data:long
        // invoke: kotlin.ULong.equals-impl(long, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULong->data:long
        // invoke: kotlin.ULong.hashCode-impl(long):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ULong->data:long
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
    }
    public final unbox-impl():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ULong->data:long
    }
}
