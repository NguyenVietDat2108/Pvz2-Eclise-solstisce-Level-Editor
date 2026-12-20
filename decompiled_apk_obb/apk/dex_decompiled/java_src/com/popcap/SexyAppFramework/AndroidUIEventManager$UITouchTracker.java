package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
class AndroidUIEventManager$UITouchTracker {
    float X;
    float Y;
    int mPointerId;
    int mTapCount;
    double mTimestampMS;
    int phase;
    float previousX;
    float previousY;
    final com.popcap.SexyAppFramework.AndroidUIEventManager this$0;

    <init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: java.lang.Object.<init>():void
    }
    InitializeFromMotionEvent(android.view.MotionEvent, int, int, int):void {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mPointerId:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousX:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousY:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mTapCount:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mTimestampMS:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->phase:int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.access$000(com.popcap.SexyAppFramework.AndroidUIEventManager):double
    }
    MarkAsCancelled():void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousX:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousY:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mTimestampMS:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->phase:int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.access$000(com.popcap.SexyAppFramework.AndroidUIEventManager):double
    }
    UpdateFromMotionEvent(android.view.MotionEvent, int, int):void {
        // registers=6, insnsUnits=53, instructions=28, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousX:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousY:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->this$0:com.popcap.SexyAppFramework.AndroidUIEventManager
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->mTimestampMS:double
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->phase:int
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousX:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->previousY:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->phase:int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.access$000(com.popcap.SexyAppFramework.AndroidUIEventManager):double
    }
}
