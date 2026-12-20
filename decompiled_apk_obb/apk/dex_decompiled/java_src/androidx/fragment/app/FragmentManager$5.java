package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$5 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.fragment.app.FragmentManager this$0;
    final androidx.lifecycle.Lifecycle val$lifecycle;
    final androidx.fragment.app.FragmentResultListener val$listener;
    final java.lang.String val$requestKey;

    <init>(androidx.fragment.app.FragmentManager, java.lang.String, androidx.fragment.app.FragmentResultListener, androidx.lifecycle.Lifecycle):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$5->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$5->val$requestKey:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$5->val$listener:androidx.fragment.app.FragmentResultListener
        // field-ref: androidx.fragment.app.FragmentManager$5->val$lifecycle:androidx.lifecycle.Lifecycle
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=5, insnsUnits=55, instructions=26, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.FragmentManager$5->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$5->val$requestKey:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$5->val$listener:androidx.fragment.app.FragmentResultListener
        // field-ref: androidx.fragment.app.FragmentManager$5->val$requestKey:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$5->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$5->val$requestKey:java.lang.String
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.FragmentManager$5->val$lifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.fragment.app.FragmentManager$5->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$5->val$requestKey:java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.access$000(androidx.fragment.app.FragmentManager):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentResultListener.onFragmentResult(java.lang.String, android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.clearFragmentResult(java.lang.String):void
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.fragment.app.FragmentManager.access$100(androidx.fragment.app.FragmentManager):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
