package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
class AndroidUIEventManager$UITouchEvent extends com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent {
    static final boolean $assertionsDisabled;
    int X;
    int Y;
    int ident;
    int phase;
    int previousX;
    int previousY;
    int tapCount;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;
    double timestamp;

    static <clinit>():void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager
    }
    public <init>(com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker):void {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mPointerId:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->ident:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->Y:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousX:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->previousX:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousY:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->previousY:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mTimestampMS:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->timestamp:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->phase:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->phase:int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
    }
    public Serialize(java.nio.ByteBuffer):boolean {
        // registers=6, insnsUnits=54, instructions=23, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->ident:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->X:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->Y:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->previousX:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->previousY:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->timestamp:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent->phase:int
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putDouble(double):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
    }
}
