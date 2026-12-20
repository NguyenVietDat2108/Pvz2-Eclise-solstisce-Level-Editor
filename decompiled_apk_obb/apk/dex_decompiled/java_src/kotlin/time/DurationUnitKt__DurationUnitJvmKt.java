package kotlin.time;
// SourceFile: DurationUnitJvm.kt from classes2.dex
class DurationUnitKt__DurationUnitJvmKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static DurationUnit$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final convertDurationUnit(double, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):double {
        // registers=11, insnsUnits=39, instructions=20, tries=0
        // const-string: "sourceUnit"
        // const-string: "targetUnit"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static final convertDurationUnit(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "sourceUnit"
        // const-string: "targetUnit"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
    }
    public static final convertDurationUnitOverflow(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "sourceUnit"
        // const-string: "targetUnit"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
    }
}
