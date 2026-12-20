package kotlin.time;
// SourceFile: TimeSources.kt from classes2.dex
public final class TestTimeSource extends kotlin.time.AbstractLongTimeSource {
    private long reading;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.AbstractLongTimeSource.<init>(java.util.concurrent.TimeUnit):void
    }
    private final overflow-LRDsOJo(long):void {
        // registers=7, insnsUnits=44, instructions=19, tries=0
        // const-string: "TestTimeSource will overflow if its reading "
        // const-string: "ns is advanced by "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.time.TestTimeSource->reading:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final plusAssign-LRDsOJo(long):void {
        // registers=12, insnsUnits=76, instructions=39, tries=0
        // field-ref: kotlin.time.TestTimeSource->reading:long
        // field-ref: kotlin.time.TestTimeSource->reading:long
        // field-ref: kotlin.time.TestTimeSource->reading:long
        // invoke: kotlin.time.TestTimeSource.getUnit():java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.TestTimeSource.overflow-LRDsOJo(long):void
        // invoke: kotlin.time.TestTimeSource.getUnit():java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.time.TestTimeSource.overflow-LRDsOJo(long):void
    }
    protected read():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.TestTimeSource->reading:long
    }
}
