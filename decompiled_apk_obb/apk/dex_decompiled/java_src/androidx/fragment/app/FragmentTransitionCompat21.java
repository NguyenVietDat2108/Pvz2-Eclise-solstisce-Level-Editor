package androidx.fragment.app;
// SourceFile: FragmentTransitionCompat21.java from classes.dex
class FragmentTransitionCompat21 extends androidx.fragment.app.FragmentTransitionImpl {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.FragmentTransitionImpl.<init>():void
    }
    private static hasSimpleTarget(android.transition.Transition):boolean {
        // registers=2, insnsUnits=35, instructions=20, tries=0
        // invoke: android.transition.Transition.getTargetIds():java.util.List
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.isNullOrEmpty(java.util.List):boolean
        // invoke: android.transition.Transition.getTargetNames():java.util.List
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.isNullOrEmpty(java.util.List):boolean
        // invoke: android.transition.Transition.getTargetTypes():java.util.List
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.isNullOrEmpty(java.util.List):boolean
    }
    public addTarget(java.lang.Object, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.transition.Transition
        // invoke: android.transition.Transition.addTarget(android.view.View):android.transition.Transition
    }
    public addTargets(java.lang.Object, java.util.ArrayList):void {
        // registers=6, insnsUnits=63, instructions=33, tries=0
        // type-ref: android.transition.Transition
        // type-ref: android.transition.TransitionSet
        // type-ref: android.transition.TransitionSet
        // type-ref: android.view.View
        // invoke: android.transition.TransitionSet.getTransitionCount():int
        // invoke: android.transition.TransitionSet.getTransitionAt(int):android.transition.Transition
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.addTargets(java.lang.Object, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.hasSimpleTarget(android.transition.Transition):boolean
        // invoke: android.transition.Transition.getTargets():java.util.List
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.isNullOrEmpty(java.util.List):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.transition.Transition.addTarget(android.view.View):android.transition.Transition
    }
    public beginDelayedTransition(android.view.ViewGroup, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.transition.Transition
        // invoke: android.transition.TransitionManager.beginDelayedTransition(android.view.ViewGroup, android.transition.Transition):void
    }
    public canHandle(java.lang.Object):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: android.transition.Transition
    }
    public cloneTransition(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // type-ref: android.transition.Transition
        // invoke: android.transition.Transition.clone():android.transition.Transition
    }
    public mergeTransitionsInSequence(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=54, instructions=29, tries=0
        // type-ref: android.transition.Transition
        // type-ref: android.transition.Transition
        // type-ref: android.transition.Transition
        // type-ref: android.transition.TransitionSet
        // type-ref: android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.<init>():void
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.setOrdering(int):android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.<init>():void
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
    }
    public mergeTransitionsTogether(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // type-ref: android.transition.TransitionSet
        // type-ref: android.transition.Transition
        // type-ref: android.transition.Transition
        // type-ref: android.transition.Transition
        // invoke: android.transition.TransitionSet.<init>():void
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
    }
    public removeTarget(java.lang.Object, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.transition.Transition
        // invoke: android.transition.Transition.removeTarget(android.view.View):android.transition.Transition
    }
    public replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void {
        // registers=8, insnsUnits=96, instructions=50, tries=0
        // type-ref: android.transition.Transition
        // type-ref: android.transition.TransitionSet
        // type-ref: android.transition.TransitionSet
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: android.transition.TransitionSet.getTransitionCount():int
        // invoke: android.transition.TransitionSet.getTransitionAt(int):android.transition.Transition
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.hasSimpleTarget(android.transition.Transition):boolean
        // invoke: android.transition.Transition.getTargets():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.List.containsAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.transition.Transition.addTarget(android.view.View):android.transition.Transition
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.transition.Transition.removeTarget(android.view.View):android.transition.Transition
    }
    public scheduleHideFragmentView(java.lang.Object, android.view.View, java.util.ArrayList):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.transition.Transition
        // type-ref: androidx.fragment.app.FragmentTransitionCompat21$2
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$2.<init>(androidx.fragment.app.FragmentTransitionCompat21, android.view.View, java.util.ArrayList):void
        // invoke: android.transition.Transition.addListener(android.transition.Transition$TransitionListener):android.transition.Transition
    }
    public scheduleRemoveTargets(java.lang.Object, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList):void {
        // registers=18, insnsUnits=22, instructions=14, tries=0
        // type-ref: android.transition.Transition
        // type-ref: androidx.fragment.app.FragmentTransitionCompat21$3
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$3.<init>(androidx.fragment.app.FragmentTransitionCompat21, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList):void
        // invoke: android.transition.Transition.addListener(android.transition.Transition$TransitionListener):android.transition.Transition
    }
    public setEpicenter(java.lang.Object, android.graphics.Rect):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.transition.Transition
        // type-ref: androidx.fragment.app.FragmentTransitionCompat21$5
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$5.<init>(androidx.fragment.app.FragmentTransitionCompat21, android.graphics.Rect):void
        // invoke: android.transition.Transition.setEpicenterCallback(android.transition.Transition$EpicenterCallback):void
    }
    public setEpicenter(java.lang.Object, android.view.View):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: android.transition.Transition
        // type-ref: android.graphics.Rect
        // type-ref: androidx.fragment.app.FragmentTransitionCompat21$1
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.getBoundsOnScreen(android.view.View, android.graphics.Rect):void
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$1.<init>(androidx.fragment.app.FragmentTransitionCompat21, android.graphics.Rect):void
        // invoke: android.transition.Transition.setEpicenterCallback(android.transition.Transition$EpicenterCallback):void
    }
    public setListenerForTransitionEnd(androidx.fragment.app.Fragment, java.lang.Object, androidx.core.os.CancellationSignal, java.lang.Runnable):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.transition.Transition
        // type-ref: androidx.fragment.app.FragmentTransitionCompat21$4
        // invoke: androidx.fragment.app.FragmentTransitionCompat21$4.<init>(androidx.fragment.app.FragmentTransitionCompat21, java.lang.Runnable):void
        // invoke: android.transition.Transition.addListener(android.transition.Transition$TransitionListener):android.transition.Transition
    }
    public setSharedElementTargets(java.lang.Object, android.view.View, java.util.ArrayList):void {
        // registers=8, insnsUnits=38, instructions=18, tries=0
        // type-ref: android.transition.TransitionSet
        // type-ref: android.view.View
        // invoke: android.transition.TransitionSet.getTargets():java.util.List
        // invoke: java.util.List.clear():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.bfsAddViewChildren(java.util.List, android.view.View):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.addTargets(java.lang.Object, java.util.ArrayList):void
    }
    public swapSharedElementTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.transition.TransitionSet
        // invoke: android.transition.TransitionSet.getTargets():java.util.List
        // invoke: java.util.List.clear():void
        // invoke: android.transition.TransitionSet.getTargets():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void
    }
    public wrapTransitionInSet(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.transition.TransitionSet
        // type-ref: android.transition.Transition
        // invoke: android.transition.TransitionSet.<init>():void
        // invoke: android.transition.TransitionSet.addTransition(android.transition.Transition):android.transition.TransitionSet
    }
}
