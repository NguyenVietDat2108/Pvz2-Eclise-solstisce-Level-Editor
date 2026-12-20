package kotlin.random;
// SourceFile: PlatformRandom.kt from classes2.dex
final class PlatformRandom extends kotlin.random.AbstractPlatformRandom implements java.io.Serializable {
    private static final kotlin.random.PlatformRandom$Companion Companion;
    private static final long serialVersionUID;
    private final java.util.Random impl;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.random.PlatformRandom$Companion
        // field-ref: kotlin.random.PlatformRandom->Companion:kotlin.random.PlatformRandom$Companion
        // invoke: kotlin.random.PlatformRandom$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(java.util.Random):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "impl"
        // field-ref: kotlin.random.PlatformRandom->impl:java.util.Random
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.AbstractPlatformRandom.<init>():void
    }
    public getImpl():java.util.Random {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.random.PlatformRandom->impl:java.util.Random
    }
}
