package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$4 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$4->this$0:androidx.activity.ComponentActivity
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.ComponentActivity$4->this$0:androidx.activity.ComponentActivity
        // field-ref: androidx.activity.ComponentActivity->mContextAwareHelper:androidx.activity.contextaware.ContextAwareHelper
        // field-ref: androidx.activity.ComponentActivity$4->this$0:androidx.activity.ComponentActivity
        // field-ref: androidx.activity.ComponentActivity$4->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.contextaware.ContextAwareHelper.clearAvailableContext():void
        // invoke: androidx.activity.ComponentActivity.isChangingConfigurations():boolean
        // invoke: androidx.activity.ComponentActivity.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.lifecycle.ViewModelStore.clear():void
    }
}
