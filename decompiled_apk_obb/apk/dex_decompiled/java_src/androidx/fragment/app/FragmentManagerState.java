package androidx.fragment.app;
// SourceFile: FragmentManagerState.java from classes.dex
final class FragmentManagerState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    java.util.ArrayList mActive;
    java.util.ArrayList mAdded;
    androidx.fragment.app.BackStackRecordState[] mBackStack;
    int mBackStackIndex;
    java.util.ArrayList mBackStackStateKeys;
    java.util.ArrayList mBackStackStates;
    java.util.ArrayList mLaunchedFragments;
    java.lang.String mPrimaryNavActiveWho;
    java.util.ArrayList mResultKeys;
    java.util.ArrayList mResults;
    java.util.ArrayList mSavedState;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.FragmentManagerState$1
        // field-ref: androidx.fragment.app.FragmentManagerState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.FragmentManagerState$1.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStateKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStates:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResultKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResults:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=113, instructions=55, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStateKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStates:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResultKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResults:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentState->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.FragmentManagerState->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mActive:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecordState->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackIndex:int
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStateKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackState->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStates:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResultKeys:java.util.ArrayList
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.FragmentManagerState->mResults:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.fragment.app.FragmentManagerState->mLaunchedFragments:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createTypedArray(android.os.Parcelable$Creator):java.lang.Object[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.os.Parcel.createStringArrayList():java.util.ArrayList
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=56, instructions=23, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerState->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mActive:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mAdded:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStack:androidx.fragment.app.BackStackRecordState[]
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackIndex:int
        // field-ref: androidx.fragment.app.FragmentManagerState->mPrimaryNavActiveWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStateKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mBackStackStates:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResultKeys:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mResults:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentManagerState->mLaunchedFragments:java.util.ArrayList
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeTypedArray(android.os.Parcelable[], int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
    }
}
