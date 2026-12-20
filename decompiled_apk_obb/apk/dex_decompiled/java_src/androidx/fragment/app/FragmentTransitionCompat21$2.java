package androidx.fragment.app;
// SourceFile: FragmentTransitionCompat21.java from classes.dex
class FragmentTransitionCompat21$2 implements android.transition.Transition$TransitionListener {
    final androidx.fragment.app.FragmentTransitionCompat21 this$0;
    final java.util.ArrayList val$exitingViews;
    final android.view.View val$fragmentView;

    <init>(androidx.fragment.app.FragmentTransitionCompat21, android.view.View, java.util.ArrayList):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$2->this$0:androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$2->val$fragmentView:android.view.View
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$2->val$exitingViews:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
    }
    public onTransitionCancel(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionEnd(android.transition.Transition):void {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$2->val$fragmentView:android.view.View
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$2->val$exitingViews:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$2->val$exitingViews:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$Api19Impl.removeListener(android.transition.Transition, android.transition.Transition$TransitionListener):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.view.View.setVisibility(int):void
    }
    public onTransitionPause(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionResume(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionStart(android.transition.Transition):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$Api19Impl.removeListener(android.transition.Transition, android.transition.Transition$TransitionListener):void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$Api19Impl.addListener(android.transition.Transition, android.transition.Transition$TransitionListener):void
    }
}
