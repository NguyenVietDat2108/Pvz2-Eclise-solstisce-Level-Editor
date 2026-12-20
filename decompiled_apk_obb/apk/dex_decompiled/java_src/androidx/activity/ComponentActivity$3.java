package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$3 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$3->this$0:androidx.activity.ComponentActivity
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.ComponentActivity$3->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.ComponentActivity.getWindow():android.view.Window
        // invoke: android.view.Window.peekDecorView():android.view.View
        // invoke: android.view.View.cancelPendingInputEvents():void
    }
}
