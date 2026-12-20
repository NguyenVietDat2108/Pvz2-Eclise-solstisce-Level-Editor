package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$PanelFeatureState$SavedState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    int featureId;
    boolean isOpen;
    android.os.Bundle menuState;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState$1
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState$1.<init>():void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static readFromParcel(android.os.Parcel, java.lang.ClassLoader):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->menuState:android.os.Bundle
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readBundle(java.lang.ClassLoader):android.os.Bundle
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->menuState:android.os.Bundle
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
    }
}
