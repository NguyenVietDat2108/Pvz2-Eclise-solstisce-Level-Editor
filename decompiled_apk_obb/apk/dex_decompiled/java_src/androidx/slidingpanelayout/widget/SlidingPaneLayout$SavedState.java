package androidx.slidingpanelayout.widget;
// SourceFile: SlidingPaneLayout.java from classes.dex
class SlidingPaneLayout$SavedState extends androidx.customview.view.AbsSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    boolean isOpen;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState$1
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState$1.<init>():void
    }
    <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState->isOpen:boolean
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.readInt():int
    }
    <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$SavedState->isOpen:boolean
        // invoke: androidx.customview.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
