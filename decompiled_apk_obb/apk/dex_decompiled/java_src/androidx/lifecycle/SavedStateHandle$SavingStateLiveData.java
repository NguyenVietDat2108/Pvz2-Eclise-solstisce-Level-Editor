package androidx.lifecycle;
// SourceFile: SavedStateHandle.java from classes.dex
class SavedStateHandle$SavingStateLiveData extends androidx.lifecycle.MutableLiveData {
    private androidx.lifecycle.SavedStateHandle mHandle;
    private java.lang.String mKey;

    <init>(androidx.lifecycle.SavedStateHandle, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mKey:java.lang.String
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mHandle:androidx.lifecycle.SavedStateHandle
        // invoke: androidx.lifecycle.MutableLiveData.<init>():void
    }
    <init>(androidx.lifecycle.SavedStateHandle, java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mKey:java.lang.String
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mHandle:androidx.lifecycle.SavedStateHandle
        // invoke: androidx.lifecycle.MutableLiveData.<init>(java.lang.Object):void
    }
    detach():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mHandle:androidx.lifecycle.SavedStateHandle
    }
    public setValue(java.lang.Object):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mHandle:androidx.lifecycle.SavedStateHandle
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData->mKey:java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.MutableLiveData.setValue(java.lang.Object):void
    }
}
