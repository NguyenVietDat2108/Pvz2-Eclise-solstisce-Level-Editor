package okio;
// SourceFile: AsyncTimeout.java from classes.dex
class AsyncTimeout$2 implements okio.Source {
    final okio.AsyncTimeout this$0;
    final okio.Source val$source;

    <init>(okio.AsyncTimeout, okio.Source):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$2->val$source:okio.Source
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=4, insnsUnits=29, instructions=17, tries=2
        // field-ref: okio.AsyncTimeout$2->val$source:okio.Source
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // invoke: okio.Source.close():void
        // invoke: okio.AsyncTimeout.exit(boolean):void
        // invoke: okio.AsyncTimeout.exit(java.io.IOException):java.io.IOException
        // invoke: okio.AsyncTimeout.exit(boolean):void
    }
    public read(okio.Buffer, long):long {
        // registers=5, insnsUnits=35, instructions=20, tries=2
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$2->val$source:okio.Source
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.enter():void
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.AsyncTimeout.exit(boolean):void
        // invoke: okio.AsyncTimeout.exit(java.io.IOException):java.io.IOException
        // invoke: okio.AsyncTimeout.exit(boolean):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.AsyncTimeout$2->this$0:okio.AsyncTimeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "AsyncTimeout.source("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.AsyncTimeout$2->val$source:okio.Source
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
