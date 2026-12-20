package okhttp3.internal.ws;
// SourceFile: WebSocketWriter.java from classes2.dex
final class WebSocketWriter$FrameSink implements okio.Sink {
    boolean closed;
    long contentLength;
    int formatOpcode;
    boolean isFirstFrame;
    final okhttp3.internal.ws.WebSocketWriter this$0;

    <init>(okhttp3.internal.ws.WebSocketWriter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=8, insnsUnits=37, instructions=20, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->formatOpcode:int
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter->activeWriter:boolean
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeMessageFrame(int, long, boolean, boolean):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public flush():void {
        // registers=8, insnsUnits=32, instructions=17, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->formatOpcode:int
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeMessageFrame(int, long, boolean, boolean):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.timeout():okio.Timeout
    }
    public write(okio.Buffer, long):void {
        // registers=10, insnsUnits=81, instructions=43, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->contentLength:long
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->contentLength:long
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->this$0:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->formatOpcode:int
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.completeSegmentByteCount():long
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeMessageFrame(int, long, boolean, boolean):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
