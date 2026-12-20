package okio;
// SourceFile: ForwardingSink.java from classes.dex
public abstract class ForwardingSink implements okio.Sink {
    private final okio.Sink delegate;

    public <init>(okio.Sink):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "delegate == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
        // invoke: okio.Sink.close():void
    }
    public final delegate():okio.Sink {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
    }
    public flush():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
        // invoke: okio.Sink.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
        // invoke: okio.Sink.timeout():okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // const-string: "("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(okio.Buffer, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.ForwardingSink->delegate:okio.Sink
        // invoke: okio.Sink.write(okio.Buffer, long):void
    }
}
