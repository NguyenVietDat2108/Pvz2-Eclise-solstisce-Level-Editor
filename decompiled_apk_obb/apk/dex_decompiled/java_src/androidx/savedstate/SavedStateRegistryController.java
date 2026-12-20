package androidx.savedstate;
// SourceFile: SavedStateRegistryController.java from classes.dex
public final class SavedStateRegistryController {
    private final androidx.savedstate.SavedStateRegistryOwner mOwner;
    private final androidx.savedstate.SavedStateRegistry mRegistry;

    private <init>(androidx.savedstate.SavedStateRegistryOwner):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.savedstate.SavedStateRegistryController->mOwner:androidx.savedstate.SavedStateRegistryOwner
        // field-ref: androidx.savedstate.SavedStateRegistryController->mRegistry:androidx.savedstate.SavedStateRegistry
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.savedstate.SavedStateRegistry.<init>():void
    }
    public static create(androidx.savedstate.SavedStateRegistryOwner):androidx.savedstate.SavedStateRegistryController {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.savedstate.SavedStateRegistryController
        // invoke: androidx.savedstate.SavedStateRegistryController.<init>(androidx.savedstate.SavedStateRegistryOwner):void
    }
    public getSavedStateRegistry():androidx.savedstate.SavedStateRegistry {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.savedstate.SavedStateRegistryController->mRegistry:androidx.savedstate.SavedStateRegistry
    }
    public performRestore(android.os.Bundle):void {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "Restarter must be created only during owner's initialization stage"
        // type-ref: androidx.savedstate.Recreator
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.savedstate.SavedStateRegistryController->mOwner:androidx.savedstate.SavedStateRegistryOwner
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.savedstate.SavedStateRegistryController->mOwner:androidx.savedstate.SavedStateRegistryOwner
        // field-ref: androidx.savedstate.SavedStateRegistryController->mRegistry:androidx.savedstate.SavedStateRegistry
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.savedstate.Recreator.<init>(androidx.savedstate.SavedStateRegistryOwner):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.savedstate.SavedStateRegistry.performRestore(androidx.lifecycle.Lifecycle, android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public performSave(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.savedstate.SavedStateRegistryController->mRegistry:androidx.savedstate.SavedStateRegistry
        // invoke: androidx.savedstate.SavedStateRegistry.performSave(android.os.Bundle):void
    }
}
