package kotlin.random;
// SourceFile: Random.kt from classes2.dex
public final class Random$Default extends kotlin.random.Random implements java.io.Serializable {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.random.Random.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.random.Random$Default.<init>():void
    }
    private final writeReplace():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.random.Random$Default$Serialized->INSTANCE:kotlin.random.Random$Default$Serialized
    }
    public nextBits(int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextBits(int):int
    }
    public nextBoolean():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextBoolean():boolean
    }
    public nextBytes(int):byte[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextBytes(int):byte[]
    }
    public nextBytes(byte[]):byte[] {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextBytes(byte[]):byte[]
    }
    public nextBytes(byte[], int, int):byte[] {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextBytes(byte[], int, int):byte[]
    }
    public nextDouble():double {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextDouble():double
    }
    public nextDouble(double):double {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextDouble(double):double
    }
    public nextDouble(double, double):double {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextDouble(double, double):double
    }
    public nextFloat():float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextFloat():float
    }
    public nextInt():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextInt():int
    }
    public nextInt(int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextInt(int):int
    }
    public nextInt(int, int):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextInt(int, int):int
    }
    public nextLong():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextLong():long
    }
    public nextLong(long):long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextLong(long):long
    }
    public nextLong(long, long):long {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.Random.access$getDefaultRandom$cp():kotlin.random.Random
        // invoke: kotlin.random.Random.nextLong(long, long):long
    }
}
