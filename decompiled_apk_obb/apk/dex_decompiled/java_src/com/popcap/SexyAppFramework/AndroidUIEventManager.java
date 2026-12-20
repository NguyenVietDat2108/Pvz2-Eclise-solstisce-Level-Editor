package com.popcap.SexyAppFramework;
// SourceFile: AndroidUIEventManager.java from classes2.dex
public class AndroidUIEventManager implements android.view.GestureDetector$OnGestureListener, android.view.ScaleGestureDetector$OnScaleGestureListener {
    static final boolean $assertionsDisabled;
    public static final int EVENT_BACK_BUTTON;
    private static final int EVENT_FLICK;
    private static final int EVENT_KEY;
    private static final int EVENT_LONGPRESS;
    private static final int EVENT_PINCH;
    private static final int EVENT_TEXT_INPUT;
    private static final int EVENT_TOUCH;
    private static final float SCALE_THRESHOLD;
    public static final int TEXTINPUT_BACKSPACE;
    public static final int TEXTINPUT_COMMIT;
    public static final int TEXTINPUT_COMPOSE;
    public static final int TEXTINPUT_FINISH;
    private static final int TouchPhase_TOUCH_BEGAN;
    private static final int TouchPhase_TOUCH_CANCELLED;
    private static final int TouchPhase_TOUCH_ENDED;
    private static final int TouchPhase_TOUCH_MOVED;
    private static final int TouchPhase_TOUCH_STATIONARY;
    private float endScale;
    java.util.LinkedList mEvents;
    java.util.Map mTouches;
    boolean mbAppHasFocus;
    private float prevScaleMag;
    private float startScale;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: java.util.LinkedList
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->prevScaleMag:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mEvents:java.util.LinkedList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.TreeMap.<init>():void
        // invoke: java.util.LinkedList.<init>():void
    }
    private EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mEvents:java.util.LinkedList
        // invoke: java.util.LinkedList.addLast(java.lang.Object):void
    }
    private GetTimeStamp():double {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    static access$000(com.popcap.SexyAppFramework.AndroidUIEventManager):double {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.GetTimeStamp():double
    }
    public HandleGotFocus():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
    }
    public HandleKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIKeyEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, android.view.KeyEvent):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public HandleLostFocus():void {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker.MarkAsCancelled():void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
        // invoke: java.util.Map.clear():void
    }
    public HandleTextInputEvent(int, byte[]):boolean {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITextInputEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, int, byte[]):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public HandleTouchEvent(android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=226, instructions=111, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // invoke: android.view.MotionEvent.getPointerCount():int
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker.UpdateFromMotionEvent(android.view.MotionEvent, int, int):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker.UpdateFromMotionEvent(android.view.MotionEvent, int, int):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker.UpdateFromMotionEvent(android.view.MotionEvent, int, int):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker.InitializeFromMotionEvent(android.view.MotionEvent, int, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public ProcessEvents(java.nio.ByteBuffer):boolean {
        // registers=5, insnsUnits=68, instructions=38, tries=2
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mEvents:java.util.LinkedList
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mEvents:java.util.LinkedList
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mEvents:java.util.LinkedList
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.rewind():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: java.util.LinkedList.peek():java.lang.Object
        // invoke: java.nio.ByteBuffer.mark():java.nio.Buffer
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent.Serialize(java.nio.ByteBuffer):boolean
        // invoke: java.util.LinkedList.remove():java.lang.Object
        // invoke: java.nio.ByteBuffer.reset():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.putInt(int, int):java.nio.ByteBuffer
    }
    public onBackButtonPressed():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIBackButtonEvent
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIBackButtonEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public onDown(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onFling(android.view.MotionEvent, android.view.MotionEvent, float, float):boolean {
        // registers=12, insnsUnits=29, instructions=18, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIFlickEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, int, int, float, float):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public onLongPress(android.view.MotionEvent):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UILongPressEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, android.view.MotionEvent):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public onPinch(android.view.ScaleGestureDetector):void {
        // registers=9, insnsUnits=80, instructions=46, tries=0
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker[]
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker[]
        // type-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->endScale:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->startScale:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mTouches:java.util.Map
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->X:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager$UITouchTracker->Y:float
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Map.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager$UIPinchEvent.<init>(com.popcap.SexyAppFramework.AndroidUIEventManager, int, int, float, float):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.EnqueueEvent(com.popcap.SexyAppFramework.AndroidUIEventManager$UIEvent):void
    }
    public onScale(android.view.ScaleGestureDetector):boolean {
        // registers=6, insnsUnits=51, instructions=28, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->endScale:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->startScale:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->prevScaleMag:float
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->prevScaleMag:float
        // invoke: android.view.ScaleGestureDetector.getScaleFactor():float
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.onPinch(android.view.ScaleGestureDetector):void
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.onZoom(android.view.ScaleGestureDetector):void
    }
    public onScaleBegin(android.view.ScaleGestureDetector):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->mbAppHasFocus:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->startScale:float
        // invoke: android.view.ScaleGestureDetector.getScaleFactor():float
    }
    public onScaleEnd(android.view.ScaleGestureDetector):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidUIEventManager->prevScaleMag:float
    }
    public onScroll(android.view.MotionEvent, android.view.MotionEvent, float, float):boolean {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    public onShowPress(android.view.MotionEvent):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSingleTapUp(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onZoom(android.view.ScaleGestureDetector):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.onPinch(android.view.ScaleGestureDetector):void
    }
}
