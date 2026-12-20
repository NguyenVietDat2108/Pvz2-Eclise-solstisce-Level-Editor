package kotlin.internal;
// SourceFile: progressionUtil.kt from classes2.dex
public final class ProgressionUtilKt {
    private static final differenceModulo(int, int, int):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.internal.ProgressionUtilKt.mod(int, int):int
        // invoke: kotlin.internal.ProgressionUtilKt.mod(int, int):int
        // invoke: kotlin.internal.ProgressionUtilKt.mod(int, int):int
    }
    private static final differenceModulo(long, long, long):long {
        // registers=6, insnsUnits=14, instructions=8, tries=0
        // invoke: kotlin.internal.ProgressionUtilKt.mod(long, long):long
        // invoke: kotlin.internal.ProgressionUtilKt.mod(long, long):long
        // invoke: kotlin.internal.ProgressionUtilKt.mod(long, long):long
    }
    public static final getProgressionLastElement(int, int, int):int {
        // registers=3, insnsUnits=33, instructions=20, tries=0
        // const-string: "Step is zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.internal.ProgressionUtilKt.differenceModulo(int, int, int):int
        // invoke: kotlin.internal.ProgressionUtilKt.differenceModulo(int, int, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final getProgressionLastElement(long, long, long):long {
        // registers=13, insnsUnits=48, instructions=30, tries=0
        // const-string: "Step is zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.internal.ProgressionUtilKt.differenceModulo(long, long, long):long
        // invoke: kotlin.internal.ProgressionUtilKt.differenceModulo(long, long, long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final mod(int, int):int {
        // registers=2, insnsUnits=6, instructions=5, tries=0
    }
    private static final mod(long, long):long {
        // registers=7, insnsUnits=10, instructions=7, tries=0
    }
}
