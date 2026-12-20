package androidx.activity.result;
// SourceFile: IntentSenderRequest.java from classes.dex
public final class IntentSenderRequest implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.content.Intent mFillInIntent;
    private final int mFlagsMask;
    private final int mFlagsValues;
    private final android.content.IntentSender mIntentSender;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.activity.result.IntentSenderRequest$1
        // field-ref: androidx.activity.result.IntentSenderRequest->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.activity.result.IntentSenderRequest$1.<init>():void
    }
    <init>(android.content.IntentSender, android.content.Intent, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest->mIntentSender:android.content.IntentSender
        // field-ref: androidx.activity.result.IntentSenderRequest->mFillInIntent:android.content.Intent
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsMask:int
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsValues:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // type-ref: android.content.IntentSender
        // type-ref: android.content.IntentSender
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // field-ref: androidx.activity.result.IntentSenderRequest->mIntentSender:android.content.IntentSender
        // field-ref: androidx.activity.result.IntentSenderRequest->mFillInIntent:android.content.Intent
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsMask:int
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsValues:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getFillInIntent():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest->mFillInIntent:android.content.Intent
    }
    public getFlagsMask():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsMask:int
    }
    public getFlagsValues():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsValues:int
    }
    public getIntentSender():android.content.IntentSender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest->mIntentSender:android.content.IntentSender
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest->mIntentSender:android.content.IntentSender
        // field-ref: androidx.activity.result.IntentSenderRequest->mFillInIntent:android.content.Intent
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsMask:int
        // field-ref: androidx.activity.result.IntentSenderRequest->mFlagsValues:int
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
