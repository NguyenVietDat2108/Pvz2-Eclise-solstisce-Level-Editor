package androidx.fragment.app;
// SourceFile: FragmentStore.java from classes.dex
class FragmentStore {
    private static final java.lang.String TAG;
    private final java.util.HashMap mActive;
    private final java.util.ArrayList mAdded;
    private androidx.fragment.app.FragmentManagerViewModel mNonConfig;
    private final java.util.HashMap mSavedState;

    <init>():void {
        // registers=2, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    addFragment(androidx.fragment.app.Fragment):void {
        // registers=5, insnsUnits=47, instructions=25, tries=2
        // const-string: "Fragment already added: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    burpActive():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: java.util.Collection.removeAll(java.util.Collection):boolean
    }
    containsActiveFragment(java.lang.String):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    dispatchStateChange(int):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.setFragmentManagerState(int):void
    }
    dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=8, insnsUnits=131, instructions=60, tries=0
        // const-string: "    "
        // const-string: "Active Fragments:"
        // const-string: "null"
        // const-string: "Added Fragments:"
        // const-string: "  #"
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: androidx.fragment.app.Fragment.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
    }
    findActiveFragment(java.lang.String):androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
    }
    findFragmentById(int):androidx.fragment.app.Fragment {
        // registers=5, insnsUnits=63, instructions=34, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
    }
    findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment {
        // registers=5, insnsUnits=75, instructions=40, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.findFragmentByWho(java.lang.String):androidx.fragment.app.Fragment
    }
    findFragmentIndexInContainer(androidx.fragment.app.Fragment):int {
        // registers=7, insnsUnits=79, instructions=43, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: java.util.ArrayList.indexOf(java.lang.Object):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.view.ViewGroup.indexOfChild(android.view.View):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.view.ViewGroup.indexOfChild(android.view.View):int
    }
    getActiveFragmentCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.size():int
    }
    getActiveFragmentStateManagers():java.util.List {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    getActiveFragments():java.util.List {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    getAllSavedState():java.util.ArrayList {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    getFragmentStateManager(java.lang.String):androidx.fragment.app.FragmentStateManager {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    getFragments():java.util.List {
        // registers=4, insnsUnits=28, instructions=17, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    getNonConfig():androidx.fragment.app.FragmentManagerViewModel {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentStore->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
    }
    getSavedState(java.lang.String):androidx.fragment.app.FragmentState {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentState
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    makeActive(androidx.fragment.app.FragmentStateManager):void {
        // registers=5, insnsUnits=72, instructions=35, tries=0
        // const-string: "Added fragment to active set "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mRetainInstanceChangedWhileDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentStore->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentStore->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.Fragment->mRetainInstanceChangedWhileDetached:boolean
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentStore.containsActiveFragment(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManagerViewModel.addRetainedFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManagerViewModel.removeRetainedFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    makeInactive(androidx.fragment.app.FragmentStateManager):void {
        // registers=5, insnsUnits=57, instructions=28, tries=0
        // const-string: "Removed fragment from active set "
        // const-string: "FragmentManager"
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentStore->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManagerViewModel.removeRetainedFragment(androidx.fragment.app.Fragment):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    moveToExpectedState():void {
        // registers=5, insnsUnits=102, instructions=52, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isInBackStack():boolean
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentStateManager.saveState():void
        // invoke: androidx.fragment.app.FragmentStore.makeInactive(androidx.fragment.app.FragmentStateManager):void
    }
    removeFragment(androidx.fragment.app.Fragment):void {
        // registers=4, insnsUnits=16, instructions=11, tries=2
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mAdded:boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    resetActiveFragments():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // invoke: java.util.HashMap.clear():void
    }
    restoreAddedFragments(java.util.List):void {
        // registers=6, insnsUnits=99, instructions=45, tries=0
        // const-string: "restoreSaveState: added ("
        // const-string: "): "
        // const-string: "FragmentManager"
        // const-string: "No instantiated fragment for ("
        // const-string: ")"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStore.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentStore.addFragment(androidx.fragment.app.Fragment):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    restoreSaveState(java.util.ArrayList):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.fragment.app.FragmentState
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    saveActiveFragments():java.util.ArrayList {
        // registers=6, insnsUnits=88, instructions=41, tries=0
        // const-string: "Saved state of "
        // const-string: ": "
        // const-string: "FragmentManager"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.FragmentStateManager
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mActive:java.util.HashMap
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // invoke: java.util.HashMap.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentStateManager.saveState():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    saveAddedFragments():java.util.ArrayList {
        // registers=8, insnsUnits=95, instructions=50, tries=1
        // const-string: "FragmentManager"
        // const-string: "saveAllState: adding fragment ("
        // const-string: "): "
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStore->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    setNonConfig(androidx.fragment.app.FragmentManagerViewModel):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentStore->mNonConfig:androidx.fragment.app.FragmentManagerViewModel
    }
    setSavedState(java.lang.String, androidx.fragment.app.FragmentState):androidx.fragment.app.FragmentState {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.fragment.app.FragmentState
        // type-ref: androidx.fragment.app.FragmentState
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // field-ref: androidx.fragment.app.FragmentStore->mSavedState:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
