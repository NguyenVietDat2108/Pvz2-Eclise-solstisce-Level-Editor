package androidx.lifecycle;
// SourceFile: SavedStateHandleController.java from classes.dex
final class SavedStateHandleController$OnRecreation implements androidx.savedstate.SavedStateRegistry$AutoRecreated {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onRecreated(androidx.savedstate.SavedStateRegistryOwner):void {
        // registers=7, insnsUnits=73, instructions=38, tries=0
        // const-string: "Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner"
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: androidx.lifecycle.ViewModelStoreOwner
        // type-ref: java.lang.String
        // type-ref: androidx.lifecycle.SavedStateHandleController$OnRecreation
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.lifecycle.ViewModelStoreOwner.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.lifecycle.ViewModelStore.keys():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.lifecycle.ViewModelStore.get(java.lang.String):androidx.lifecycle.ViewModel
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.SavedStateHandleController.attachHandleIfNeeded(androidx.lifecycle.ViewModel, androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
        // invoke: androidx.lifecycle.ViewModelStore.keys():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.savedstate.SavedStateRegistry.runOnNextRecreation(java.lang.Class):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
