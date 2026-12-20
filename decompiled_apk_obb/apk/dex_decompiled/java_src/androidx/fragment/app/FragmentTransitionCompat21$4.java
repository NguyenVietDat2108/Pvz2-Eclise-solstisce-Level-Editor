package androidx.fragment.app;
// SourceFile: FragmentTransitionCompat21.java from classes.dex
class FragmentTransitionCompat21$4 implements android.transition.Transition$TransitionListener {
    final androidx.fragment.app.FragmentTransitionCompat21 this$0;
    final java.lang.Runnable val$transitionCompleteRunnable;

    <init>(androidx.fragment.app.FragmentTransitionCompat21, java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$4->this$0:androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$4->val$transitionCompleteRunnable:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
    }
    public onTransitionCancel(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionEnd(android.transition.Transition):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$4->val$transitionCompleteRunnable:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
    }
    public onTransitionPause(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionResume(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionStart(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
