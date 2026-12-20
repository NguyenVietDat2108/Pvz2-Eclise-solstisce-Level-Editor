package androidx.savedstate;
// SourceFile: SavedStateRegistry.java from classes.dex
public final class SavedStateRegistry {
    private static final java.lang.String SAVED_COMPONENTS_KEY;
    boolean mAllowingSavingState;
    private androidx.arch.core.internal.SafeIterableMap mComponents;
    private androidx.savedstate.Recreator$SavedStateProvider mRecreatorProvider;
    private boolean mRestored;
    private android.os.Bundle mRestoredState;

    <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.savedstate.SavedStateRegistry->mComponents:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.savedstate.SavedStateRegistry->mAllowingSavingState:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.arch.core.internal.SafeIterableMap.<init>():void
    }
    public consumeRestoredStateForKey(java.lang.String):android.os.Bundle {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // const-string: "You can consumeRestoredStateForKey only after super.onCreate of corresponding component"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestored:boolean
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestoredState:android.os.Bundle
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestoredState:android.os.Bundle
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestoredState:android.os.Bundle
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestoredState:android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isRestored():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestored:boolean
    }
    performRestore(androidx.lifecycle.Lifecycle, android.os.Bundle):void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // const-string: "androidx.lifecycle.BundlableSavedStateRegistry.key"
        // const-string: "SavedStateRegistry was already restored."
        // type-ref: androidx.savedstate.SavedStateRegistry$1
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestored:boolean
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestoredState:android.os.Bundle
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestored:boolean
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.savedstate.SavedStateRegistry$1.<init>(androidx.savedstate.SavedStateRegistry):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    performSave(android.os.Bundle):void {
        // registers=6, insnsUnits=56, instructions=27, tries=0
        // const-string: "androidx.lifecycle.BundlableSavedStateRegistry.key"
        // type-ref: android.os.Bundle
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: androidx.savedstate.SavedStateRegistry$SavedStateProvider
        // field-ref: androidx.savedstate.SavedStateRegistry->mRestoredState:android.os.Bundle
        // field-ref: androidx.savedstate.SavedStateRegistry->mComponents:androidx.arch.core.internal.SafeIterableMap
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.iteratorWithAdditions():androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.savedstate.SavedStateRegistry$SavedStateProvider.saveState():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public registerSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "SavedStateProvider with the given key is already registered"
        // type-ref: androidx.savedstate.SavedStateRegistry$SavedStateProvider
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.savedstate.SavedStateRegistry->mComponents:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public runOnNextRecreation(java.lang.Class):void {
        // registers=6, insnsUnits=72, instructions=34, tries=1
        // const-string: "Class"
        // const-string: " must have default constructor in order to be automatically recreated"
        // const-string: "Can not perform this action after onSaveInstanceState"
        // type-ref: androidx.savedstate.Recreator$SavedStateProvider
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.savedstate.SavedStateRegistry->mAllowingSavingState:boolean
        // field-ref: androidx.savedstate.SavedStateRegistry->mRecreatorProvider:androidx.savedstate.Recreator$SavedStateProvider
        // field-ref: androidx.savedstate.SavedStateRegistry->mRecreatorProvider:androidx.savedstate.Recreator$SavedStateProvider
        // field-ref: androidx.savedstate.SavedStateRegistry->mRecreatorProvider:androidx.savedstate.Recreator$SavedStateProvider
        // invoke: androidx.savedstate.Recreator$SavedStateProvider.<init>(androidx.savedstate.SavedStateRegistry):void
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.savedstate.Recreator$SavedStateProvider.add(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public unregisterSavedStateProvider(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.savedstate.SavedStateRegistry->mComponents:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.remove(java.lang.Object):java.lang.Object
    }
}
