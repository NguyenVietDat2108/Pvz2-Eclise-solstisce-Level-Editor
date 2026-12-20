package androidx.fragment.app;
// SourceFile: FragmentViewLifecycleOwner.java from classes.dex
class FragmentViewLifecycleOwner implements androidx.lifecycle.HasDefaultViewModelProviderFactory, androidx.savedstate.SavedStateRegistryOwner, androidx.lifecycle.ViewModelStoreOwner {
    private androidx.lifecycle.ViewModelProvider$Factory mDefaultFactory;
    private final androidx.fragment.app.Fragment mFragment;
    private androidx.lifecycle.LifecycleRegistry mLifecycleRegistry;
    private androidx.savedstate.SavedStateRegistryController mSavedStateRegistryController;
    private final androidx.lifecycle.ViewModelStore mViewModelStore;

    <init>(androidx.fragment.app.Fragment, androidx.lifecycle.ViewModelStore):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mViewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: java.lang.Object.<init>():void
    }
    public getDefaultViewModelProviderFactory():androidx.lifecycle.ViewModelProvider$Factory {
        // registers=4, insnsUnits=69, instructions=37, tries=0
        // type-ref: android.content.ContextWrapper
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: android.content.ContextWrapper
        // type-ref: androidx.lifecycle.SavedStateViewModelFactory
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mDefaultFactory:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.fragment.app.Fragment.getDefaultViewModelProviderFactory():androidx.lifecycle.ViewModelProvider$Factory
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.requireContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
        // invoke: androidx.fragment.app.Fragment.getArguments():android.os.Bundle
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.<init>(android.app.Application, androidx.savedstate.SavedStateRegistryOwner, android.os.Bundle):void
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.initialize():void
    }
    public getSavedStateRegistry():androidx.savedstate.SavedStateRegistry {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.initialize():void
        // invoke: androidx.savedstate.SavedStateRegistryController.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
    }
    public getViewModelStore():androidx.lifecycle.ViewModelStore {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mViewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: androidx.fragment.app.FragmentViewLifecycleOwner.initialize():void
    }
    handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
    }
    initialize():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.savedstate.SavedStateRegistryController.create(androidx.savedstate.SavedStateRegistryOwner):androidx.savedstate.SavedStateRegistryController
    }
    isInitialized():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
    }
    performRestore(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.savedstate.SavedStateRegistryController.performRestore(android.os.Bundle):void
    }
    performSave(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mSavedStateRegistryController:androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.savedstate.SavedStateRegistryController.performSave(android.os.Bundle):void
    }
    setCurrentState(androidx.lifecycle.Lifecycle$State):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentViewLifecycleOwner->mLifecycleRegistry:androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.lifecycle.LifecycleRegistry.setCurrentState(androidx.lifecycle.Lifecycle$State):void
    }
}
