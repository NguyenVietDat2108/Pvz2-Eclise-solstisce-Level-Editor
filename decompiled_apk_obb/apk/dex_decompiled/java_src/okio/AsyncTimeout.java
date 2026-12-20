package okio;
// SourceFile: AsyncTimeout.java from classes.dex
public class AsyncTimeout extends okio.Timeout {
    private static final long IDLE_TIMEOUT_MILLIS;
    private static final long IDLE_TIMEOUT_NANOS;
    private static final int TIMEOUT_WRITE_SIZE;
    static okio.AsyncTimeout head;
    private boolean inQueue;
    private okio.AsyncTimeout next;
    private long timeoutAt;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okio.AsyncTimeout->IDLE_TIMEOUT_MILLIS:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okio.AsyncTimeout->IDLE_TIMEOUT_NANOS:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: okio.Timeout.<init>():void
    }
    static awaitTimeout():okio.AsyncTimeout {
        // registers=9, insnsUnits=74, instructions=39, tries=0
        // type-ref: okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->IDLE_TIMEOUT_MILLIS:long
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->IDLE_TIMEOUT_NANOS:long
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Object.wait(long):void
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.System.nanoTime():long
        // invoke: okio.AsyncTimeout.remainingNanos(long):long
        // invoke: java.lang.Object.wait(long, int):void
    }
    private static cancelScheduledTimeout(okio.AsyncTimeout):boolean {
        // registers=4, insnsUnits=31, instructions=23, tries=1
        // type-ref: okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
    }
    private remainingNanos(long):long {
        // registers=5, insnsUnits=4, instructions=3, tries=0
        // field-ref: okio.AsyncTimeout->timeoutAt:long
    }
    private static scheduleTimeout(okio.AsyncTimeout, long, boolean):void {
        // registers=10, insnsUnits=111, instructions=61, tries=2
        // type-ref: okio.AsyncTimeout
        // type-ref: okio.AsyncTimeout
        // type-ref: okio.AsyncTimeout$Watchdog
        // type-ref: java.lang.AssertionError
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->timeoutAt:long
        // field-ref: okio.AsyncTimeout->timeoutAt:long
        // field-ref: okio.AsyncTimeout->timeoutAt:long
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->next:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.<init>():void
        // invoke: okio.AsyncTimeout$Watchdog.<init>():void
        // invoke: okio.AsyncTimeout$Watchdog.start():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: okio.AsyncTimeout.deadlineNanoTime():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.AsyncTimeout.deadlineNanoTime():long
        // invoke: okio.AsyncTimeout.remainingNanos(long):long
        // invoke: okio.AsyncTimeout.remainingNanos(long):long
        // invoke: java.lang.Object.notify():void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public final enter():void {
        // registers=7, insnsUnits=36, instructions=19, tries=0
        // const-string: "Unbalanced enter/exit"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.AsyncTimeout->inQueue:boolean
        // field-ref: okio.AsyncTimeout->inQueue:boolean
        // invoke: okio.AsyncTimeout.timeoutNanos():long
        // invoke: okio.AsyncTimeout.hasDeadline():boolean
        // invoke: okio.AsyncTimeout.scheduleTimeout(okio.AsyncTimeout, long, boolean):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final exit(java.io.IOException):java.io.IOException {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: okio.AsyncTimeout.exit():boolean
        // invoke: okio.AsyncTimeout.newTimeoutException(java.io.IOException):java.io.IOException
    }
    final exit(boolean):void {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: okio.AsyncTimeout.exit():boolean
        // invoke: okio.AsyncTimeout.newTimeoutException(java.io.IOException):java.io.IOException
    }
    public final exit():boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: okio.AsyncTimeout->inQueue:boolean
        // field-ref: okio.AsyncTimeout->inQueue:boolean
        // invoke: okio.AsyncTimeout.cancelScheduledTimeout(okio.AsyncTimeout):boolean
    }
    protected newTimeoutException(java.io.IOException):java.io.IOException {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "timeout"
        // type-ref: java.io.InterruptedIOException
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
        // invoke: java.io.InterruptedIOException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public final sink(okio.Sink):okio.Sink {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.AsyncTimeout$1
        // invoke: okio.AsyncTimeout$1.<init>(okio.AsyncTimeout, okio.Sink):void
    }
    public final source(okio.Source):okio.Source {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.AsyncTimeout$2
        // invoke: okio.AsyncTimeout$2.<init>(okio.AsyncTimeout, okio.Source):void
    }
    protected timedOut():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
