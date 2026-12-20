package okio;
// SourceFile: RealBufferedSink.java from classes.dex
class RealBufferedSink$1 extends java.io.OutputStream {
    final okio.RealBufferedSink this$0;

    <init>(okio.RealBufferedSink):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // invoke: java.io.OutputStream.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // invoke: okio.RealBufferedSink.close():void
    }
    public flush():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // invoke: okio.RealBufferedSink.flush():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: ".outputStream()"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(int):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public write(byte[], int, int):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSink$1->this$0:okio.RealBufferedSink
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
