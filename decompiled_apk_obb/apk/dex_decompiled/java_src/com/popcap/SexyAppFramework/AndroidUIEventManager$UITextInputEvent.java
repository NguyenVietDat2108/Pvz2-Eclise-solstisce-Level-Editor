package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
public class AndroidUIEventManager$UITextInputEvent extends com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent {
    int action;
    byte[] textUTF8Bytes;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;

    public <init>(com.popcap.SexyAppFramework.AndroidUIEventManager, int, byte[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent->action:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent->textUTF8Bytes:byte[]
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
    }
    public Serialize(java.nio.ByteBuffer):boolean {
        // registers=5, insnsUnits=44, instructions=23, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent->action:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent->textUTF8Bytes:byte[]
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent->textUTF8Bytes:byte[]
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
    }
}
