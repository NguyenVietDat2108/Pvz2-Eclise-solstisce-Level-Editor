package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
public class AndroidUIEventManager$UIKeyEvent extends com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent {
    int mKeyCode;
    int mKeyEvent;
    int mRepeatCount;
    double mTimestampMS;
    int mUnicodeChar;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;

    public <init>(com.popcap.SexyAppFramework.AndroidUIEventManager, android.view.KeyEvent):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mKeyCode:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mUnicodeChar:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mKeyEvent:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mRepeatCount:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mTimestampMS:double
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.getUnicodeChar():int
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.access$000(com.popcap.SexyAppFramework.AndroidUIEventManager):double
    }
    public Serialize(java.nio.ByteBuffer):boolean {
        // registers=5, insnsUnits=38, instructions=17, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mKeyCode:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mUnicodeChar:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mKeyEvent:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mTimestampMS:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent->mRepeatCount:int
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putDouble(double):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
    }
}
