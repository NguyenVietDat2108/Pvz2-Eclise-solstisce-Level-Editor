package okio;
// SourceFile: AsyncTimeout.java from classes.dex
class AsyncTimeout$1 implements okio.Sink {
    final okio.AsyncTimeout this$0;
    final okio.Sink val$sink;

    <init>(okio.AsyncTimeout, okio.Sink):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->val$sink:okio.Sink
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=4, insnsUnits=34, instructions=19, tries=2
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->val$sink:okio.Sink
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.enter():void
        // invoke: okio.Sink.close():void
        // invoke: okio.AsyncTimeout.exit(boolean):void
        // invoke: okio.AsyncTimeout.exit(java.io.IOException):java.io.IOException
        // invoke: okio.AsyncTimeout.exit(boolean):void
    }
    public flush():void {
        // registers=4, insnsUnits=34, instructions=19, tries=2
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->val$sink:okio.Sink
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.enter():void
        // invoke: okio.Sink.flush():void
        // invoke: okio.AsyncTimeout.exit(boolean):void
        // invoke: okio.AsyncTimeout.exit(java.io.IOException):java.io.IOException
        // invoke: okio.AsyncTimeout.exit(boolean):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "AsyncTimeout.sink("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.AsyncTimeout$1->val$sink:okio.Sink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(okio.Buffer, long):void {
        // registers=10, insnsUnits=75, instructions=43, tries=2
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->val$sink:okio.Sink
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$1->this$0:okio.AsyncTimeout
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.AsyncTimeout.enter():void
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: okio.AsyncTimeout.exit(boolean):void
        // invoke: okio.AsyncTimeout.exit(java.io.IOException):java.io.IOException
        // invoke: okio.AsyncTimeout.exit(boolean):void
    }
}
