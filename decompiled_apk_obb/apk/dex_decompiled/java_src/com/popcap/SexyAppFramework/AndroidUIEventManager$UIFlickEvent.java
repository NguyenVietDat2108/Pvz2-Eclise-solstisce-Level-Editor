package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
public class AndroidUIEventManager$UIFlickEvent extends com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent {
    int X;
    int Y;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;
    double velocityX;
    double velocityY;

    public <init>(com.popcap.SexyAppFramework.AndroidUIEventManager, int, int, float, float):void {
        // registers=6, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->Y:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->velocityX:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->velocityY:double
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
    }
    public Serialize(java.nio.ByteBuffer):boolean {
        // registers=4, insnsUnits=34, instructions=16, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->Y:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->velocityX:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent->velocityY:double
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putDouble(double):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putDouble(double):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
    }
}
