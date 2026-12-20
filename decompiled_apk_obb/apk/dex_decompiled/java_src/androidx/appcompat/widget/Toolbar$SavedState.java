package androidx.appcompat.widget;
// SourceFile: Toolbar.java from classes.dex
public class Toolbar$SavedState extends androidx.customview.view.AbsSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    int expandedMenuItemId;
    boolean isOverflowOpen;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.Toolbar$SavedState$1
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.appcompat.widget.Toolbar$SavedState$1.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.Toolbar$SavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
    }
    public <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->expandedMenuItemId:int
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->isOverflowOpen:boolean
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->expandedMenuItemId:int
        // field-ref: androidx.appcompat.widget.Toolbar$SavedState->isOverflowOpen:boolean
        // invoke: androidx.customview.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
