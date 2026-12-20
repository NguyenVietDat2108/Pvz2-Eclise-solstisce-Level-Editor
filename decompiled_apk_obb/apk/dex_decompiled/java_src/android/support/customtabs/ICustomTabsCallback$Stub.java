package android.support.customtabs;
// SourceFile: ICustomTabsCallback.java from classes.dex
public abstract class ICustomTabsCallback$Stub extends android.os.Binder implements android.support.customtabs.ICustomTabsCallback {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_extraCallback;
    static final int TRANSACTION_onMessageChannelReady;
    static final int TRANSACTION_onNavigationEvent;
    static final int TRANSACTION_onPostMessage;
    static final int TRANSACTION_onRelationshipValidationResult;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.support.customtabs.ICustomTabsCallback"
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "android.support.customtabs.ICustomTabsCallback"
        // type-ref: android.support.customtabs.ICustomTabsCallback
        // type-ref: android.support.customtabs.ICustomTabsCallback
        // type-ref: android.support.customtabs.ICustomTabsCallback$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=9, insnsUnits=199, instructions=103, tries=0
        // const-string: "android.support.customtabs.ICustomTabsCallback"
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.onRelationshipValidationResult(int, android.net.Uri, boolean, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.onPostMessage(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.onMessageChannelReady(android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.extraCallback(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.onNavigationEvent(int, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
