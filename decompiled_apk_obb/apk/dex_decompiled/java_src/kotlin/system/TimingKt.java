package kotlin.system;
// SourceFile: Timing.kt from classes2.dex
public final class TimingKt {
    public static final measureNanoTime(kotlin.jvm.functions.Function0):long {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "block"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.System.nanoTime():long
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.System.nanoTime():long
    }
    public static final measureTimeMillis(kotlin.jvm.functions.Function0):long {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "block"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
    }
}
