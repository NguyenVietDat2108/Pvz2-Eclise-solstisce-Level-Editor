package androidx.fragment.app;
// SourceFile: FragmentTabHost.java from classes.dex
class FragmentTabHost$SavedState extends android.view.View$BaseSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    java.lang.String curTab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.fragment.app.FragmentTabHost$SavedState$1
        // field-ref: androidx.fragment.app.FragmentTabHost$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.fragment.app.FragmentTabHost$SavedState$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost$SavedState->curTab:java.lang.String
        // invoke: android.view.View$BaseSavedState.<init>(android.os.Parcel):void
        // invoke: android.os.Parcel.readString():java.lang.String
    }
    <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View$BaseSavedState.<init>(android.os.Parcelable):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=41, instructions=18, tries=0
        // const-string: "FragmentTabHost.SavedState{"
        // const-string: " curTab="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentTabHost$SavedState->curTab:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost$SavedState->curTab:java.lang.String
        // invoke: android.view.View$BaseSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
