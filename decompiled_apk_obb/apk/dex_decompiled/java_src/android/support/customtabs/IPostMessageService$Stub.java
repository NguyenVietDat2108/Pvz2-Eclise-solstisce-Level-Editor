package android.support.customtabs;
// SourceFile: IPostMessageService.java from classes.dex
public abstract class IPostMessageService$Stub extends android.os.Binder implements android.support.customtabs.IPostMessageService {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_onMessageChannelReady;
    static final int TRANSACTION_onPostMessage;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.support.customtabs.IPostMessageService"
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.customtabs.IPostMessageService$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):android.support.customtabs.IPostMessageService {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "android.support.customtabs.IPostMessageService"
        // type-ref: android.support.customtabs.IPostMessageService
        // type-ref: android.support.customtabs.IPostMessageService
        // type-ref: android.support.customtabs.IPostMessageService$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: android.support.customtabs.IPostMessageService$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=9, insnsUnits=94, instructions=48, tries=0
        // const-string: "android.support.customtabs.IPostMessageService"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.IPostMessageService$Stub.onPostMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.IPostMessageService$Stub.onMessageChannelReady(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
