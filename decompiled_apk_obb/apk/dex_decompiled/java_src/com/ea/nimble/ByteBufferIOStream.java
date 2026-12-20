package com.ea.nimble;
// SourceFile: ByteBufferIOStream.java from classes.dex
public class ByteBufferIOStream {
    protected static final int SEGMENT_SIZE;
    protected int m_availableSegment;
    protected java.util.LinkedList m_buffer;
    protected boolean m_closed;
    protected com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream m_input;
    protected com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream m_output;
    protected int m_readPosition;
    protected int m_writePosition;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.ByteBufferIOStream.<init>(int):void
    }
    public <init>(int):void {
        // registers=6, insnsUnits=55, instructions=29, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream
        // type-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream
        // type-ref: byte[]
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_closed:boolean
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_input:com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_output:com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream.<init>(com.ea.nimble.ByteBufferIOStream):void
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream.<init>(com.ea.nimble.ByteBufferIOStream):void
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
    }
    public appendSegmentToBuffer(byte[], int):void {
        // registers=7, insnsUnits=49, instructions=26, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: java.util.LinkedList.listIterator():java.util.ListIterator
        // invoke: java.util.ListIterator.next():java.lang.Object
        // invoke: java.util.ListIterator.add(java.lang.Object):void
        // invoke: com.ea.nimble.ByteBufferIOStream.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStream.write(byte[], int, int):void
    }
    public available():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_input:com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream.available():int
    }
    public clear():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_closed:boolean
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
    }
    protected closeIOStream():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_closed:boolean
    }
    public getInputStream():java.io.InputStream {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_input:com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream
    }
    public getOutputStream():java.io.OutputStream {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_output:com.ea.nimble.ByteBufferIOStream$ByteBufferOutputStream
    }
    public growBufferBySegment():byte[] {
        // registers=4, insnsUnits=45, instructions=24, tries=0
        // const-string: "Bad location to grow buffer"
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: java.util.LinkedList.listIterator():java.util.ListIterator
        // invoke: java.util.ListIterator.next():java.lang.Object
        // invoke: java.util.ListIterator.add(java.lang.Object):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public prepareSegment():byte[] {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // invoke: java.util.LinkedList.size():int
        // invoke: java.util.LinkedList.size():int
        // invoke: java.util.LinkedList.removeLast():java.lang.Object
    }
}
