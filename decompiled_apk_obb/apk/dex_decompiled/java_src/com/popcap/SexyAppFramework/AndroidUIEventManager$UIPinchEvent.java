package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
public class AndroidUIEventManager$UIPinchEvent extends com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent {
    int X;
    int Y;
    float scaleDelta;
    float scaleDistSq;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;

    public <init>(com.popcap.SexyAppFramework.AndroidUIEventManager, int, int, float, float):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->Y:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->scaleDistSq:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->scaleDelta:float
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
    }
    public Serialize(java.nio.ByteBuffer):boolean {
        // registers=3, insnsUnits=40, instructions=18, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->Y:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->scaleDistSq:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent->scaleDelta:float
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putFloat(float):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putFloat(float):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
    }
}
