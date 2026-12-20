package androidx.fragment.app;
// SourceFile: FragmentManagerViewModel.java from classes.dex
final class FragmentManagerViewModel extends androidx.lifecycle.ViewModel {
    private static final androidx.lifecycle.ViewModelProvider$Factory FACTORY;
    private static final java.lang.String TAG;
    private final java.util.HashMap mChildNonConfigs;
    private boolean mHasBeenCleared;
    private boolean mHasSavedSnapshot;
    private boolean mIsStateSaved;
    private final java.util.HashMap mRetainedFragments;
    private final boolean mStateAutomaticallySaved;
    private final java.util.HashMap mViewModelStores;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerViewModel$1
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->FACTORY:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.fragment.app.FragmentManagerViewModel$1.<init>():void
    }
    <init>(boolean):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasBeenCleared:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasSavedSnapshot:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mIsStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mStateAutomaticallySaved:boolean
        // invoke: androidx.lifecycle.ViewModel.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private clearNonConfigStateInternal(java.lang.String):void {
        // registers=3, insnsUnits=37, instructions=17, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // type-ref: androidx.lifecycle.ViewModelStore
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerViewModel.onCleared():void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ViewModelStore.clear():void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    static getInstance(androidx.lifecycle.ViewModelStore):androidx.fragment.app.FragmentManagerViewModel {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.lifecycle.ViewModelProvider
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->FACTORY:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.lifecycle.ViewModelProvider.<init>(androidx.lifecycle.ViewModelStore, androidx.lifecycle.ViewModelProvider$Factory):void
        // invoke: androidx.lifecycle.ViewModelProvider.get(java.lang.Class):androidx.lifecycle.ViewModel
    }
    addRetainedFragment(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=64, instructions=31, tries=0
        // const-string: "FragmentManager"
        // const-string: "Ignoring addRetainedFragment as the state is already saved"
        // const-string: "Updating retained Fragments: Added "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mIsStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    clearNonConfigState(androidx.fragment.app.Fragment):void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "Clearing non-config state for "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManagerViewModel.clearNonConfigStateInternal(java.lang.String):void
    }
    clearNonConfigState(java.lang.String):void {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "Clearing non-config state for saved state of Fragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManagerViewModel.clearNonConfigStateInternal(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=54, instructions=31, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.HashMap.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.equals(java.lang.Object):boolean
    }
    findRetainedFragmentByWho(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    getChildNonConfig(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentManagerViewModel {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mStateAutomaticallySaved:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerViewModel.<init>(boolean):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    getRetainedFragments():java.util.Collection {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    getSnapshot():androidx.fragment.app.FragmentManagerNonConfig {
        // registers=6, insnsUnits=125, instructions=63, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // type-ref: java.lang.String
        // type-ref: androidx.fragment.app.FragmentManagerNonConfig
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasSavedSnapshot:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerViewModel.getSnapshot():androidx.fragment.app.FragmentManagerNonConfig
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.<init>(java.util.Collection, java.util.Map, java.util.Map):void
    }
    getViewModelStore(androidx.fragment.app.Fragment):androidx.lifecycle.ViewModelStore {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.lifecycle.ViewModelStore
        // type-ref: androidx.lifecycle.ViewModelStore
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ViewModelStore.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public hashCode():int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // invoke: java.util.HashMap.hashCode():int
        // invoke: java.util.HashMap.hashCode():int
        // invoke: java.util.HashMap.hashCode():int
    }
    isCleared():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasBeenCleared:boolean
    }
    protected onCleared():void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // const-string: "onCleared called for "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasBeenCleared:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    removeRetainedFragment(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=61, instructions=31, tries=0
        // const-string: "FragmentManager"
        // const-string: "Ignoring removeRetainedFragment as the state is already saved"
        // const-string: "Updating retained Fragments: Removed "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mIsStateSaved:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    restoreFromSnapshot(androidx.fragment.app.FragmentManagerNonConfig):void {
        // registers=6, insnsUnits=118, instructions=57, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.fragment.app.FragmentManagerViewModel
        // type-ref: androidx.fragment.app.FragmentManagerNonConfig
        // type-ref: java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mStateAutomaticallySaved:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasSavedSnapshot:boolean
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.HashMap.clear():void
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.getFragments():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.getChildNonConfigs():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerViewModel.<init>(boolean):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerViewModel.restoreFromSnapshot(androidx.fragment.app.FragmentManagerNonConfig):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerNonConfig.getViewModelStores():java.util.Map
        // invoke: java.util.HashMap.putAll(java.util.Map):void
    }
    setIsStateSaved(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mIsStateSaved:boolean
    }
    shouldDestroy(androidx.fragment.app.Fragment):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mStateAutomaticallySaved:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasBeenCleared:boolean
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mHasSavedSnapshot:boolean
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=148, instructions=70, tries=0
        // const-string: "FragmentManagerViewModel{"
        // const-string: "} Fragments ("
        // const-string: ", "
        // const-string: ") Child Non Config ("
        // const-string: ") ViewModelStores ("
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mRetainedFragments:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mChildNonConfigs:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentManagerViewModel->mViewModelStores:java.util.HashMap
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
