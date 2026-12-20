package com.ea.nimble;
// SourceFile: ByteBufferIOStream.java from classes.dex
public class ByteBufferIOStream$ByteBufferInputStream extends java.io.InputStream {
    final com.ea.nimble.ByteBufferIOStream this$0;

    protected <init>(com.ea.nimble.ByteBufferIOStream):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // invoke: java.io.InputStream.<init>():void
    }
    public available():int {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // const-string: "ByteBufferIOStream is closed"
        // type-ref: java.io.IOException
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_closed:boolean
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_writePosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // invoke: com.ea.nimble.ByteBufferIOStream.closeIOStream():void
    }
    public markSupported():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public read():int {
        // registers=4, insnsUnits=75, instructions=38, tries=0
        // const-string: "Nothing to read in ByteBufferIOStream"
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream.available():int
        // invoke: java.util.LinkedList.getFirst():java.lang.Object
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public read(byte[]):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream.read(byte[], int, int):int
    }
    public read(byte[], int, int):int {
        // registers=11, insnsUnits=160, instructions=84, tries=0
        // const-string: "The reading range of out of buffer boundary."
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream.available():int
        // invoke: java.util.LinkedList.getFirst():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.LinkedList.getFirst():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.util.LinkedList.getFirst():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.util.LinkedList.getFirst():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public skip(long):long {
        // registers=8, insnsUnits=87, instructions=48, tries=0
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_buffer:java.util.LinkedList
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_readPosition:int
        // field-ref: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream->this$0:com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // field-ref: com.ea.nimble.ByteBufferIOStream->m_availableSegment:int
        // invoke: com.ea.nimble.ByteBufferIOStream$ByteBufferInputStream.available():int
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
    }
}
