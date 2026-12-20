package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class LJ implements android.view.Window$Callback {
    public static final java.util.List A01;
    public android.view.Window$Callback A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.LJ->A01:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
    }
    public <init>(android.view.Window$Callback, android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.LI):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A01:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final dispatchGenericMotionEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchGenericMotionEvent(android.view.MotionEvent):boolean
    }
    public final dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
    public final dispatchKeyShortcutEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchKeyShortcutEvent(android.view.KeyEvent):boolean
    }
    public final dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean
    }
    public final dispatchTouchEvent(android.view.MotionEvent):boolean {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.facebook.ads.redexgen.X.LI
        // field-ref: com.facebook.ads.redexgen.X.LJ->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LI.A4r(android.view.MotionEvent):void
        // invoke: android.view.Window$Callback.dispatchTouchEvent(android.view.MotionEvent):boolean
    }
    public final dispatchTrackballEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchTrackballEvent(android.view.MotionEvent):boolean
    }
    public final onActionModeFinished(android.view.ActionMode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onActionModeFinished(android.view.ActionMode):void
    }
    public final onActionModeStarted(android.view.ActionMode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onActionModeStarted(android.view.ActionMode):void
    }
    public final onAttachedToWindow():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onAttachedToWindow():void
    }
    public final onContentChanged():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onContentChanged():void
    }
    public final onCreatePanelMenu(int, android.view.Menu):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onCreatePanelMenu(int, android.view.Menu):boolean
    }
    public final onCreatePanelView(int):android.view.View {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onCreatePanelView(int):android.view.View
    }
    public final onDetachedFromWindow():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onDetachedFromWindow():void
    }
    public final onMenuItemSelected(int, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuItemSelected(int, android.view.MenuItem):boolean
    }
    public final onMenuOpened(int, android.view.Menu):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
    }
    public final onPanelClosed(int, android.view.Menu):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPanelClosed(int, android.view.Menu):void
    }
    public final onPreparePanel(int, android.view.View, android.view.Menu):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPreparePanel(int, android.view.View, android.view.Menu):boolean
    }
    public final onSearchRequested():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onSearchRequested():boolean
    }
    public final onSearchRequested(android.view.SearchEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onSearchRequested(android.view.SearchEvent):boolean
    }
    public final onWindowAttributesChanged(android.view.WindowManager$LayoutParams):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowAttributesChanged(android.view.WindowManager$LayoutParams):void
    }
    public final onWindowFocusChanged(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowFocusChanged(boolean):void
    }
    public final onWindowStartingActionMode(android.view.ActionMode$Callback):android.view.ActionMode {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowStartingActionMode(android.view.ActionMode$Callback):android.view.ActionMode
    }
    public final onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LJ->A00:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode
    }
}
