package androidx.fragment.app;
// SourceFile: SpecialEffectsController.java from classes.dex
class SpecialEffectsController$Operation {
    private final java.util.List mCompletionListeners;
    private androidx.fragment.app.SpecialEffectsController$Operation$State mFinalState;
    private final androidx.fragment.app.Fragment mFragment;
    private boolean mIsCanceled;
    private boolean mIsComplete;
    private androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact mLifecycleImpact;
    private final java.util.HashSet mSpecialEffectsSignals;

    <init>(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.Fragment, androidx.core.os.CancellationSignal):void {
        // registers=6, insnsUnits=37, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashSet
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$1
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mCompletionListeners:java.util.List
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mSpecialEffectsSignals:java.util.HashSet
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsCanceled:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsComplete:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFragment:androidx.fragment.app.Fragment
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$1.<init>(androidx.fragment.app.SpecialEffectsController$Operation):void
        // invoke: androidx.core.os.CancellationSignal.setOnCancelListener(androidx.core.os.CancellationSignal$OnCancelListener):void
    }
    final addCompletionListener(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mCompletionListeners:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    final cancel():void {
        // registers=3, insnsUnits=50, instructions=26, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.os.CancellationSignal
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsCanceled:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mSpecialEffectsSignals:java.util.HashSet
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mSpecialEffectsSignals:java.util.HashSet
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.isCanceled():boolean
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.complete():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.os.CancellationSignal.cancel():void
    }
    public complete():void {
        // registers=3, insnsUnits=65, instructions=32, tries=0
        // const-string: "SpecialEffectsController: "
        // const-string: " has called complete."
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Runnable
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsComplete:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsComplete:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mCompletionListeners:java.util.List
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Runnable.run():void
    }
    public final completeSpecialEffect(androidx.core.os.CancellationSignal):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mSpecialEffectsSignals:java.util.HashSet
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mSpecialEffectsSignals:java.util.HashSet
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.complete():void
    }
    public getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
    }
    public final getFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFragment:androidx.fragment.app.Fragment
    }
    getLifecycleImpact():androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
    }
    final isCanceled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsCanceled:boolean
    }
    final isComplete():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mIsComplete:boolean
    }
    public final markStartedSpecialEffect(androidx.core.os.CancellationSignal):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mSpecialEffectsSignals:java.util.HashSet
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.onStart():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    final mergeWith(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact):void {
        // registers=8, insnsUnits=195, instructions=88, tries=0
        // const-string: "SpecialEffectsController: For fragment "
        // const-string: "FragmentManager"
        // const-string: " mFinalState = "
        // const-string: " -> "
        // const-string: ". "
        // const-string: " -> REMOVED. mLifecycleImpact  = "
        // const-string: " to REMOVING."
        // const-string: " mFinalState = REMOVED -> VISIBLE. mLifecycleImpact = "
        // const-string: " to ADDING."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$3->$SwitchMap$androidx$fragment$app$SpecialEffectsController$Operation$LifecycleImpact:int[]
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->REMOVED:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->REMOVED:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->REMOVING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->REMOVED:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->ADDING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact.ordinal():int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    onStart():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=86, instructions=35, tries=0
        // const-string: "Operation "
        // const-string: "{"
        // const-string: "} "
        // const-string: "mFinalState = "
        // const-string: "mLifecycleImpact = "
        // const-string: "mFragment = "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFinalState:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mLifecycleImpact:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation->mFragment:androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
