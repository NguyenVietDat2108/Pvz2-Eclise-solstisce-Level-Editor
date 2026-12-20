package okio;
// SourceFile: Buffer.java from classes.dex
class Buffer$1 extends java.io.OutputStream {
    final okio.Buffer this$0;

    <init>(okio.Buffer):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Buffer$1->this$0:okio.Buffer
        // invoke: java.io.OutputStream.<init>():void
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: ".outputStream()"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer$1->this$0:okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.Buffer$1->this$0:okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
    }
    public write(byte[], int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Buffer$1->this$0:okio.Buffer
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
    }
}
