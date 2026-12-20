package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$LaunchedFragmentInfo implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    int mRequestCode;
    java.lang.String mWho;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo$1
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mRequestCode:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
    }
    <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mRequestCode:int
        // invoke: java.lang.Object.<init>():void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mWho:java.lang.String
        // field-ref: androidx.fragment.app.FragmentManager$LaunchedFragmentInfo->mRequestCode:int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
