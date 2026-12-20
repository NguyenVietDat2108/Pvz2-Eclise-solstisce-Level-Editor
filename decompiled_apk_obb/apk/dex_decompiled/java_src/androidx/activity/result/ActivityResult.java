package androidx.activity.result;
// SourceFile: ActivityResult.java from classes.dex
public final class ActivityResult implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.content.Intent mData;
    private final int mResultCode;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.activity.result.ActivityResult$1
        // field-ref: androidx.activity.result.ActivityResult->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.activity.result.ActivityResult$1.<init>():void
    }
    public <init>(int, android.content.Intent):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.activity.result.ActivityResult->mResultCode:int
        // field-ref: androidx.activity.result.ActivityResult->mData:android.content.Intent
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: android.content.Intent
        // field-ref: androidx.activity.result.ActivityResult->mResultCode:int
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // field-ref: androidx.activity.result.ActivityResult->mData:android.content.Intent
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public static resultCodeToString(int):java.lang.String {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // const-string: "RESULT_CANCELED"
        // const-string: "RESULT_OK"
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getData():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.ActivityResult->mData:android.content.Intent
    }
    public getResultCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.ActivityResult->mResultCode:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "ActivityResult{resultCode="
        // const-string: ", data="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.activity.result.ActivityResult->mResultCode:int
        // field-ref: androidx.activity.result.ActivityResult->mData:android.content.Intent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.activity.result.ActivityResult.resultCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.activity.result.ActivityResult->mResultCode:int
        // field-ref: androidx.activity.result.ActivityResult->mData:android.content.Intent
        // field-ref: androidx.activity.result.ActivityResult->mData:android.content.Intent
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.content.Intent.writeToParcel(android.os.Parcel, int):void
    }
}
