package kotlin.random;
// SourceFile: Random.kt from classes2.dex
public final class RandomKt {
    public static final Random(int):kotlin.random.Random {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: kotlin.random.XorWowRandom
        // type-ref: kotlin.random.Random
        // invoke: kotlin.random.XorWowRandom.<init>(int, int):void
    }
    public static final Random(long):kotlin.random.Random {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // type-ref: kotlin.random.XorWowRandom
        // type-ref: kotlin.random.Random
        // invoke: kotlin.random.XorWowRandom.<init>(int, int):void
    }
    public static final boundsErrorMessage(java.lang.Object, java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=41, instructions=17, tries=0
        // const-string: "from"
        // const-string: "until"
        // const-string: "Random range is empty: ["
        // const-string: ", "
        // const-string: ")."
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static final checkRangeBounds(double, double):void {
        // registers=5, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: kotlin.random.RandomKt.boundsErrorMessage(java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final checkRangeBounds(int, int):void {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.random.RandomKt.boundsErrorMessage(java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final checkRangeBounds(long, long):void {
        // registers=5, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: kotlin.random.RandomKt.boundsErrorMessage(java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final fastLog2(int):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Integer.numberOfLeadingZeros(int):int
    }
    public static final nextInt(kotlin.random.Random, kotlin.ranges.IntRange):int {
        // registers=4, insnsUnits=95, instructions=46, tries=0
        // const-string: "$this$nextInt"
        // const-string: "range"
        // const-string: "Cannot get random in empty range: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.ranges.IntRange.getLast():int
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getLast():int
        // invoke: kotlin.random.Random.nextInt(int, int):int
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getLast():int
        // invoke: kotlin.random.Random.nextInt(int, int):int
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final nextLong(kotlin.random.Random, kotlin.ranges.LongRange):long {
        // registers=9, insnsUnits=100, instructions=49, tries=0
        // const-string: "$this$nextLong"
        // const-string: "range"
        // const-string: "Cannot get random in empty range: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.LongRange.isEmpty():boolean
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: kotlin.random.Random.nextLong(long, long):long
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: kotlin.random.Random.nextLong(long, long):long
        // invoke: kotlin.random.Random.nextLong():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final takeUpperBits(int, int):int {
        // registers=3, insnsUnits=8, instructions=6, tries=0
    }
}
