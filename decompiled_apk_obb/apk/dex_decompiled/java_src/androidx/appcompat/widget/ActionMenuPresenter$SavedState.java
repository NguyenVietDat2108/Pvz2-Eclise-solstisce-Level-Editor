package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter$SavedState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public int openSubMenuId;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState$1
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$SavedState$1.<init>():void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState->openSubMenuId:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState->openSubMenuId:int
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
