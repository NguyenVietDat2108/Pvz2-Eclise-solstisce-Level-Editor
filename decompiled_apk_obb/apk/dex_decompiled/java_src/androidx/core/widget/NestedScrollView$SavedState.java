package androidx.core.widget;
// SourceFile: NestedScrollView.java from classes.dex
class NestedScrollView$SavedState extends android.view.View$BaseSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    public int scrollPosition;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.core.widget.NestedScrollView$SavedState$1
        // field-ref: androidx.core.widget.NestedScrollView$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.core.widget.NestedScrollView$SavedState$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.widget.NestedScrollView$SavedState->scrollPosition:int
        // invoke: android.view.View$BaseSavedState.<init>(android.os.Parcel):void
        // invoke: android.os.Parcel.readInt():int
    }
    <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View$BaseSavedState.<init>(android.os.Parcelable):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=41, instructions=18, tries=0
        // const-string: "HorizontalScrollView.SavedState{"
        // const-string: " scrollPosition="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.widget.NestedScrollView$SavedState->scrollPosition:int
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
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.widget.NestedScrollView$SavedState->scrollPosition:int
        // invoke: android.view.View$BaseSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
