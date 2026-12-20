package okio;
// SourceFile: ForwardingTimeout.java from classes.dex
public class ForwardingTimeout extends okio.Timeout {
    private okio.Timeout delegate;

    public <init>(okio.Timeout):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "delegate == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public clearDeadline():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.clearDeadline():okio.Timeout
    }
    public clearTimeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.clearTimeout():okio.Timeout
    }
    public deadlineNanoTime():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.deadlineNanoTime():long
    }
    public deadlineNanoTime(long):okio.Timeout {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.deadlineNanoTime(long):okio.Timeout
    }
    public final delegate():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
    }
    public hasDeadline():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.hasDeadline():boolean
    }
    public final setDelegate(okio.Timeout):okio.ForwardingTimeout {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "delegate == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public throwIfReached():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.throwIfReached():void
    }
    public timeout(long, java.util.concurrent.TimeUnit):okio.Timeout {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
    }
    public timeoutNanos():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingTimeout->delegate:okio.Timeout
        // invoke: okio.Timeout.timeoutNanos():long
    }
}
