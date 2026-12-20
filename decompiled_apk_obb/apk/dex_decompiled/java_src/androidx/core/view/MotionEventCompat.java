package androidx.core.view;
// SourceFile: MotionEventCompat.java from classes.dex
public final class MotionEventCompat {
    public static final int ACTION_HOVER_ENTER;
    public static final int ACTION_HOVER_EXIT;
    public static final int ACTION_HOVER_MOVE;
    public static final int ACTION_MASK;
    public static final int ACTION_POINTER_DOWN;
    public static final int ACTION_POINTER_INDEX_MASK;
    public static final int ACTION_POINTER_INDEX_SHIFT;
    public static final int ACTION_POINTER_UP;
    public static final int ACTION_SCROLL;
    public static final int AXIS_BRAKE;
    public static final int AXIS_DISTANCE;
    public static final int AXIS_GAS;
    public static final int AXIS_GENERIC_1;
    public static final int AXIS_GENERIC_10;
    public static final int AXIS_GENERIC_11;
    public static final int AXIS_GENERIC_12;
    public static final int AXIS_GENERIC_13;
    public static final int AXIS_GENERIC_14;
    public static final int AXIS_GENERIC_15;
    public static final int AXIS_GENERIC_16;
    public static final int AXIS_GENERIC_2;
    public static final int AXIS_GENERIC_3;
    public static final int AXIS_GENERIC_4;
    public static final int AXIS_GENERIC_5;
    public static final int AXIS_GENERIC_6;
    public static final int AXIS_GENERIC_7;
    public static final int AXIS_GENERIC_8;
    public static final int AXIS_GENERIC_9;
    public static final int AXIS_HAT_X;
    public static final int AXIS_HAT_Y;
    public static final int AXIS_HSCROLL;
    public static final int AXIS_LTRIGGER;
    public static final int AXIS_ORIENTATION;
    public static final int AXIS_PRESSURE;
    public static final int AXIS_RELATIVE_X;
    public static final int AXIS_RELATIVE_Y;
    public static final int AXIS_RTRIGGER;
    public static final int AXIS_RUDDER;
    public static final int AXIS_RX;
    public static final int AXIS_RY;
    public static final int AXIS_RZ;
    public static final int AXIS_SCROLL;
    public static final int AXIS_SIZE;
    public static final int AXIS_THROTTLE;
    public static final int AXIS_TILT;
    public static final int AXIS_TOOL_MAJOR;
    public static final int AXIS_TOOL_MINOR;
    public static final int AXIS_TOUCH_MAJOR;
    public static final int AXIS_TOUCH_MINOR;
    public static final int AXIS_VSCROLL;
    public static final int AXIS_WHEEL;
    public static final int AXIS_X;
    public static final int AXIS_Y;
    public static final int AXIS_Z;
    public static final int BUTTON_PRIMARY;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static findPointerIndex(android.view.MotionEvent, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
    }
    public static getActionIndex(android.view.MotionEvent):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getActionIndex():int
    }
    public static getActionMasked(android.view.MotionEvent):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getActionMasked():int
    }
    public static getAxisValue(android.view.MotionEvent, int):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getAxisValue(int):float
    }
    public static getAxisValue(android.view.MotionEvent, int, int):float {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getAxisValue(int, int):float
    }
    public static getButtonState(android.view.MotionEvent):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getButtonState():int
    }
    public static getPointerCount(android.view.MotionEvent):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getPointerCount():int
    }
    public static getPointerId(android.view.MotionEvent, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getPointerId(int):int
    }
    public static getSource(android.view.MotionEvent):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getSource():int
    }
    public static getX(android.view.MotionEvent, int):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getX(int):float
    }
    public static getY(android.view.MotionEvent, int):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MotionEvent.getY(int):float
    }
    public static isFromSource(android.view.MotionEvent, int):boolean {
        // registers=2, insnsUnits=11, instructions=8, tries=0
        // invoke: android.view.MotionEvent.getSource():int
    }
}
