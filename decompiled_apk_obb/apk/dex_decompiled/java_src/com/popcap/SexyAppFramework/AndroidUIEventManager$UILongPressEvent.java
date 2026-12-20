package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
public class AndroidUIEventManager$UILongPressEvent extends com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent {
    int X;
    int Y;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;

    public <init>(com.popcap.SexyAppFramework.AndroidUIEventManager, android.view.MotionEvent):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent->Y:int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
    }
    public Serialize(java.nio.ByteBuffer):boolean {
        // registers=3, insnsUnits=24, instructions=12, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent->Y:int
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
    }
}
