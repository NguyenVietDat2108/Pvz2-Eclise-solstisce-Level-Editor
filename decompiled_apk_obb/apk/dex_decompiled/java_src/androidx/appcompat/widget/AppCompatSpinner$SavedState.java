package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$SavedState extends android.view.View$BaseSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    boolean mShowDropdown;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState$1
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SavedState$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState->mShowDropdown:boolean
        // invoke: android.view.View$BaseSavedState.<init>(android.os.Parcel):void
        // invoke: android.os.Parcel.readByte():byte
    }
    <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View$BaseSavedState.<init>(android.os.Parcelable):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState->mShowDropdown:boolean
        // invoke: android.view.View$BaseSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeByte(byte):void
    }
}
