package androidx.savedstate;
// SourceFile: Recreator.java from classes.dex
final class Recreator implements androidx.lifecycle.GenericLifecycleObserver {
    static final java.lang.String CLASSES_KEY;
    static final java.lang.String COMPONENT_KEY;
    private final androidx.savedstate.SavedStateRegistryOwner mOwner;

    <init>(androidx.savedstate.SavedStateRegistryOwner):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.savedstate.Recreator->mOwner:androidx.savedstate.SavedStateRegistryOwner
        // invoke: java.lang.Object.<init>():void
    }
    private reflectiveNew(java.lang.String):void {
        // registers=6, insnsUnits=127, instructions=60, tries=3
        // const-string: "Failed to instantiate "
        // const-string: "Class"
        // const-string: " must have default constructor in order to be automatically recreated"
        // const-string: "Class "
        // const-string: " wasn't found"
        // type-ref: androidx.savedstate.Recreator
        // type-ref: androidx.savedstate.SavedStateRegistry$AutoRecreated
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.savedstate.SavedStateRegistry$AutoRecreated
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.savedstate.Recreator->mOwner:androidx.savedstate.SavedStateRegistryOwner
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.savedstate.SavedStateRegistry$AutoRecreated.onRecreated(androidx.savedstate.SavedStateRegistryOwner):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=4, insnsUnits=73, instructions=38, tries=0
        // const-string: "androidx.savedstate.Restarter"
        // const-string: "classes_to_restore"
        // const-string: "Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\""
        // const-string: "Next event must be ON_CREATE"
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.AssertionError
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.savedstate.Recreator->mOwner:androidx.savedstate.SavedStateRegistryOwner
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.savedstate.SavedStateRegistry.consumeRestoredStateForKey(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.savedstate.Recreator.reflectiveNew(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
}
