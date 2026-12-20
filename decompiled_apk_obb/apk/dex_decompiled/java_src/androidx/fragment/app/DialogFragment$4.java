package androidx.fragment.app;
// SourceFile: DialogFragment.java from classes.dex
class DialogFragment$4 implements androidx.lifecycle.Observer {
    final androidx.fragment.app.DialogFragment this$0;

    <init>(androidx.fragment.app.DialogFragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.DialogFragment$4->this$0:androidx.fragment.app.DialogFragment
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(androidx.lifecycle.LifecycleOwner):void {
        // registers=4, insnsUnits=92, instructions=44, tries=0
        // const-string: "DialogFragment "
        // const-string: " setting the content view on "
        // const-string: "FragmentManager"
        // const-string: "DialogFragment can not be attached to a container view"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.DialogFragment$4->this$0:androidx.fragment.app.DialogFragment
        // field-ref: androidx.fragment.app.DialogFragment$4->this$0:androidx.fragment.app.DialogFragment
        // field-ref: androidx.fragment.app.DialogFragment$4->this$0:androidx.fragment.app.DialogFragment
        // field-ref: androidx.fragment.app.DialogFragment$4->this$0:androidx.fragment.app.DialogFragment
        // field-ref: androidx.fragment.app.DialogFragment$4->this$0:androidx.fragment.app.DialogFragment
        // invoke: androidx.fragment.app.DialogFragment.access$200(androidx.fragment.app.DialogFragment):boolean
        // invoke: androidx.fragment.app.DialogFragment.requireView():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.fragment.app.DialogFragment.access$000(androidx.fragment.app.DialogFragment):android.app.Dialog
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.DialogFragment.access$000(androidx.fragment.app.DialogFragment):android.app.Dialog
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DialogFragment.access$000(androidx.fragment.app.DialogFragment):android.app.Dialog
        // invoke: android.app.Dialog.setContentView(android.view.View):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onChanged(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.lifecycle.LifecycleOwner
        // invoke: androidx.fragment.app.DialogFragment$4.onChanged(androidx.lifecycle.LifecycleOwner):void
    }
}
