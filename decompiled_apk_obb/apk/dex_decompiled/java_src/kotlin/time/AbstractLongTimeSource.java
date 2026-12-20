package kotlin.time;
// SourceFile: TimeSources.kt from classes2.dex
public abstract class AbstractLongTimeSource implements kotlin.time.TimeSource {
    private final java.util.concurrent.TimeUnit unit;

    public <init>(java.util.concurrent.TimeUnit):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "unit"
        // field-ref: kotlin.time.AbstractLongTimeSource->unit:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    protected final getUnit():java.util.concurrent.TimeUnit {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.AbstractLongTimeSource->unit:java.util.concurrent.TimeUnit
    }
    public markNow():kotlin.time.TimeMark {
        // registers=9, insnsUnits=21, instructions=12, tries=0
        // type-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark
        // type-ref: kotlin.time.TimeMark
        // field-ref: kotlin.time.Duration->Companion:kotlin.time.Duration$Companion
        // invoke: kotlin.time.AbstractLongTimeSource.read():long
        // invoke: kotlin.time.Duration$Companion.getZERO-UwyO8pc():long
        // invoke: kotlin.time.AbstractLongTimeSource$LongTimeMark.<init>(long, kotlin.time.AbstractLongTimeSource, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    protected abstract read():long {
    }
}
