package kotlin.random;
// SourceFile: PlatformRandom.kt from classes2.dex
public final class FallbackThreadLocalRandom extends kotlin.random.AbstractPlatformRandom {
    private final kotlin.random.FallbackThreadLocalRandom$implStorage$1 implStorage;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: kotlin.random.FallbackThreadLocalRandom$implStorage$1
        // field-ref: kotlin.random.FallbackThreadLocalRandom->implStorage:kotlin.random.FallbackThreadLocalRandom$implStorage$1
        // invoke: kotlin.random.AbstractPlatformRandom.<init>():void
        // invoke: kotlin.random.FallbackThreadLocalRandom$implStorage$1.<init>():void
    }
    public getImpl():java.util.Random {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "implStorage.get()"
        // type-ref: java.util.Random
        // field-ref: kotlin.random.FallbackThreadLocalRandom->implStorage:kotlin.random.FallbackThreadLocalRandom$implStorage$1
        // invoke: kotlin.random.FallbackThreadLocalRandom$implStorage$1.get():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
