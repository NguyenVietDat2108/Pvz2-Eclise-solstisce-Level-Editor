package okio;
// SourceFile: Pipe.java from classes.dex
final class Pipe$PipeSource implements okio.Source {
    final okio.Pipe this$0;
    final okio.Timeout timeout;

    <init>(okio.Pipe):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: okio.Timeout
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe$PipeSource->timeout:okio.Timeout
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Timeout.<init>():void
    }
    public close():void {
        // registers=4, insnsUnits=22, instructions=14, tries=1
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->sourceClosed:boolean
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // invoke: java.lang.Object.notifyAll():void
    }
    public read(okio.Buffer, long):long {
        // registers=10, insnsUnits=75, instructions=42, tries=1
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->sourceClosed:boolean
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->sinkClosed:boolean
        // field-ref: okio.Pipe$PipeSource->timeout:okio.Timeout
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSource->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Timeout.waitUntilNotified(java.lang.Object):void
        // invoke: okio.Buffer.read(okio.Buffer, long):long
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Pipe$PipeSource->timeout:okio.Timeout
    }
}
