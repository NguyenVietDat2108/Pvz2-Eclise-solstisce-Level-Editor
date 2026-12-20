package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$AppCompatWindowCallback extends androidx.appcompat.view.WindowCallbackWrapper {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl, android.view.Window$Callback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.<init>(android.view.Window$Callback):void
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.dispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
    public dispatchKeyShortcutEvent(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.dispatchKeyShortcutEvent(android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onKeyShortcut(int, android.view.KeyEvent):boolean
    }
    public onContentChanged():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onCreatePanelMenu(int, android.view.Menu):boolean {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onCreatePanelMenu(int, android.view.Menu):boolean
    }
    public onMenuOpened(int, android.view.Menu):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onMenuOpened(int, android.view.Menu):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onMenuOpened(int):void
    }
    public onPanelClosed(int, android.view.Menu):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onPanelClosed(int, android.view.Menu):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.onPanelClosed(int):void
    }
    public onPreparePanel(int, android.view.View, android.view.Menu):boolean {
        // registers=7, insnsUnits=31, instructions=18, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setOverrideVisibleItems(boolean):void
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onPreparePanel(int, android.view.View, android.view.Menu):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setOverrideVisibleItems(boolean):void
    }
    public onProvideKeyboardShortcuts(java.util.List, android.view.Menu, int):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getPanelState(int, boolean):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onProvideKeyboardShortcuts(java.util.List, android.view.Menu, int):void
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onProvideKeyboardShortcuts(java.util.List, android.view.Menu, int):void
    }
    public onWindowStartingActionMode(android.view.ActionMode$Callback):android.view.ActionMode {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.isHandleNativeActionModesEnabled():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.startAsSupportActionMode(android.view.ActionMode$Callback):android.view.ActionMode
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onWindowStartingActionMode(android.view.ActionMode$Callback):android.view.ActionMode
    }
    public onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.isHandleNativeActionModesEnabled():boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback.startAsSupportActionMode(android.view.ActionMode$Callback):android.view.ActionMode
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode
    }
    final startAsSupportActionMode(android.view.ActionMode$Callback):android.view.ActionMode {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AppCompatWindowCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.<init>(android.content.Context, android.view.ActionMode$Callback):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.startSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getActionModeWrapper(androidx.appcompat.view.ActionMode):android.view.ActionMode
    }
}
