package kotlin.random;
// SourceFile: XorWowRandom.kt from classes2.dex
public final class XorWowRandom extends kotlin.random.Random implements java.io.Serializable {
    private static final kotlin.random.XorWowRandom$Companion Companion;
    private static final long serialVersionUID;
    private int addend;
    private int v;
    private int w;
    private int x;
    private int y;
    private int z;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.XorWowRandom$Companion
        // field-ref: kotlin.random.XorWowRandom->Companion:kotlin.random.XorWowRandom$Companion
        // invoke: kotlin.random.XorWowRandom$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(int, int):void {
        // registers=10, insnsUnits=17, instructions=11, tries=0
        // invoke: kotlin.random.XorWowRandom.<init>(int, int, int, int, int, int):void
    }
    public <init>(int, int, int, int, int, int):void {
        // registers=7, insnsUnits=54, instructions=32, tries=0
        // const-string: "Initial state must have at least one non-zero element."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.random.XorWowRandom->x:int
        // field-ref: kotlin.random.XorWowRandom->y:int
        // field-ref: kotlin.random.XorWowRandom->z:int
        // field-ref: kotlin.random.XorWowRandom->w:int
        // field-ref: kotlin.random.XorWowRandom->v:int
        // field-ref: kotlin.random.XorWowRandom->addend:int
        // invoke: kotlin.random.Random.<init>():void
        // invoke: kotlin.random.XorWowRandom.nextInt():int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public nextBits(int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.random.XorWowRandom.nextInt():int
        // invoke: kotlin.random.RandomKt.takeUpperBits(int, int):int
    }
    public nextInt():int {
        // registers=4, insnsUnits=40, instructions=23, tries=0
        // field-ref: kotlin.random.XorWowRandom->x:int
        // field-ref: kotlin.random.XorWowRandom->y:int
        // field-ref: kotlin.random.XorWowRandom->x:int
        // field-ref: kotlin.random.XorWowRandom->z:int
        // field-ref: kotlin.random.XorWowRandom->y:int
        // field-ref: kotlin.random.XorWowRandom->w:int
        // field-ref: kotlin.random.XorWowRandom->z:int
        // field-ref: kotlin.random.XorWowRandom->v:int
        // field-ref: kotlin.random.XorWowRandom->w:int
        // field-ref: kotlin.random.XorWowRandom->v:int
        // field-ref: kotlin.random.XorWowRandom->addend:int
        // field-ref: kotlin.random.XorWowRandom->addend:int
    }
}
