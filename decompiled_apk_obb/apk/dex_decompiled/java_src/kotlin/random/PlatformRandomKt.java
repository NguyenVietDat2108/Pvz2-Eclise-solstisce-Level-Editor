package kotlin.random;
// SourceFile: PlatformRandom.kt from classes2.dex
public final class PlatformRandomKt {
    public static final asJavaRandom(kotlin.random.Random):java.util.Random {
        // registers=2, insnsUnits=31, instructions=17, tries=0
        // const-string: "$this$asJavaRandom"
        // type-ref: kotlin.random.AbstractPlatformRandom
        // type-ref: kotlin.random.AbstractPlatformRandom
        // type-ref: kotlin.random.KotlinRandom
        // type-ref: java.util.Random
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.AbstractPlatformRandom.getImpl():java.util.Random
        // invoke: kotlin.random.KotlinRandom.<init>(kotlin.random.Random):void
    }
    public static final asKotlinRandom(java.util.Random):kotlin.random.Random {
        // registers=2, insnsUnits=31, instructions=17, tries=0
        // const-string: "$this$asKotlinRandom"
        // type-ref: kotlin.random.KotlinRandom
        // type-ref: kotlin.random.KotlinRandom
        // type-ref: kotlin.random.PlatformRandom
        // type-ref: kotlin.random.Random
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.random.KotlinRandom.getImpl():kotlin.random.Random
        // invoke: kotlin.random.PlatformRandom.<init>(java.util.Random):void
    }
    private static final defaultPlatformRandom():kotlin.random.Random {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.internal.PlatformImplementationsKt->IMPLEMENTATIONS:kotlin.internal.PlatformImplementations
        // invoke: kotlin.internal.PlatformImplementations.defaultPlatformRandom():kotlin.random.Random
    }
    public static final doubleFromParts(int, int):double {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
}
