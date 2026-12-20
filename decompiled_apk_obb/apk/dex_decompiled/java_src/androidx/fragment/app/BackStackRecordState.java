package androidx.fragment.app;
// SourceFile: BackStackRecordState.java from classes.dex
final class BackStackRecordState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.lang.String TAG;
    final int mBreadCrumbShortTitleRes;
    final java.lang.CharSequence mBreadCrumbShortTitleText;
    final int mBreadCrumbTitleRes;
    final java.lang.CharSequence mBreadCrumbTitleText;
    final int[] mCurrentMaxLifecycleStates;
    final java.util.ArrayList mFragmentWhos;
    final int mIndex;
    final java.lang.String mName;
    final int[] mOldMaxLifecycleStates;
    final int[] mOps;
    final boolean mReorderingAllowed;
    final java.util.ArrayList mSharedElementSourceNames;
    final java.util.ArrayList mSharedElementTargetNames;
    final int mTransition;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.BackStackRecordState$1
        // field-ref: androidx.fragment.app.BackStackRecordState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.BackStackRecordState$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=101, instructions=52, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mOldMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mCurrentMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecordState->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleRes:int
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleRes:int
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mReorderingAllowed:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.createIntArray():int[]
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createIntArray():int[]
        // invoke: android.os.Parcel.createIntArray():int[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.readInt():int
    }
    <init>(androidx.fragment.app.BackStackRecord):void {
        // registers=9, insnsUnits=184, instructions=95, tries=0
        // const-string: "Not on back stack"
        // type-ref: int[]
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.BackStackRecord->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mOldMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mCurrentMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOldMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecordState->mCurrentMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecord->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecord->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecordState->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.BackStackRecordState->mReorderingAllowed:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private fillInBackStackRecord(androidx.fragment.app.BackStackRecord):void {
        // registers=9, insnsUnits=202, instructions=101, tries=0
        // const-string: "Instantiate "
        // const-string: " op #"
        // const-string: " base fragment #"
        // const-string: "FragmentManager"
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mOldMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecordState->mCurrentMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecord->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecord->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecord->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mReorderingAllowed:boolean
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.lifecycle.Lifecycle$State.values():androidx.lifecycle.Lifecycle$State[]
        // invoke: androidx.lifecycle.Lifecycle$State.values():androidx.lifecycle.Lifecycle$State[]
        // invoke: androidx.fragment.app.BackStackRecord.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public instantiate(androidx.fragment.app.FragmentManager):androidx.fragment.app.BackStackRecord {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.String
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // field-ref: androidx.fragment.app.BackStackRecordState->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.BackStackRecord.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.fragment.app.BackStackRecordState.fillInBackStackRecord(androidx.fragment.app.BackStackRecord):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.findActiveFragment(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.BackStackRecord.bumpBackStackNesting(int):void
    }
    public instantiate(androidx.fragment.app.FragmentManager, java.util.Map):androidx.fragment.app.BackStackRecord {
        // registers=6, insnsUnits=88, instructions=42, tries=0
        // const-string: "Restoring FragmentTransaction "
        // const-string: " failed due to missing saved state for Fragment ("
        // const-string: ")"
        // type-ref: androidx.fragment.app.BackStackRecord
        // type-ref: java.lang.String
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.BackStackRecordState->mName:java.lang.String
        // invoke: androidx.fragment.app.BackStackRecord.<init>(androidx.fragment.app.FragmentManager):void
        // invoke: androidx.fragment.app.BackStackRecordState.fillInBackStackRecord(androidx.fragment.app.BackStackRecord):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=72, instructions=30, tries=0
        // field-ref: androidx.fragment.app.BackStackRecordState->mOps:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mFragmentWhos:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mOldMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mCurrentMaxLifecycleStates:int[]
        // field-ref: androidx.fragment.app.BackStackRecordState->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecordState->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecordState->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->mReorderingAllowed:boolean
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
