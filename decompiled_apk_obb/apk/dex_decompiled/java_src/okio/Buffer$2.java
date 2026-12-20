package okio;
// SourceFile: Buffer.java from classes.dex
class Buffer$2 extends java.io.InputStream {
    final okio.Buffer this$0;

    <init>(okio.Buffer):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Buffer$2->this$0:okio.Buffer
        // invoke: java.io.InputStream.<init>():void
    }
    public available():int {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: okio.Buffer$2->this$0:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // invoke: java.lang.Math.min(long, long):long
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public read():int {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // field-ref: okio.Buffer$2->this$0:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$2->this$0:okio.Buffer
        // invoke: okio.Buffer.readByte():byte
    }
    public read(byte[], int, int):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.Buffer$2->this$0:okio.Buffer
        // invoke: okio.Buffer.read(byte[], int, int):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: ".inputStream()"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer$2->this$0:okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
