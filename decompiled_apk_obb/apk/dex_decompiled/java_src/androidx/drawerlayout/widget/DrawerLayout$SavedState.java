package androidx.drawerlayout.widget;
// SourceFile: DrawerLayout.java from classes.dex
public class DrawerLayout$SavedState extends androidx.customview.view.AbsSavedState {
    public static final android.os.Parcelable$Creator CREATOR;
    int lockModeEnd;
    int lockModeLeft;
    int lockModeRight;
    int lockModeStart;
    int openDrawerGravity;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState$1
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.drawerlayout.widget.DrawerLayout$SavedState$1.<init>():void
    }
    public <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeEnd:int
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=29, instructions=12, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->openDrawerGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeLeft:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeRight:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeStart:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$SavedState->lockModeEnd:int
        // invoke: androidx.customview.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
