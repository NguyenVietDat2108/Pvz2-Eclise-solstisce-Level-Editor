package androidx.core.view.accessibility;
// SourceFile: AccessibilityEventCompat.java from classes.dex
public final class AccessibilityEventCompat {
    public static final int CONTENT_CHANGE_TYPE_CONTENT_DESCRIPTION;
    public static final int CONTENT_CHANGE_TYPE_PANE_APPEARED;
    public static final int CONTENT_CHANGE_TYPE_PANE_DISAPPEARED;
    public static final int CONTENT_CHANGE_TYPE_PANE_TITLE;
    public static final int CONTENT_CHANGE_TYPE_STATE_DESCRIPTION;
    public static final int CONTENT_CHANGE_TYPE_SUBTREE;
    public static final int CONTENT_CHANGE_TYPE_TEXT;
    public static final int CONTENT_CHANGE_TYPE_UNDEFINED;
    public static final int TYPES_ALL_MASK;
    public static final int TYPE_ANNOUNCEMENT;
    public static final int TYPE_ASSIST_READING_CONTEXT;
    public static final int TYPE_GESTURE_DETECTION_END;
    public static final int TYPE_GESTURE_DETECTION_START;
    public static final int TYPE_TOUCH_EXPLORATION_GESTURE_END;
    public static final int TYPE_TOUCH_EXPLORATION_GESTURE_START;
    public static final int TYPE_TOUCH_INTERACTION_END;
    public static final int TYPE_TOUCH_INTERACTION_START;
    public static final int TYPE_VIEW_ACCESSIBILITY_FOCUSED;
    public static final int TYPE_VIEW_ACCESSIBILITY_FOCUS_CLEARED;
    public static final int TYPE_VIEW_CONTEXT_CLICKED;
    public static final int TYPE_VIEW_HOVER_ENTER;
    public static final int TYPE_VIEW_HOVER_EXIT;
    public static final int TYPE_VIEW_SCROLLED;
    public static final int TYPE_VIEW_TEXT_SELECTION_CHANGED;
    public static final int TYPE_VIEW_TEXT_TRAVERSED_AT_MOVEMENT_GRANULARITY;
    public static final int TYPE_WINDOWS_CHANGED;
    public static final int TYPE_WINDOW_CONTENT_CHANGED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static appendRecord(android.view.accessibility.AccessibilityEvent, androidx.core.view.accessibility.AccessibilityRecordCompat):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.getImpl():java.lang.Object
        // invoke: android.view.accessibility.AccessibilityEvent.appendRecord(android.view.accessibility.AccessibilityRecord):void
    }
    public static asRecord(android.view.accessibility.AccessibilityEvent):androidx.core.view.accessibility.AccessibilityRecordCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityRecordCompat
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.<init>(java.lang.Object):void
    }
    public static getAction(android.view.accessibility.AccessibilityEvent):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityEvent.getAction():int
    }
    public static getContentChangeTypes(android.view.accessibility.AccessibilityEvent):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityEvent.getContentChangeTypes():int
    }
    public static getMovementGranularity(android.view.accessibility.AccessibilityEvent):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityEvent.getMovementGranularity():int
    }
    public static getRecord(android.view.accessibility.AccessibilityEvent, int):androidx.core.view.accessibility.AccessibilityRecordCompat {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityRecordCompat
        // invoke: android.view.accessibility.AccessibilityEvent.getRecord(int):android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.<init>(java.lang.Object):void
    }
    public static getRecordCount(android.view.accessibility.AccessibilityEvent):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.accessibility.AccessibilityEvent.getRecordCount():int
    }
    public static setAction(android.view.accessibility.AccessibilityEvent, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityEvent.setAction(int):void
    }
    public static setContentChangeTypes(android.view.accessibility.AccessibilityEvent, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityEvent.setContentChangeTypes(int):void
    }
    public static setMovementGranularity(android.view.accessibility.AccessibilityEvent, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityEvent.setMovementGranularity(int):void
    }
}
