package okio;
// SourceFile: ForwardingSource.java from classes.dex
public abstract class ForwardingSource implements okio.Source {
    private final okio.Source delegate;

    public <init>(okio.Source):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "delegate == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ForwardingSource->delegate:okio.Source
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.ForwardingSource->delegate:okio.Source
        // invoke: okio.Source.close():void
    }
    public final delegate():okio.Source {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.ForwardingSource->delegate:okio.Source
    }
    public read(okio.Buffer, long):long {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingSource->delegate:okio.Source
        // invoke: okio.Source.read(okio.Buffer, long):long
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ForwardingSource->delegate:okio.Source
        // invoke: okio.Source.timeout():okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // const-string: "("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.ForwardingSource->delegate:okio.Source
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
}
