package androidx.core.view.accessibility;
// SourceFile: AccessibilityNodeInfoCompat.java from classes.dex
public class AccessibilityNodeInfoCompat {
    public static final int ACTION_ACCESSIBILITY_FOCUS;
    public static final java.lang.String ACTION_ARGUMENT_COLUMN_INT;
    public static final java.lang.String ACTION_ARGUMENT_EXTEND_SELECTION_BOOLEAN;
    public static final java.lang.String ACTION_ARGUMENT_HTML_ELEMENT_STRING;
    public static final java.lang.String ACTION_ARGUMENT_MOVEMENT_GRANULARITY_INT;
    public static final java.lang.String ACTION_ARGUMENT_MOVE_WINDOW_X;
    public static final java.lang.String ACTION_ARGUMENT_MOVE_WINDOW_Y;
    public static final java.lang.String ACTION_ARGUMENT_PRESS_AND_HOLD_DURATION_MILLIS_INT;
    public static final java.lang.String ACTION_ARGUMENT_PROGRESS_VALUE;
    public static final java.lang.String ACTION_ARGUMENT_ROW_INT;
    public static final java.lang.String ACTION_ARGUMENT_SELECTION_END_INT;
    public static final java.lang.String ACTION_ARGUMENT_SELECTION_START_INT;
    public static final java.lang.String ACTION_ARGUMENT_SET_TEXT_CHARSEQUENCE;
    public static final int ACTION_CLEAR_ACCESSIBILITY_FOCUS;
    public static final int ACTION_CLEAR_FOCUS;
    public static final int ACTION_CLEAR_SELECTION;
    public static final int ACTION_CLICK;
    public static final int ACTION_COLLAPSE;
    public static final int ACTION_COPY;
    public static final int ACTION_CUT;
    public static final int ACTION_DISMISS;
    public static final int ACTION_EXPAND;
    public static final int ACTION_FOCUS;
    public static final int ACTION_LONG_CLICK;
    public static final int ACTION_NEXT_AT_MOVEMENT_GRANULARITY;
    public static final int ACTION_NEXT_HTML_ELEMENT;
    public static final int ACTION_PASTE;
    public static final int ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY;
    public static final int ACTION_PREVIOUS_HTML_ELEMENT;
    public static final int ACTION_SCROLL_BACKWARD;
    public static final int ACTION_SCROLL_FORWARD;
    public static final int ACTION_SELECT;
    public static final int ACTION_SET_SELECTION;
    public static final int ACTION_SET_TEXT;
    private static final int BOOLEAN_PROPERTY_IS_HEADING;
    private static final int BOOLEAN_PROPERTY_IS_SHOWING_HINT;
    private static final int BOOLEAN_PROPERTY_IS_TEXT_ENTRY_KEY;
    private static final java.lang.String BOOLEAN_PROPERTY_KEY;
    private static final int BOOLEAN_PROPERTY_SCREEN_READER_FOCUSABLE;
    public static final int FOCUS_ACCESSIBILITY;
    public static final int FOCUS_INPUT;
    private static final java.lang.String HINT_TEXT_KEY;
    public static final int MOVEMENT_GRANULARITY_CHARACTER;
    public static final int MOVEMENT_GRANULARITY_LINE;
    public static final int MOVEMENT_GRANULARITY_PAGE;
    public static final int MOVEMENT_GRANULARITY_PARAGRAPH;
    public static final int MOVEMENT_GRANULARITY_WORD;
    private static final java.lang.String PANE_TITLE_KEY;
    private static final java.lang.String ROLE_DESCRIPTION_KEY;
    private static final java.lang.String SPANS_ACTION_ID_KEY;
    private static final java.lang.String SPANS_END_KEY;
    private static final java.lang.String SPANS_FLAGS_KEY;
    private static final java.lang.String SPANS_ID_KEY;
    private static final java.lang.String SPANS_START_KEY;
    private static final java.lang.String STATE_DESCRIPTION_KEY;
    private static final java.lang.String TOOLTIP_TEXT_KEY;
    private static int sClickableSpanId;
    private final android.view.accessibility.AccessibilityNodeInfo mInfo;
    public int mParentVirtualDescendantId;
    private int mVirtualDescendantId;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>(android.view.accessibility.AccessibilityNodeInfo):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.Object):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: java.lang.Object.<init>():void
    }
    private addSpanLocationToExtras(android.text.style.ClickableSpan, android.text.Spanned, int):void {
        // registers=6, insnsUnits=65, instructions=31, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY"
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: android.text.Spanned.getSpanStart(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: android.text.Spanned.getSpanEnd(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: android.text.Spanned.getSpanFlags(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private clearExtrasSpans():void {
        // registers=3, insnsUnits=51, instructions=24, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    private extrasIntList(java.lang.String):java.util.List {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getIntegerArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putIntegerArrayList(java.lang.String, java.util.ArrayList):void
    }
    private static getActionSymbolicName(int):java.lang.String {
        // registers=2, insnsUnits=256, instructions=85, tries=0
        // const-string: "ACTION_UNKNOWN"
        // const-string: "ACTION_PRESS_AND_HOLD"
        // const-string: "ACTION_PAGE_RIGHT"
        // const-string: "ACTION_PAGE_LEFT"
        // const-string: "ACTION_PAGE_DOWN"
        // const-string: "ACTION_PAGE_UP"
        // const-string: "ACTION_HIDE_TOOLTIP"
        // const-string: "ACTION_SHOW_TOOLTIP"
        // const-string: "ACTION_SET_PROGRESS"
        // const-string: "ACTION_CONTEXT_CLICK"
        // const-string: "ACTION_SCROLL_RIGHT"
        // const-string: "ACTION_SCROLL_DOWN"
        // const-string: "ACTION_SCROLL_LEFT"
        // const-string: "ACTION_SCROLL_UP"
        // const-string: "ACTION_SCROLL_TO_POSITION"
        // const-string: "ACTION_SHOW_ON_SCREEN"
        // const-string: "ACTION_IME_ENTER"
        // const-string: "ACTION_MOVE_WINDOW"
        // const-string: "ACTION_SET_TEXT"
        // const-string: "ACTION_COLLAPSE"
        // const-string: "ACTION_EXPAND"
        // const-string: "ACTION_SET_SELECTION"
        // const-string: "ACTION_CUT"
        // const-string: "ACTION_PASTE"
        // const-string: "ACTION_COPY"
        // const-string: "ACTION_SCROLL_BACKWARD"
        // const-string: "ACTION_SCROLL_FORWARD"
        // const-string: "ACTION_PREVIOUS_HTML_ELEMENT"
        // const-string: "ACTION_NEXT_HTML_ELEMENT"
        // const-string: "ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY"
        // const-string: "ACTION_NEXT_AT_MOVEMENT_GRANULARITY"
        // const-string: "ACTION_CLEAR_ACCESSIBILITY_FOCUS"
        // const-string: "ACTION_ACCESSIBILITY_FOCUS"
        // const-string: "ACTION_LONG_CLICK"
        // const-string: "ACTION_CLICK"
        // const-string: "ACTION_CLEAR_SELECTION"
        // const-string: "ACTION_SELECT"
        // const-string: "ACTION_CLEAR_FOCUS"
        // const-string: "ACTION_FOCUS"
    }
    private getBooleanProperty(int):boolean {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY"
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
    }
    public static getClickableSpans(java.lang.CharSequence):android.text.style.ClickableSpan[] {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: android.text.Spanned
        // type-ref: android.text.Spanned
        // type-ref: android.text.style.ClickableSpan
        // type-ref: android.text.style.ClickableSpan[]
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.Spanned.getSpans(int, int, java.lang.Class):java.lang.Object[]
    }
    private getOrCreateSpansFromViewTags(android.view.View):android.util.SparseArray {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: android.util.SparseArray
        // field-ref: androidx.core.R$id->tag_accessibility_clickable_spans:int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getSpansFromViewTags(android.view.View):android.util.SparseArray
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
    }
    private getSpansFromViewTags(android.view.View):android.util.SparseArray {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.util.SparseArray
        // field-ref: androidx.core.R$id->tag_accessibility_clickable_spans:int
        // invoke: android.view.View.getTag(int):java.lang.Object
    }
    private hasSpans():boolean {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY"
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
    private idForClickableSpan(android.text.style.ClickableSpan, android.util.SparseArray):int {
        // registers=5, insnsUnits=42, instructions=23, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.text.style.ClickableSpan
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->sClickableSpanId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->sClickableSpanId:int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: android.util.SparseArray.keyAt(int):int
    }
    public static obtain():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.view.accessibility.AccessibilityNodeInfo.obtain():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public static obtain(android.view.View):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.view.accessibility.AccessibilityNodeInfo.obtain(android.view.View):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public static obtain(android.view.View, int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityNodeInfo.obtain(android.view.View, int):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public static obtain(androidx.core.view.accessibility.AccessibilityNodeInfoCompat):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.obtain(android.view.accessibility.AccessibilityNodeInfo):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    private removeCollectedSpans(android.view.View):void {
        // registers=6, insnsUnits=64, instructions=33, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.Integer
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getSpansFromViewTags(android.view.View):android.util.SparseArray
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.remove(int):void
    }
    private setBooleanProperty(int, boolean):void {
        // registers=8, insnsUnits=25, instructions=15, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY"
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public static wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.<init>(android.view.accessibility.AccessibilityNodeInfo):void
    }
    static wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.<init>(java.lang.Object):void
    }
    public addAction(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.addAction(int):void
    }
    public addAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->mAction:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo.addAction(android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction):void
    }
    public addChild(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.addChild(android.view.View):void
    }
    public addChild(android.view.View, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.addChild(android.view.View, int):void
    }
    public addSpansToExtras(java.lang.CharSequence, android.view.View):void {
        // registers=8, insnsUnits=76, instructions=38, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.text.Spanned
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->accessibility_action_clickable_span:int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.clearExtrasSpans():void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.removeCollectedSpans(android.view.View):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getClickableSpans(java.lang.CharSequence):android.text.style.ClickableSpan[]
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getOrCreateSpansFromViewTags(android.view.View):android.util.SparseArray
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.idForClickableSpan(android.text.style.ClickableSpan, android.util.SparseArray):int
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addSpanLocationToExtras(android.text.style.ClickableSpan, android.text.Spanned, int):void
    }
    public canOpenPopup():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.canOpenPopup():boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=48, instructions=29, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // invoke: android.view.accessibility.AccessibilityNodeInfo.equals(java.lang.Object):boolean
    }
    public findAccessibilityNodeInfosByText(java.lang.String):java.util.List {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.findAccessibilityNodeInfosByText(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public findAccessibilityNodeInfosByViewId(java.lang.String):java.util.List {
        // registers=4, insnsUnits=47, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.findAccessibilityNodeInfosByViewId(java.lang.String):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public findFocus(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.findFocus(int):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public focusSearch(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.focusSearch(int):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getActionList():java.util.List {
        // registers=7, insnsUnits=49, instructions=26, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getActionList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.<init>(java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public getActions():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getActions():int
    }
    public getBoundsInParent(android.graphics.Rect):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getBoundsInParent(android.graphics.Rect):void
    }
    public getBoundsInScreen(android.graphics.Rect):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getBoundsInScreen(android.graphics.Rect):void
    }
    public getChild(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getChild(int):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getChildCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getChildCount():int
    }
    public getClassName():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getClassName():java.lang.CharSequence
    }
    public getCollectionInfo():androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getCollectionInfo():android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat.<init>(java.lang.Object):void
    }
    public getCollectionItemInfo():androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getCollectionItemInfo():android.view.accessibility.AccessibilityNodeInfo$CollectionItemInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat.<init>(java.lang.Object):void
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getContentDescription():java.lang.CharSequence
    }
    public getDrawingOrder():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getDrawingOrder():int
    }
    public getError():java.lang.CharSequence {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getError():java.lang.CharSequence
    }
    public getExtras():android.os.Bundle {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
    }
    public getHintText():java.lang.CharSequence {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.HINT_TEXT_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getHintText():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public getInfo():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
    }
    public getInputType():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getInputType():int
    }
    public getLabelFor():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getLabelFor():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getLabeledBy():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getLabeledBy():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getLiveRegion():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getLiveRegion():int
    }
    public getMaxTextLength():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getMaxTextLength():int
    }
    public getMovementGranularities():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getMovementGranularities():int
    }
    public getPackageName():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getPackageName():java.lang.CharSequence
    }
    public getPaneTitle():java.lang.CharSequence {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.PANE_TITLE_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getPaneTitle():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public getParent():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getParent():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getRangeInfo():androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getRangeInfo():android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat.<init>(java.lang.Object):void
    }
    public getRoleDescription():java.lang.CharSequence {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "AccessibilityNodeInfo.roleDescription"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public getStateDescription():java.lang.CharSequence {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY"
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.os.BuildCompat.isAtLeastR():boolean
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getStateDescription():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public getText():java.lang.CharSequence {
        // registers=11, insnsUnits=131, instructions=66, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY"
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY"
        // type-ref: android.text.SpannableString
        // type-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.hasSpans():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.extrasIntList(java.lang.String):java.util.List
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getText():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getText():java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.TextUtils.substring(java.lang.CharSequence, int, int):java.lang.String
        // invoke: android.text.SpannableString.<init>(java.lang.CharSequence):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: androidx.core.view.accessibility.AccessibilityClickableSpanCompat.<init>(int, androidx.core.view.accessibility.AccessibilityNodeInfoCompat, int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.text.Spannable.setSpan(java.lang.Object, int, int, int):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getText():java.lang.CharSequence
    }
    public getTextSelectionEnd():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getTextSelectionEnd():int
    }
    public getTextSelectionStart():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getTextSelectionStart():int
    }
    public getTooltipText():java.lang.CharSequence {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.TOOLTIP_TEXT_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getTooltipText():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public getTouchDelegateInfo():androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getTouchDelegateInfo():android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat.<init>(android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo):void
    }
    public getTraversalAfter():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getTraversalAfter():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getTraversalBefore():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getTraversalBefore():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getViewIdResourceName():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getViewIdResourceName():java.lang.String
    }
    public getWindow():androidx.core.view.accessibility.AccessibilityWindowInfoCompat {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getWindow():android.view.accessibility.AccessibilityWindowInfo
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityWindowInfoCompat
    }
    public getWindowId():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getWindowId():int
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.hashCode():int
    }
    public isAccessibilityFocused():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isAccessibilityFocused():boolean
    }
    public isCheckable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isCheckable():boolean
    }
    public isChecked():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isChecked():boolean
    }
    public isClickable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isClickable():boolean
    }
    public isContentInvalid():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isContentInvalid():boolean
    }
    public isContextClickable():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isContextClickable():boolean
    }
    public isDismissable():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isDismissable():boolean
    }
    public isEditable():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isEditable():boolean
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isEnabled():boolean
    }
    public isFocusable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isFocusable():boolean
    }
    public isFocused():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isFocused():boolean
    }
    public isHeading():boolean {
        // registers=3, insnsUnits=37, instructions=22, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isHeading():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBooleanProperty(int):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getCollectionItemInfo():androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat.isHeading():boolean
    }
    public isImportantForAccessibility():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isImportantForAccessibility():boolean
    }
    public isLongClickable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isLongClickable():boolean
    }
    public isMultiLine():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isMultiLine():boolean
    }
    public isPassword():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isPassword():boolean
    }
    public isScreenReaderFocusable():boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isScreenReaderFocusable():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBooleanProperty(int):boolean
    }
    public isScrollable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isScrollable():boolean
    }
    public isSelected():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isSelected():boolean
    }
    public isShowingHintText():boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isShowingHintText():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBooleanProperty(int):boolean
    }
    public isTextEntryKey():boolean {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isTextEntryKey():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBooleanProperty(int):boolean
    }
    public isVisibleToUser():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.isVisibleToUser():boolean
    }
    public performAction(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.performAction(int):boolean
    }
    public performAction(int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.performAction(int, android.os.Bundle):boolean
    }
    public recycle():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.recycle():void
    }
    public refresh():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.refresh():boolean
    }
    public removeAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->mAction:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo.removeAction(android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction):boolean
    }
    public removeChild(android.view.View):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.removeChild(android.view.View):boolean
    }
    public removeChild(android.view.View, int):boolean {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.removeChild(android.view.View, int):boolean
    }
    public setAccessibilityFocused(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setAccessibilityFocused(boolean):void
    }
    public setBoundsInParent(android.graphics.Rect):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setBoundsInParent(android.graphics.Rect):void
    }
    public setBoundsInScreen(android.graphics.Rect):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setBoundsInScreen(android.graphics.Rect):void
    }
    public setCanOpenPopup(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setCanOpenPopup(boolean):void
    }
    public setCheckable(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setCheckable(boolean):void
    }
    public setChecked(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setChecked(boolean):void
    }
    public setClassName(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setClassName(java.lang.CharSequence):void
    }
    public setClickable(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setClickable(boolean):void
    }
    public setCollectionInfo(java.lang.Object):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setCollectionInfo(android.view.accessibility.AccessibilityNodeInfo$CollectionInfo):void
    }
    public setCollectionItemInfo(java.lang.Object):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$CollectionItemInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionItemInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setCollectionItemInfo(android.view.accessibility.AccessibilityNodeInfo$CollectionItemInfo):void
    }
    public setContentDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setContentDescription(java.lang.CharSequence):void
    }
    public setContentInvalid(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setContentInvalid(boolean):void
    }
    public setContextClickable(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setContextClickable(boolean):void
    }
    public setDismissable(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setDismissable(boolean):void
    }
    public setDrawingOrder(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setDrawingOrder(int):void
    }
    public setEditable(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setEditable(boolean):void
    }
    public setEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setEnabled(boolean):void
    }
    public setError(java.lang.CharSequence):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setError(java.lang.CharSequence):void
    }
    public setFocusable(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setFocusable(boolean):void
    }
    public setFocused(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setFocused(boolean):void
    }
    public setHeading(boolean):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setHeading(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBooleanProperty(int, boolean):void
    }
    public setHintText(java.lang.CharSequence):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.HINT_TEXT_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setHintText(java.lang.CharSequence):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public setImportantForAccessibility(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setImportantForAccessibility(boolean):void
    }
    public setInputType(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setInputType(int):void
    }
    public setLabelFor(android.view.View):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setLabelFor(android.view.View):void
    }
    public setLabelFor(android.view.View, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setLabelFor(android.view.View, int):void
    }
    public setLabeledBy(android.view.View):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setLabeledBy(android.view.View):void
    }
    public setLabeledBy(android.view.View, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setLabeledBy(android.view.View, int):void
    }
    public setLiveRegion(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setLiveRegion(int):void
    }
    public setLongClickable(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setLongClickable(boolean):void
    }
    public setMaxTextLength(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setMaxTextLength(int):void
    }
    public setMovementGranularities(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setMovementGranularities(int):void
    }
    public setMultiLine(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setMultiLine(boolean):void
    }
    public setPackageName(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setPackageName(java.lang.CharSequence):void
    }
    public setPaneTitle(java.lang.CharSequence):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.PANE_TITLE_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setPaneTitle(java.lang.CharSequence):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public setParent(android.view.View):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setParent(android.view.View):void
    }
    public setParent(android.view.View, int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setParent(android.view.View, int):void
    }
    public setPassword(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setPassword(boolean):void
    }
    public setRangeInfo(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setRangeInfo(android.view.accessibility.AccessibilityNodeInfo$RangeInfo):void
    }
    public setRoleDescription(java.lang.CharSequence):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "AccessibilityNodeInfo.roleDescription"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public setScreenReaderFocusable(boolean):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setScreenReaderFocusable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBooleanProperty(int, boolean):void
    }
    public setScrollable(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setScrollable(boolean):void
    }
    public setSelected(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setSelected(boolean):void
    }
    public setShowingHintText(boolean):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setShowingHintText(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBooleanProperty(int, boolean):void
    }
    public setSource(android.view.View):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setSource(android.view.View):void
    }
    public setSource(android.view.View, int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mVirtualDescendantId:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setSource(android.view.View, int):void
    }
    public setStateDescription(java.lang.CharSequence):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY"
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.os.BuildCompat.isAtLeastR():boolean
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setStateDescription(java.lang.CharSequence):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public setText(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setText(java.lang.CharSequence):void
    }
    public setTextEntryKey(boolean):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTextEntryKey(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBooleanProperty(int, boolean):void
    }
    public setTextSelection(int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTextSelection(int, int):void
    }
    public setTooltipText(java.lang.CharSequence):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "androidx.view.accessibility.AccessibilityNodeInfoCompat.TOOLTIP_TEXT_KEY"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTooltipText(java.lang.CharSequence):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public setTouchDelegateInfo(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTouchDelegateInfo(android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo):void
    }
    public setTraversalAfter(android.view.View):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTraversalAfter(android.view.View):void
    }
    public setTraversalAfter(android.view.View, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTraversalAfter(android.view.View, int):void
    }
    public setTraversalBefore(android.view.View):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTraversalBefore(android.view.View):void
    }
    public setTraversalBefore(android.view.View, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setTraversalBefore(android.view.View, int):void
    }
    public setViewIdResourceName(java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setViewIdResourceName(java.lang.String):void
    }
    public setVisibleToUser(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setVisibleToUser(boolean):void
    }
    public toString():java.lang.String {
        // registers=9, insnsUnits=370, instructions=163, tries=0
        // const-string: "; boundsInParent: "
        // const-string: "; boundsInScreen: "
        // const-string: "; packageName: "
        // const-string: "; className: "
        // const-string: "; text: "
        // const-string: "; contentDescription: "
        // const-string: "; viewId: "
        // const-string: "; checkable: "
        // const-string: "; checked: "
        // const-string: "; focusable: "
        // const-string: "; focused: "
        // const-string: "; selected: "
        // const-string: "; clickable: "
        // const-string: "; longClickable: "
        // const-string: "; enabled: "
        // const-string: "; password: "
        // const-string: "; scrollable: "
        // const-string: "; ["
        // const-string: ", "
        // const-string: "ACTION_UNKNOWN"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInParent(android.graphics.Rect):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInScreen(android.graphics.Rect):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getPackageName():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getClassName():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getText():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getContentDescription():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getViewIdResourceName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isCheckable():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isChecked():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isFocusable():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isFocused():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isSelected():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isClickable():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isLongClickable():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isEnabled():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isPassword():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isScrollable():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getActionList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getActionSymbolicName(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getLabel():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getLabel():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getActions():int
        // invoke: java.lang.Integer.numberOfTrailingZeros(int):int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getActionSymbolicName(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public unwrap():android.view.accessibility.AccessibilityNodeInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo
    }
}
