package androidx.fragment.app;
// SourceFile: SpecialEffectsController.java from classes.dex
class SpecialEffectsController$FragmentStateManagerOperation extends androidx.fragment.app.SpecialEffectsController$Operation {
    private final androidx.fragment.app.FragmentStateManager mFragmentStateManager;

    <init>(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager, androidx.core.os.CancellationSignal):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation->mFragmentStateManager:androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.<init>(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.Fragment, androidx.core.os.CancellationSignal):void
    }
    public complete():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation->mFragmentStateManager:androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.complete():void
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
    }
    onStart():void {
        // registers=7, insnsUnits=177, instructions=81, tries=0
        // const-string: " for Fragment "
        // const-string: "FragmentManager"
        // const-string: "requestFocus: Saved focused view "
        // const-string: "Clearing focus "
        // const-string: " on view "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->ADDING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation->mFragmentStateManager:androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation->mFragmentStateManager:androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->REMOVING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation->mFragmentStateManager:androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.getLifecycleImpact():androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: android.view.View.findFocus():android.view.View
        // invoke: androidx.fragment.app.Fragment.setFocusedView(android.view.View):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.requireView():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.fragment.app.FragmentStateManager.addViewToContainer():void
        // invoke: android.view.View.setAlpha(float):void
        // invoke: android.view.View.getAlpha():float
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.fragment.app.Fragment.getPostOnViewCreatedAlpha():float
        // invoke: android.view.View.setAlpha(float):void
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.getLifecycleImpact():androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.requireView():android.view.View
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.View.findFocus():android.view.View
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.view.View.clearFocus():void
    }
}
