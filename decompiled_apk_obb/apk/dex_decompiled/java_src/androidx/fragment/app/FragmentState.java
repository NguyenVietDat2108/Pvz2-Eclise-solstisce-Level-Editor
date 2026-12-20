package androidx.fragment.app;
// SourceFile: FragmentState.java from classes.dex
final class FragmentState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final android.os.Bundle mArguments;
    final java.lang.String mClassName;
    final int mContainerId;
    final boolean mDetached;
    final int mFragmentId;
    final boolean mFromLayout;
    final boolean mHidden;
    final int mMaxLifecycleState;
    final boolean mRemoving;
    final boolean mRetainInstance;
    android.os.Bundle mSavedFragmentState;
    final java.lang.String mTag;
    final java.lang.String mWho;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.FragmentState$1
        // field-ref: androidx.fragment.app.FragmentState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.FragmentState$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=108, instructions=62, tries=0
        // field-ref: androidx.fragment.app.FragmentState->mClassName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentState->mFragmentId:int
        // field-ref: androidx.fragment.app.FragmentState->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentState->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentState->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentState->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentState->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mMaxLifecycleState:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readBundle():android.os.Bundle
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readBundle():android.os.Bundle
        // invoke: android.os.Parcel.readInt():int
    }
    <init>(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=62, instructions=31, tries=0
        // field-ref: androidx.fragment.app.FragmentState->mClassName:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentState->mFromLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.FragmentState->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentState->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentState->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentState->mRemoving:boolean
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentState->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentState->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentState->mMaxLifecycleState:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    instantiate(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader):androidx.fragment.app.Fragment {
        // registers=4, insnsUnits=82, instructions=41, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mClassName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mFromLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mRestored:boolean
        // field-ref: androidx.fragment.app.FragmentState->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.FragmentState->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentState->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.Fragment->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentState->mRemoving:boolean
        // field-ref: androidx.fragment.app.Fragment->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentState->mDetached:boolean
        // field-ref: androidx.fragment.app.Fragment->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentState->mHidden:boolean
        // field-ref: androidx.fragment.app.Fragment->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentState->mMaxLifecycleState:int
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // invoke: androidx.fragment.app.FragmentFactory.instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: androidx.fragment.app.Fragment.setArguments(android.os.Bundle):void
        // invoke: androidx.lifecycle.Lifecycle$State.values():androidx.lifecycle.Lifecycle$State[]
        // invoke: android.os.Bundle.<init>():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=120, instructions=53, tries=0
        // const-string: "FragmentState{"
        // const-string: " ("
        // const-string: ")}:"
        // const-string: " fromLayout"
        // const-string: " id=0x"
        // const-string: " tag="
        // const-string: " retainInstance"
        // const-string: " removing"
        // const-string: " detached"
        // const-string: " hidden"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentState->mClassName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentState->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentState->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentState->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentState->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentState->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentState->mHidden:boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=66, instructions=27, tries=0
        // field-ref: androidx.fragment.app.FragmentState->mClassName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mFromLayout:boolean
        // field-ref: androidx.fragment.app.FragmentState->mFragmentId:int
        // field-ref: androidx.fragment.app.FragmentState->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentState->mTag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentState->mRetainInstance:boolean
        // field-ref: androidx.fragment.app.FragmentState->mRemoving:boolean
        // field-ref: androidx.fragment.app.FragmentState->mDetached:boolean
        // field-ref: androidx.fragment.app.FragmentState->mArguments:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mHidden:boolean
        // field-ref: androidx.fragment.app.FragmentState->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentState->mMaxLifecycleState:int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
