package com.ea.nimble;
// SourceFile: ByteBufferIOStream.java from classes.dex
public class ByteBufferIOStream$ByteBufferOutputStream extends java.io.OutputStream {
    final com.ea.nimble.ByteBufferIOStream this$0;

    protected <init>(com.ea.nimble.ByteBufferIOStream):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // invoke: java.io.OutputStream.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // invoke: com.ea.nimble.ByteBufferIOStream.closeIOStream():void
    }
    public write(int):void {
        // registers=4, insnsUnits=61, instructions=32, tries=0
        // const-string: "ByteBufferIOStream is closed"
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_closed:boolean
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: java.util.LinkedList.getFirst():java.lang.Object
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public write(byte[]):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream.write(byte[], int, int):void
    }
    public write(byte[], int, int):void {
        // registers=10, insnsUnits=161, instructions=85, tries=0
        // const-string: "ByteBufferIOStream is closed"
        // const-string: "The writing range is out of buffer boundary."
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_closed:boolean
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: java.util.LinkedList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
}
