package androidx.appcompat.widget;
// SourceFile: SearchView.java from classes.dex
class SearchView$SavedState extends androidx.customview.view.AbsSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    boolean isIconified;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.SearchView$SavedState$1
        // field-ref: androidx.appcompat.widget.SearchView$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.appcompat.widget.SearchView$SavedState$1.<init>():void
    }
    public <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: androidx.appcompat.widget.SearchView$SavedState->isIconified:boolean
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.readValue(java.lang.ClassLoader):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=41, instructions=18, tries=0
        // const-string: "SearchView.SavedState{"
        // const-string: " isIconified="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SearchView$SavedState->isIconified:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SavedState->isIconified:boolean
        // invoke: androidx.customview.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.os.Parcel.writeValue(java.lang.Object):void
    }
}
