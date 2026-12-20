package androidx.customview.view;
// SourceFile: AbsSavedState.java from classes.dex
public abstract class AbsSavedState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final androidx.customview.view.AbsSavedState EMPTY_STATE;
    private final android.os.Parcelable mSuperState;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.customview.view.AbsSavedState$1
        // type-ref: androidx.customview.view.AbsSavedState$2
        // field-ref: androidx.customview.view.AbsSavedState->EMPTY_STATE:androidx.customview.view.AbsSavedState
        // field-ref: androidx.customview.view.AbsSavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.customview.view.AbsSavedState$1.<init>():void
        // invoke: androidx.customview.view.AbsSavedState$2.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.customview.view.AbsSavedState->mSuperState:android.os.Parcelable
        // invoke: java.lang.Object.<init>():void
    }
    protected <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
    }
    protected <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.customview.view.AbsSavedState->EMPTY_STATE:androidx.customview.view.AbsSavedState
        // field-ref: androidx.customview.view.AbsSavedState->mSuperState:android.os.Parcelable
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    protected <init>(android.os.Parcelable):void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "superState must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.customview.view.AbsSavedState->EMPTY_STATE:androidx.customview.view.AbsSavedState
        // field-ref: androidx.customview.view.AbsSavedState->mSuperState:android.os.Parcelable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    <init>(androidx.customview.view.AbsSavedState$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.customview.view.AbsSavedState.<init>():void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getSuperState():android.os.Parcelable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.view.AbsSavedState->mSuperState:android.os.Parcelable
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.customview.view.AbsSavedState->mSuperState:android.os.Parcelable
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
