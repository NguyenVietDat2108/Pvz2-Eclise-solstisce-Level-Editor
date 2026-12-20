package androidx.core.app;
// SourceFile: ComponentActivity.java from classes.dex
public class ComponentActivity extends android.app.Activity implements androidx.lifecycle.LifecycleOwner, androidx.core.view.KeyEventDispatcher$Component {
    private androidx.collection.SimpleArrayMap mExtraDataMap;
    private androidx.lifecycle.LifecycleRegistry mLifecycleRegistry;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.core.app.ComponentActivity->mExtraDataMap:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.app.ComponentActivity->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // invoke: android.app.Activity.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // invoke: androidx.core.app.ComponentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.KeyEventDispatcher.dispatchBeforeHierarchy(android.view.View, android.view.KeyEvent):boolean
        // invoke: androidx.core.view.KeyEventDispatcher.dispatchKeyEvent(androidx.core.view.KeyEventDispatcher$Component, android.view.View, android.view.Window$Callback, android.view.KeyEvent):boolean
    }
    public dispatchKeyShortcutEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // invoke: androidx.core.app.ComponentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.KeyEventDispatcher.dispatchBeforeHierarchy(android.view.View, android.view.KeyEvent):boolean
        // invoke: android.app.Activity.dispatchKeyShortcutEvent(android.view.KeyEvent):boolean
    }
    public getExtraData(java.lang.Class):androidx.core.app.ComponentActivity$ExtraData {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.core.app.ComponentActivity$ExtraData
        // field-ref: androidx.core.app.ComponentActivity->mExtraDataMap:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.ComponentActivity->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
    }
    protected onCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: androidx.lifecycle.ReportFragment.injectIfNeededIn(android.app.Activity):void
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.core.app.ComponentActivity->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.Lifecycle$State->CREATED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleRegistry.markState(androidx.lifecycle.Lifecycle$State):void
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
    }
    public putExtraData(androidx.core.app.ComponentActivity$ExtraData):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.app.ComponentActivity->mExtraDataMap:androidx.collection.SimpleArrayMap
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public superDispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.app.Activity.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
}
