package androidx.lifecycle;
// SourceFile: AbstractSavedStateViewModelFactory.java from classes.dex
public abstract class AbstractSavedStateViewModelFactory extends androidx.lifecycle.ViewModelProvider$KeyedFactory {
    static final java.lang.String TAG_SAVED_STATE_HANDLE_CONTROLLER;
    private final android.os.Bundle mDefaultArgs;
    private final androidx.lifecycle.Lifecycle mLifecycle;
    private final androidx.savedstate.SavedStateRegistry mSavedStateRegistry;

    public <init>(androidx.savedstate.SavedStateRegistryOwner, android.os.Bundle):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mSavedStateRegistry:androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mDefaultArgs:android.os.Bundle
        // invoke: androidx.lifecycle.ViewModelProvider$KeyedFactory.<init>():void
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getLifecycle():androidx.lifecycle.Lifecycle
    }
    public final create(java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Local and anonymous classes can not be ViewModels"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: androidx.lifecycle.AbstractSavedStateViewModelFactory.create(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final create(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // const-string: "androidx.lifecycle.savedstate.vm.tag"
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mSavedStateRegistry:androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mDefaultArgs:android.os.Bundle
        // invoke: androidx.lifecycle.SavedStateHandleController.create(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle, java.lang.String, android.os.Bundle):androidx.lifecycle.SavedStateHandleController
        // invoke: androidx.lifecycle.SavedStateHandleController.getHandle():androidx.lifecycle.SavedStateHandle
        // invoke: androidx.lifecycle.AbstractSavedStateViewModelFactory.create(java.lang.String, java.lang.Class, androidx.lifecycle.SavedStateHandle):androidx.lifecycle.ViewModel
        // invoke: androidx.lifecycle.ViewModel.setTagIfAbsent(java.lang.String, java.lang.Object):java.lang.Object
    }
    protected abstract create(java.lang.String, java.lang.Class, androidx.lifecycle.SavedStateHandle):androidx.lifecycle.ViewModel {
    }
    onRequery(androidx.lifecycle.ViewModel):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mSavedStateRegistry:androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.lifecycle.AbstractSavedStateViewModelFactory->mLifecycle:androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.SavedStateHandleController.attachHandleIfNeeded(androidx.lifecycle.ViewModel, androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
    }
}
