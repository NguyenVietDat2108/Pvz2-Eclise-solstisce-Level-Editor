package kotlin.random;
// SourceFile: URandom.kt from classes2.dex
public final class URandomKt {
    public static final checkUIntRangeBounds-J1ME1BU(int, int):void {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
        // invoke: kotlin.random.RandomKt.boundsErrorMessage(java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final checkULongRangeBounds-eb3DHEI(long, long):void {
        // registers=5, insnsUnits=36, instructions=20, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
        // invoke: kotlin.random.RandomKt.boundsErrorMessage(java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final nextUBytes(kotlin.random.Random, int):byte[] {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$nextUBytes"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextBytes(int):byte[]
        // invoke: kotlin.UByteArray.constructor-impl(byte[]):byte[]
    }
    public static final nextUBytes-EVgfTAA(kotlin.random.Random, byte[]):byte[] {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$nextUBytes"
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextBytes(byte[]):byte[]
    }
    public static final nextUBytes-Wvrt4B4(kotlin.random.Random, byte[], int, int):byte[] {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$nextUBytes"
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextBytes(byte[], int, int):byte[]
    }
    public static nextUBytes-Wvrt4B4$default(kotlin.random.Random, byte[], int, int, int, java.lang.Object):byte[] {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.UByteArray.getSize-impl(byte[]):int
        // invoke: kotlin.random.URandomKt.nextUBytes-Wvrt4B4(kotlin.random.Random, byte[], int, int):byte[]
    }
    public static final nextUInt(kotlin.random.Random):int {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$nextUInt"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static final nextUInt(kotlin.random.Random, kotlin.ranges.UIntRange):int {
        // registers=4, insnsUnits=112, instructions=56, tries=0
        // const-string: "$this$nextUInt"
        // const-string: "range"
        // const-string: "Cannot get random in empty range: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.UIntRange.isEmpty():boolean
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.random.URandomKt.nextUInt-a8DCA5k(kotlin.random.Random, int, int):int
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.random.URandomKt.nextUInt-a8DCA5k(kotlin.random.Random, int, int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: kotlin.random.URandomKt.nextUInt(kotlin.random.Random):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final nextUInt-a8DCA5k(kotlin.random.Random, int, int):int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$nextUInt"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.URandomKt.checkUIntRangeBounds-J1ME1BU(int, int):void
        // invoke: kotlin.random.Random.nextInt(int, int):int
        // invoke: kotlin.UInt.constructor-impl(int):int
    }
    public static final nextUInt-qCasIEU(kotlin.random.Random, int):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$nextUInt"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.URandomKt.nextUInt-a8DCA5k(kotlin.random.Random, int, int):int
    }
    public static final nextULong(kotlin.random.Random):long {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$nextULong"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextLong():long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public static final nextULong(kotlin.random.Random, kotlin.ranges.ULongRange):long {
        // registers=12, insnsUnits=133, instructions=68, tries=0
        // const-string: "$this$nextULong"
        // const-string: "range"
        // const-string: "Cannot get random in empty range: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ULongRange.isEmpty():boolean
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.random.URandomKt.nextULong-jmpaW-c(kotlin.random.Random, long, long):long
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.random.URandomKt.nextULong-jmpaW-c(kotlin.random.Random, long, long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.random.URandomKt.nextULong(kotlin.random.Random):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final nextULong-V1Xi4fY(kotlin.random.Random, long):long {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$nextULong"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.URandomKt.nextULong-jmpaW-c(kotlin.random.Random, long, long):long
    }
    public static final nextULong-jmpaW-c(kotlin.random.Random, long, long):long {
        // registers=7, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$nextULong"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.URandomKt.checkULongRangeBounds-eb3DHEI(long, long):void
        // invoke: kotlin.random.Random.nextLong(long, long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
}
