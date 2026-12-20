package androidx.lifecycle;
// SourceFile: SavedStateHandle.java from classes.dex
public final class SavedStateHandle {
    private static final java.lang.Class[] ACCEPTABLE_CLASSES;
    private static final java.lang.String KEYS;
    private static final java.lang.String VALUES;
    private final java.util.Map mLiveDatas;
    final java.util.Map mRegular;
    private final androidx.savedstate.SavedStateRegistry$SavedStateProvider mSavedStateProvider;
    final java.util.Map mSavedStateProviders;

    static <clinit>():void {
        // registers=4, insnsUnits=187, instructions=99, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: boolean[]
        // type-ref: double[]
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // type-ref: android.os.Binder
        // type-ref: android.os.Bundle
        // type-ref: byte[]
        // type-ref: char[]
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence[]
        // type-ref: java.util.ArrayList
        // type-ref: float[]
        // type-ref: android.os.Parcelable
        // type-ref: android.os.Parcelable[]
        // type-ref: java.io.Serializable
        // type-ref: short[]
        // type-ref: android.util.SparseArray
        // type-ref: android.util.Size
        // type-ref: android.util.SizeF
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Double->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Character->TYPE:java.lang.Class
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: java.lang.Short->TYPE:java.lang.Class
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.lifecycle.SavedStateHandle->ACCEPTABLE_CLASSES:java.lang.Class[]
    }
    public <init>():void {
        // registers=2, insnsUnits=32, instructions=14, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: androidx.lifecycle.SavedStateHandle$1
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProviders:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProvider:androidx.savedstate.SavedStateRegistry$SavedStateProvider
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.lifecycle.SavedStateHandle$1.<init>(androidx.lifecycle.SavedStateHandle):void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=32, instructions=14, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: androidx.lifecycle.SavedStateHandle$1
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProviders:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProvider:androidx.savedstate.SavedStateRegistry$SavedStateProvider
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.lifecycle.SavedStateHandle$1.<init>(androidx.lifecycle.SavedStateHandle):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    static createHandle(android.os.Bundle, android.os.Bundle):androidx.lifecycle.SavedStateHandle {
        // registers=6, insnsUnits=118, instructions=60, tries=0
        // const-string: "keys"
        // const-string: "values"
        // const-string: "Invalid bundle passed as restored state"
        // type-ref: androidx.lifecycle.SavedStateHandle
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: androidx.lifecycle.SavedStateHandle
        // type-ref: java.lang.String
        // type-ref: androidx.lifecycle.SavedStateHandle
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.lifecycle.SavedStateHandle.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandle.<init>(java.util.Map):void
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandle.<init>(java.util.Map):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private getLiveDataInternal(java.lang.String, boolean, java.lang.Object):androidx.lifecycle.MutableLiveData {
        // registers=5, insnsUnits=50, instructions=25, tries=0
        // type-ref: androidx.lifecycle.MutableLiveData
        // type-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData
        // type-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData
        // type-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandle$SavingStateLiveData.<init>(androidx.lifecycle.SavedStateHandle, java.lang.String, java.lang.Object):void
        // invoke: androidx.lifecycle.SavedStateHandle$SavingStateLiveData.<init>(androidx.lifecycle.SavedStateHandle, java.lang.String, java.lang.Object):void
        // invoke: androidx.lifecycle.SavedStateHandle$SavingStateLiveData.<init>(androidx.lifecycle.SavedStateHandle, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static validateValue(java.lang.Object):void {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // const-string: "Can't put value with type "
        // const-string: " into saved state"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.SavedStateHandle->ACCEPTABLE_CLASSES:java.lang.Class[]
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public clearSavedStateProvider(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProviders:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public contains(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public get(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getLiveData(java.lang.String):androidx.lifecycle.MutableLiveData {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: androidx.lifecycle.SavedStateHandle.getLiveDataInternal(java.lang.String, boolean, java.lang.Object):androidx.lifecycle.MutableLiveData
    }
    public getLiveData(java.lang.String, java.lang.Object):androidx.lifecycle.MutableLiveData {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.lifecycle.SavedStateHandle.getLiveDataInternal(java.lang.String, boolean, java.lang.Object):androidx.lifecycle.MutableLiveData
    }
    public keys():java.util.Set {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProviders:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.HashSet.addAll(java.util.Collection):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.HashSet.addAll(java.util.Collection):boolean
    }
    public remove(java.lang.String):java.lang.Object {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.lifecycle.SavedStateHandle$SavingStateLiveData
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandle$SavingStateLiveData.detach():void
    }
    savedStateProvider():androidx.savedstate.SavedStateRegistry$SavedStateProvider {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProvider:androidx.savedstate.SavedStateRegistry$SavedStateProvider
    }
    public set(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: androidx.lifecycle.MutableLiveData
        // field-ref: androidx.lifecycle.SavedStateHandle->mLiveDatas:java.util.Map
        // field-ref: androidx.lifecycle.SavedStateHandle->mRegular:java.util.Map
        // invoke: androidx.lifecycle.SavedStateHandle.validateValue(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.MutableLiveData.setValue(java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandle->mSavedStateProviders:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
