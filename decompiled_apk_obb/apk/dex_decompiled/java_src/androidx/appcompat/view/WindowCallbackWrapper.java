package androidx.appcompat.view;
// SourceFile: WindowCallbackWrapper.java from classes.dex
public class WindowCallbackWrapper implements android.view.Window$Callback {
    final android.view.Window$Callback mWrapped;

    public <init>(android.view.Window$Callback):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "Window callback may not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public dispatchGenericMotionEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchGenericMotionEvent(android.view.MotionEvent):boolean
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
    public dispatchKeyShortcutEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchKeyShortcutEvent(android.view.KeyEvent):boolean
    }
    public dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean
    }
    public dispatchTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchTouchEvent(android.view.MotionEvent):boolean
    }
    public dispatchTrackballEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.dispatchTrackballEvent(android.view.MotionEvent):boolean
    }
    public final getWrapped():android.view.Window$Callback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
    }
    public onActionModeFinished(android.view.ActionMode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onActionModeFinished(android.view.ActionMode):void
    }
    public onActionModeStarted(android.view.ActionMode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onActionModeStarted(android.view.ActionMode):void
    }
    public onAttachedToWindow():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onAttachedToWindow():void
    }
    public onContentChanged():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onContentChanged():void
    }
    public onCreatePanelMenu(int, android.view.Menu):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onCreatePanelMenu(int, android.view.Menu):boolean
    }
    public onCreatePanelView(int):android.view.View {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onCreatePanelView(int):android.view.View
    }
    public onDetachedFromWindow():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onDetachedFromWindow():void
    }
    public onMenuItemSelected(int, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuItemSelected(int, android.view.MenuItem):boolean
    }
    public onMenuOpened(int, android.view.Menu):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
    }
    public onPanelClosed(int, android.view.Menu):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPanelClosed(int, android.view.Menu):void
    }
    public onPointerCaptureChanged(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPointerCaptureChanged(boolean):void
    }
    public onPreparePanel(int, android.view.View, android.view.Menu):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onPreparePanel(int, android.view.View, android.view.Menu):boolean
    }
    public onProvideKeyboardShortcuts(java.util.List, android.view.Menu, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onProvideKeyboardShortcuts(java.util.List, android.view.Menu, int):void
    }
    public onSearchRequested():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onSearchRequested():boolean
    }
    public onSearchRequested(android.view.SearchEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onSearchRequested(android.view.SearchEvent):boolean
    }
    public onWindowAttributesChanged(android.view.WindowManager$LayoutParams):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowAttributesChanged(android.view.WindowManager$LayoutParams):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowFocusChanged(boolean):void
    }
    public onWindowStartingActionMode(android.view.ActionMode$Callback):android.view.ActionMode {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowStartingActionMode(android.view.ActionMode$Callback):android.view.ActionMode
    }
    public onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.WindowCallbackWrapper->mWrapped:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode
    }
}
