package okio;
// SourceFile: RealBufferedSource.java from classes.dex
class RealBufferedSource$1 extends java.io.InputStream {
    final okio.RealBufferedSource this$0;

    <init>(okio.RealBufferedSource):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // invoke: java.io.InputStream.<init>():void
    }
    public available():int {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // invoke: okio.RealBufferedSource.close():void
    }
    public read():int {
        // registers=6, insnsUnits=59, instructions=31, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.Buffer.readByte():byte
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public read(byte[], int, int):int {
        // registers=11, insnsUnits=64, instructions=35, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.Buffer.read(byte[], int, int):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: ".inputStream()"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.RealBufferedSource$1->this$0:okio.RealBufferedSource
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
