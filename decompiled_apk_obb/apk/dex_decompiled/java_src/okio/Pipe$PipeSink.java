package okio;
// SourceFile: Pipe.java from classes.dex
final class Pipe$PipeSink implements okio.Sink {
    final okio.Pipe this$0;
    final okio.Timeout timeout;

    <init>(okio.Pipe):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: okio.Timeout
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe$PipeSink->timeout:okio.Timeout
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Timeout.<init>():void
    }
    public close():void {
        // registers=7, insnsUnits=59, instructions=34, tries=1
        // const-string: "source is closed"
        // type-ref: java.io.IOException
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sinkClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sourceClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sinkClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.Object.notifyAll():void
    }
    public flush():void {
        // registers=7, insnsUnits=53, instructions=30, tries=1
        // const-string: "source is closed"
        // const-string: "closed"
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sinkClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sourceClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Pipe$PipeSink->timeout:okio.Timeout
    }
    public write(okio.Buffer, long):void {
        // registers=11, insnsUnits=93, instructions=51, tries=1
        // const-string: "source is closed"
        // const-string: "closed"
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sinkClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->sourceClosed:boolean
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->maxBufferSize:long
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->timeout:okio.Timeout
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // field-ref: okio.Pipe$PipeSink->this$0:okio.Pipe
        // field-ref: okio.Pipe->buffer:okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Timeout.waitUntilNotified(java.lang.Object):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
