package okio;
// SourceFile: Timeout.java from classes.dex
public class Timeout {
    public static final okio.Timeout NONE;
    private long deadlineNanoTime;
    private boolean hasDeadline;
    private long timeoutNanos;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okio.Timeout$1
        // field-ref: okio.Timeout->NONE:okio.Timeout
        // invoke: okio.Timeout$1.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public clearDeadline():okio.Timeout {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okio.Timeout->hasDeadline:boolean
    }
    public clearTimeout():okio.Timeout {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: okio.Timeout->timeoutNanos:long
    }
    public final deadline(long, java.util.concurrent.TimeUnit):okio.Timeout {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // const-string: "unit == null"
        // const-string: "duration <= 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: okio.Timeout.deadlineNanoTime(long):okio.Timeout
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public deadlineNanoTime():long {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "No deadline"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Timeout->hasDeadline:boolean
        // field-ref: okio.Timeout->deadlineNanoTime:long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public deadlineNanoTime(long):okio.Timeout {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // field-ref: okio.Timeout->hasDeadline:boolean
        // field-ref: okio.Timeout->deadlineNanoTime:long
    }
    public hasDeadline():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Timeout->hasDeadline:boolean
    }
    public throwIfReached():void {
        // registers=6, insnsUnits=48, instructions=25, tries=0
        // const-string: "deadline reached"
        // const-string: "interrupted"
        // type-ref: java.io.InterruptedIOException
        // type-ref: java.io.InterruptedIOException
        // field-ref: okio.Timeout->hasDeadline:boolean
        // field-ref: okio.Timeout->deadlineNanoTime:long
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
    }
    public timeout(long, java.util.concurrent.TimeUnit):okio.Timeout {
        // registers=7, insnsUnits=46, instructions=22, tries=0
        // const-string: "unit == null"
        // const-string: "timeout < 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Timeout->timeoutNanos:long
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public timeoutNanos():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Timeout->timeoutNanos:long
    }
    public final waitUntilNotified(java.lang.Object):void {
        // registers=11, insnsUnits=101, instructions=52, tries=2
        // const-string: "timeout"
        // const-string: "interrupted"
        // type-ref: java.io.InterruptedIOException
        // type-ref: java.io.InterruptedIOException
        // invoke: okio.Timeout.hasDeadline():boolean
        // invoke: okio.Timeout.timeoutNanos():long
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: okio.Timeout.deadlineNanoTime():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Timeout.deadlineNanoTime():long
        // invoke: java.lang.Long.signum(long):int
        // invoke: java.lang.Object.wait(long, int):void
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
    }
}
