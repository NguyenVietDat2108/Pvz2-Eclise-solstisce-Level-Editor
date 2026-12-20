package androidx.lifecycle;
// SourceFile: SavedStateHandle.java from classes.dex
class SavedStateHandle$1 implements androidx.savedstate.SavedStateRegistry$SavedStateProvider {
    final androidx.lifecycle.SavedStateHandle this$0;

    <init>(androidx.lifecycle.SavedStateHandle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle$1->this$0:androidx.lifecycle.SavedStateHandle
        // invoke: java.lang.Object.<init>():void
    }
    public saveState():android.os.Bundle {
        // registers=6, insnsUnits=124, instructions=59, tries=0
        // const-string: "keys"
        // const-string: "values"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.savedstate.SavedStateRegistry$SavedStateProvider
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // field-ref: androidx.lifecycle.SavedStateHandle$1->this$0:androidx.lifecycle.SavedStateHandle
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProviders:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle$1->this$0:androidx.lifecycle.SavedStateHandle
        // field-ref: androidx.lifecycle.SavedStateHandle$1->this$0:androidx.lifecycle.SavedStateHandle
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle$1->this$0:androidx.lifecycle.SavedStateHandle
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.savedstate.SavedStateRegistry$SavedStateProvider.saveState():android.os.Bundle
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandle.set(java.lang.String, java.lang.Object):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
    }
}
