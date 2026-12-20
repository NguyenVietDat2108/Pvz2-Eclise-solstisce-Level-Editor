package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$5 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$5->this$0:androidx.activity.ComponentActivity
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.activity.ComponentActivity$5->this$0:androidx.activity.ComponentActivity
        // field-ref: androidx.activity.ComponentActivity$5->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.ComponentActivity.ensureViewModelStore():void
        // invoke: androidx.activity.ComponentActivity.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
    }
}
