package androidx.coordinatorlayout.widget;
// SourceFile: CoordinatorLayout.java from classes.dex
public class CoordinatorLayout$SavedState extends androidx.customview.view.AbsSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    android.util.SparseArray behaviorStates;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState$1
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState$1.<init>():void
    }
    public <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=8, insnsUnits=39, instructions=19, tries=0
        // type-ref: int[]
        // type-ref: android.util.SparseArray
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readIntArray(int[]):void
        // invoke: android.os.Parcel.readParcelableArray(java.lang.ClassLoader):android.os.Parcelable[]
        // invoke: android.util.SparseArray.<init>(int):void
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
    }
    public <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=51, instructions=26, tries=0
        // type-ref: int[]
        // type-ref: android.os.Parcelable[]
        // type-ref: android.os.Parcelable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // invoke: androidx.customview.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: android.os.Parcel.writeParcelableArray(android.os.Parcelable[], int):void
    }
}
