package androidx.fragment.app;
// SourceFile: FragmentTransitionCompat21.java from classes.dex
class FragmentTransitionCompat21$3 implements android.transition.Transition$TransitionListener {
    final androidx.fragment.app.FragmentTransitionCompat21 this$0;
    final java.lang.Object val$enterTransition;
    final java.util.ArrayList val$enteringViews;
    final java.lang.Object val$exitTransition;
    final java.util.ArrayList val$exitingViews;
    final java.lang.Object val$sharedElementTransition;
    final java.util.ArrayList val$sharedElementsIn;

    <init>(androidx.fragment.app.FragmentTransitionCompat21, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->this$0:androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$enterTransition:java.lang.Object
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$enteringViews:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$exitTransition:java.lang.Object
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$exitingViews:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$sharedElementTransition:java.lang.Object
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$sharedElementsIn:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
    }
    public onTransitionCancel(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionEnd(android.transition.Transition):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$Api19Impl.removeListener(android.transition.Transition, android.transition.Transition$TransitionListener):void
    }
    public onTransitionPause(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionResume(android.transition.Transition):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTransitionStart(android.transition.Transition):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$enterTransition:java.lang.Object
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->this$0:androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$enteringViews:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$exitTransition:java.lang.Object
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->this$0:androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$exitingViews:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$sharedElementTransition:java.lang.Object
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->this$0:androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: androidx.fragment.app.FragmentTransitionCompat21$3->val$sharedElementsIn:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void
    }
}
