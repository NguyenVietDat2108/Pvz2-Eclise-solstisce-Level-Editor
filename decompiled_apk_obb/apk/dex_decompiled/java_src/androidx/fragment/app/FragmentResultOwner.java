package androidx.fragment.app;
// SourceFile: FragmentResultOwner.java from classes.dex
public  abstract interface FragmentResultOwner {
    public abstract clearFragmentResult(java.lang.String):void {
    }
    public abstract clearFragmentResultListener(java.lang.String):void {
    }
    public abstract setFragmentResult(java.lang.String, android.os.Bundle):void {
    }
    public abstract setFragmentResultListener(java.lang.String, androidx.lifecycle.LifecycleOwner, androidx.fragment.app.FragmentResultListener):void {
    }
}
