package androidx.lifecycle;
// SourceFile: ViewModelStore.java from classes.dex
public class ViewModelStore {
    private final java.util.HashMap mMap;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.ViewModelStore->mMap:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final clear():void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: androidx.lifecycle.ViewModel
        // field-ref: androidx.lifecycle.ViewModelStore->mMap:java.util.HashMap
        // field-ref: androidx.lifecycle.ViewModelStore->mMap:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.lifecycle.ViewModel.clear():void
        // invoke: java.util.HashMap.clear():void
    }
    final get(java.lang.String):androidx.lifecycle.ViewModel {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.lifecycle.ViewModel
        // field-ref: androidx.lifecycle.ViewModelStore->mMap:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    keys():java.util.Set {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.lifecycle.ViewModelStore->mMap:java.util.HashMap
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    final put(java.lang.String, androidx.lifecycle.ViewModel):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.lifecycle.ViewModel
        // field-ref: androidx.lifecycle.ViewModelStore->mMap:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ViewModel.onCleared():void
    }
}
