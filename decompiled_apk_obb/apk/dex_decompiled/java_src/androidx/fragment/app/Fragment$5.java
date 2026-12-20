package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$5 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.fragment.app.Fragment this$0;

    <init>(androidx.fragment.app.Fragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment$5->this$0:androidx.fragment.app.Fragment
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.fragment.app.Fragment$5->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment$5->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: androidx.fragment.app.Fragment$Api19Impl.cancelPendingInputEvents(android.view.View):void
    }
}
