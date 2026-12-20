package kotlin.random;
// SourceFile: Random.kt from classes2.dex
public abstract class Random {
    public static final kotlin.random.Random$Default Default;
    private static final kotlin.random.Random defaultRandom;

    static <clinit>():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: kotlin.random.Random$Default
        // field-ref: kotlin.random.Random->Default:kotlin.random.Random$Default
        // field-ref: kotlin.internal.PlatformImplementationsKt->IMPLEMENTATIONS:kotlin.internal.PlatformImplementations
        // field-ref: kotlin.random.Random->defaultRandom:kotlin.random.Random
        // invoke: kotlin.random.Random$Default.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.internal.PlatformImplementations.defaultPlatformRandom():kotlin.random.Random
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getDefaultRandom$cp():kotlin.random.Random {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.random.Random->defaultRandom:kotlin.random.Random
    }
    public static nextBytes$default(kotlin.random.Random, byte[], int, int, int, java.lang.Object):byte[] {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // const-string: "Super calls with default arguments not supported in this target, function: nextBytes"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: kotlin.random.Random.nextBytes(byte[], int, int):byte[]
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public abstract nextBits(int):int {
    }
    public nextBoolean():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.random.Random.nextBits(int):int
    }
    public nextBytes(int):byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: byte[]
        // invoke: kotlin.random.Random.nextBytes(byte[]):byte[]
    }
    public nextBytes(byte[]):byte[] {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextBytes(byte[], int, int):byte[]
    }
    public nextBytes(byte[], int, int):byte[] {
        // registers=10, insnsUnits=185, instructions=97, tries=0
        // const-string: "array"
        // const-string: "fromIndex ("
        // const-string: ") must be not greater than toIndex ("
        // const-string: ")."
        // const-string: ") or toIndex ("
        // const-string: ") are out of range: 0.."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: kotlin.random.Random.nextBits(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public nextDouble():double {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: kotlin.random.Random.nextBits(int):int
        // invoke: kotlin.random.Random.nextBits(int):int
        // invoke: kotlin.random.PlatformRandomKt.doubleFromParts(int, int):double
    }
    public nextDouble(double):double {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.random.Random.nextDouble(double, double):double
    }
    public nextDouble(double, double):double {
        // registers=11, insnsUnits=86, instructions=49, tries=0
        // invoke: kotlin.random.RandomKt.checkRangeBounds(double, double):void
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.random.Random.nextDouble():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.random.Random.nextDouble():double
        // invoke: java.lang.Math.nextAfter(double, double):double
    }
    public nextFloat():float {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // invoke: kotlin.random.Random.nextBits(int):int
    }
    public nextInt():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.random.Random.nextBits(int):int
    }
    public nextInt(int):int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.random.Random.nextInt(int, int):int
    }
    public nextInt(int, int):int {
        // registers=6, insnsUnits=52, instructions=31, tries=0
        // invoke: kotlin.random.RandomKt.checkRangeBounds(int, int):void
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: kotlin.random.RandomKt.fastLog2(int):int
        // invoke: kotlin.random.Random.nextBits(int):int
        // invoke: kotlin.random.Random.nextInt():int
    }
    public nextLong():long {
        // registers=5, insnsUnits=15, instructions=10, tries=0
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: kotlin.random.Random.nextInt():int
    }
    public nextLong(long):long {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.random.Random.nextLong(long, long):long
    }
    public nextLong(long, long):long {
        // registers=14, insnsUnits=100, instructions=59, tries=0
        // invoke: kotlin.random.RandomKt.checkRangeBounds(long, long):void
        // invoke: kotlin.random.RandomKt.fastLog2(int):int
        // invoke: kotlin.random.Random.nextBits(int):int
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: kotlin.random.RandomKt.fastLog2(int):int
        // invoke: kotlin.random.Random.nextBits(int):int
        // invoke: kotlin.random.Random.nextInt():int
        // invoke: kotlin.random.Random.nextLong():long
        // invoke: kotlin.random.Random.nextLong():long
    }
}
