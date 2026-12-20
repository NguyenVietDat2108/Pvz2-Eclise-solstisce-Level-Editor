package androidx.fragment.app;
// SourceFile: BackStackState.java from classes.dex
class BackStackState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final java.util.List mFragments;
    final java.util.List mTransactions;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.BackStackState$1
        // field-ref: androidx.fragment.app.BackStackState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.BackStackState$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.fragment.app.BackStackState->mFragments:java.util.List
        // field-ref: androidx.fragment.app.BackStackRecordState->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.BackStackState->mTransactions:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
    }
    <init>(java.util.List, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.BackStackState->mFragments:java.util.List
        // field-ref: androidx.fragment.app.BackStackState->mTransactions:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    instantiate(androidx.fragment.app.FragmentManager, java.util.Map):java.util.List {
        // registers=8, insnsUnits=112, instructions=56, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.BackStackRecordState
        // field-ref: androidx.fragment.app.BackStackState->mFragments:java.util.List
        // field-ref: androidx.fragment.app.BackStackState->mFragments:java.util.List
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.BackStackState->mTransactions:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.getFragmentStore():androidx.fragment.app.FragmentStore
        // invoke: androidx.fragment.app.FragmentStore.setSavedState(java.lang.String, androidx.fragment.app.FragmentState):androidx.fragment.app.FragmentState
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentState.instantiate(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader):androidx.fragment.app.Fragment
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.BackStackRecordState.instantiate(androidx.fragment.app.FragmentManager, java.util.Map):androidx.fragment.app.BackStackRecord
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.fragment.app.BackStackState->mFragments:java.util.List
        // field-ref: androidx.fragment.app.BackStackState->mTransactions:java.util.List
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
    }
}
