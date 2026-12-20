package kotlin.random;
// SourceFile: PlatformRandom.kt from classes2.dex
public abstract class AbstractPlatformRandom extends kotlin.random.Random {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.random.Random.<init>():void
    }
    public abstract getImpl():java.util.Random {
    }
    public nextBits(int):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextInt():int
        // invoke: kotlin.random.RandomKt.takeUpperBits(int, int):int
    }
    public nextBoolean():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextBoolean():boolean
    }
    public nextBytes(byte[]):byte[] {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "array"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextBytes(byte[]):void
    }
    public nextDouble():double {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextDouble():double
    }
    public nextFloat():float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextFloat():float
    }
    public nextInt():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextInt():int
    }
    public nextInt(int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextInt(int):int
    }
    public nextLong():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: java.util.Random.nextLong():long
    }
}
