package androidx.savedstate;
// SourceFile: Recreator.java from classes.dex
final class Recreator$SavedStateProvider implements androidx.savedstate.SavedStateRegistry$SavedStateProvider {
    final java.util.Set mClasses;

    <init>(androidx.savedstate.SavedStateRegistry):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "androidx.savedstate.Restarter"
        // type-ref: java.util.HashSet
        // field-ref: androidx.savedstate.Recreator$SavedStateProvider->mClasses:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.savedstate.SavedStateRegistry.registerSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void
    }
    add(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.savedstate.Recreator$SavedStateProvider->mClasses:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public saveState():android.os.Bundle {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "classes_to_restore"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // field-ref: androidx.savedstate.Recreator$SavedStateProvider->mClasses:java.util.Set
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
}
