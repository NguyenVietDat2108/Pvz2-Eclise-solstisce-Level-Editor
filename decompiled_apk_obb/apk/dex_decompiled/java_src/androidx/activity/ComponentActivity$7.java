package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$7 implements androidx.activity.contextaware.OnContextAvailableListener {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$7->this$0:androidx.activity.ComponentActivity
        // invoke: java.lang.Object.<init>():void
    }
    public onContextAvailable(android.content.Context):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "android:support:activity-result"
        // field-ref: androidx.activity.ComponentActivity$7->this$0:androidx.activity.ComponentActivity
        // field-ref: androidx.activity.ComponentActivity$7->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.ComponentActivity.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.savedstate.SavedStateRegistry.consumeRestoredStateForKey(java.lang.String):android.os.Bundle
        // invoke: androidx.activity.ComponentActivity.access$100(androidx.activity.ComponentActivity):androidx.activity.result.ActivityResultRegistry
        // invoke: androidx.activity.result.ActivityResultRegistry.onRestoreInstanceState(android.os.Bundle):void
    }
}
