package androidx.viewpager.widget;
// SourceFile: ViewPager.java from classes.dex
public class ViewPager$SavedState extends androidx.customview.view.AbsSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    android.os.Parcelable adapterState;
    java.lang.ClassLoader loader;
    int position;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$SavedState$1
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.viewpager.widget.ViewPager$SavedState$1.<init>():void
    }
    <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->adapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->loader:java.lang.ClassLoader
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=41, instructions=18, tries=0
        // const-string: "FragmentPager.SavedState{"
        // const-string: " position="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->position:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->adapterState:android.os.Parcelable
        // invoke: androidx.customview.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
