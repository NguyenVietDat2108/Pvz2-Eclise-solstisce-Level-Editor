package androidx.fragment.app;
// SourceFile: FragmentTransitionImpl.java from classes.dex
class FragmentTransitionImpl$1 implements java.lang.Runnable {
    final androidx.fragment.app.FragmentTransitionImpl this$0;
    final java.util.ArrayList val$inNames;
    final int val$numSharedElements;
    final java.util.ArrayList val$outNames;
    final java.util.ArrayList val$sharedElementsIn;
    final java.util.ArrayList val$sharedElementsOut;

    <init>(androidx.fragment.app.FragmentTransitionImpl, int, java.util.ArrayList, java.util.ArrayList, java.util.ArrayList, java.util.ArrayList):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->this$0:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$numSharedElements:int
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$sharedElementsIn:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$inNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$sharedElementsOut:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$outNames:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=47, instructions=24, tries=0
        // type-ref: android.view.View
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // type-ref: java.lang.String
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$numSharedElements:int
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$sharedElementsIn:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$inNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$sharedElementsOut:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransitionImpl$1->val$outNames:java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.setTransitionName(android.view.View, java.lang.String):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.setTransitionName(android.view.View, java.lang.String):void
    }
}
