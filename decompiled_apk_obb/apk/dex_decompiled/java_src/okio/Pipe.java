package okio;
// SourceFile: Pipe.java from classes.dex
public final class Pipe {
    final okio.Buffer buffer;
    final long maxBufferSize;
    private final okio.Sink sink;
    boolean sinkClosed;
    private final okio.Source source;
    boolean sourceClosed;

    public <init>(long):void {
        // registers=6, insnsUnits=56, instructions=25, tries=0
        // const-string: "maxBufferSize < 1: "
        // type-ref: okio.Buffer
        // type-ref: okio.Pipe$PipeSink
        // type-ref: okio.Pipe$PipeSource
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe->sink:okio.Sink
        // field-ref: okio.Pipe->source:okio.Source
        // field-ref: okio.Pipe->maxBufferSize:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Pipe$PipeSink.<init>(okio.Pipe):void
        // invoke: okio.Pipe$PipeSource.<init>(okio.Pipe):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final sink():okio.Sink {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Pipe->sink:okio.Sink
    }
    public final source():okio.Source {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Pipe->source:okio.Source
    }
}
