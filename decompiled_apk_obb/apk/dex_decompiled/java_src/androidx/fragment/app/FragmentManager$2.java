package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$2 extends androidx.fragment.app.FragmentFactory {
    final androidx.fragment.app.FragmentManager this$0;

    <init>(androidx.fragment.app.FragmentManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$2->this$0:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentFactory.<init>():void
    }
    public instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$2->this$0:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentManager$2->this$0:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.FragmentHostCallback.instantiate(android.content.Context, java.lang.String, android.os.Bundle):androidx.fragment.app.Fragment
    }
}
