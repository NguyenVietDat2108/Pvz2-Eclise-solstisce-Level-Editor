package kotlin.random;
// SourceFile: PlatformRandom.kt from classes2.dex
final class KotlinRandom extends java.util.Random {
    private static final kotlin.random.KotlinRandom$Companion Companion;
    private static final long serialVersionUID;
    private final kotlin.random.Random impl;
    private boolean seedInitialized;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.KotlinRandom$Companion
        // field-ref: kotlin.random.KotlinRandom->Companion:kotlin.random.KotlinRandom$Companion
        // invoke: kotlin.random.KotlinRandom$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(kotlin.random.Random):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "impl"
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Random.<init>():void
    }
    public final getImpl():kotlin.random.Random {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
    }
    protected next(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextBits(int):int
    }
    public nextBoolean():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextBoolean():boolean
    }
    public nextBytes(byte[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "bytes"
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.Random.nextBytes(byte[]):byte[]
    }
    public nextDouble():double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextDouble():double
    }
    public nextFloat():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextFloat():float
    }
    public nextInt():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextInt():int
    }
    public nextInt(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextInt(int):int
    }
    public nextLong():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.random.KotlinRandom->impl:kotlin.random.Random
        // invoke: kotlin.random.Random.nextLong():long
    }
    public setSeed(long):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "Setting seed is not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.random.KotlinRandom->seedInitialized:boolean
        // field-ref: kotlin.random.KotlinRandom->seedInitialized:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
