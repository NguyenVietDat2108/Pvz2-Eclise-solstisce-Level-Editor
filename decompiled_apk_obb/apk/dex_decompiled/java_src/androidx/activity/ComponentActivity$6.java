package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$6 implements androidx.savedstate.SavedStateRegistry$SavedStateProvider {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$6->this$0:androidx.activity.ComponentActivity
        // invoke: java.lang.Object.<init>():void
    }
    public saveState():android.os.Bundle {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.activity.ComponentActivity$6->this$0:androidx.activity.ComponentActivity
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.activity.ComponentActivity.access$100(androidx.activity.ComponentActivity):androidx.activity.result.ActivityResultRegistry
        // invoke: androidx.activity.result.ActivityResultRegistry.onSaveInstanceState(android.os.Bundle):void
    }
}
