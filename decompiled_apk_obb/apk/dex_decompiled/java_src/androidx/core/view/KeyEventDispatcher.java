package androidx.core.view;
// SourceFile: KeyEventDispatcher.java from classes.dex
public class KeyEventDispatcher {
    private static boolean sActionBarFieldsFetched;
    private static java.lang.reflect.Method sActionBarOnMenuKeyMethod;
    private static boolean sDialogFieldsFetched;
    private static java.lang.reflect.Field sDialogKeyListenerField;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static actionBarOnMenuKeyEventPre28(android.app.ActionBar, android.view.KeyEvent):boolean {
        // registers=8, insnsUnits=46, instructions=25, tries=2
        // const-string: "onMenuKeyEvent"
        // type-ref: java.lang.Class[]
        // type-ref: android.view.KeyEvent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.view.KeyEventDispatcher->sActionBarFieldsFetched:boolean
        // field-ref: androidx.core.view.KeyEventDispatcher->sActionBarOnMenuKeyMethod:java.lang.reflect.Method
        // field-ref: androidx.core.view.KeyEventDispatcher->sActionBarFieldsFetched:boolean
        // field-ref: androidx.core.view.KeyEventDispatcher->sActionBarOnMenuKeyMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static activitySuperDispatchKeyEventPre28(android.app.Activity, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=68, instructions=37, tries=0
        // invoke: android.app.Activity.onUserInteraction():void
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.hasFeature(int):boolean
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.core.view.KeyEventDispatcher.actionBarOnMenuKeyEventPre28(android.app.ActionBar, android.view.KeyEvent):boolean
        // invoke: android.view.Window.superDispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeCallback(android.view.View, android.view.KeyEvent):boolean
        // invoke: android.view.View.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent.dispatch(android.view.KeyEvent$Callback, android.view.KeyEvent$DispatcherState, java.lang.Object):boolean
    }
    private static dialogSuperDispatchKeyEventPre28(android.app.Dialog, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=53, instructions=30, tries=0
        // invoke: androidx.core.view.KeyEventDispatcher.getDialogKeyListenerPre28(android.app.Dialog):android.content.DialogInterface$OnKeyListener
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.content.DialogInterface$OnKeyListener.onKey(android.content.DialogInterface, int, android.view.KeyEvent):boolean
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: android.view.Window.superDispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeCallback(android.view.View, android.view.KeyEvent):boolean
        // invoke: android.view.View.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent.dispatch(android.view.KeyEvent$Callback, android.view.KeyEvent$DispatcherState, java.lang.Object):boolean
    }
    public static dispatchBeforeHierarchy(android.view.View, android.view.KeyEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeHierarchy(android.view.View, android.view.KeyEvent):boolean
    }
    public static dispatchKeyEvent(androidx.core.view.KeyEventDispatcher$Component, android.view.View, android.view.Window$Callback, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=53, instructions=30, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.app.Dialog
        // type-ref: android.app.Dialog
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.KeyEventDispatcher$Component.superDispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: androidx.core.view.KeyEventDispatcher.activitySuperDispatchKeyEventPre28(android.app.Activity, android.view.KeyEvent):boolean
        // invoke: androidx.core.view.KeyEventDispatcher.dialogSuperDispatchKeyEventPre28(android.app.Dialog, android.view.KeyEvent):boolean
        // invoke: androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeCallback(android.view.View, android.view.KeyEvent):boolean
        // invoke: androidx.core.view.KeyEventDispatcher$Component.superDispatchKeyEvent(android.view.KeyEvent):boolean
    }
    private static getDialogKeyListenerPre28(android.app.Dialog):android.content.DialogInterface$OnKeyListener {
        // registers=4, insnsUnits=33, instructions=18, tries=2
        // const-string: "mOnKeyListener"
        // type-ref: android.app.Dialog
        // type-ref: android.content.DialogInterface$OnKeyListener
        // field-ref: androidx.core.view.KeyEventDispatcher->sDialogFieldsFetched:boolean
        // field-ref: androidx.core.view.KeyEventDispatcher->sDialogKeyListenerField:java.lang.reflect.Field
        // field-ref: androidx.core.view.KeyEventDispatcher->sDialogFieldsFetched:boolean
        // field-ref: androidx.core.view.KeyEventDispatcher->sDialogKeyListenerField:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
}
