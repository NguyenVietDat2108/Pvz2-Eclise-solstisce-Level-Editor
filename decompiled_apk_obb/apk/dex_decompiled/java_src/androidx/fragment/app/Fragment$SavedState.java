package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
public class Fragment$SavedState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final android.os.Bundle mState;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.Fragment$SavedState$1
        // field-ref: androidx.fragment.app.Fragment$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.Fragment$SavedState$1.<init>():void
    }
    <init>(android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment$SavedState->mState:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.fragment.app.Fragment$SavedState->mState:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readBundle():android.os.Bundle
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment$SavedState->mState:android.os.Bundle
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
    }
}
