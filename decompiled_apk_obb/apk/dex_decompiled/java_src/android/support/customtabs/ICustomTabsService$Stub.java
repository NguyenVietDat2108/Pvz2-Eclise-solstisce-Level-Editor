package android.support.customtabs;
// SourceFile: ICustomTabsService.java from classes.dex
public abstract class ICustomTabsService$Stub extends android.os.Binder implements android.support.customtabs.ICustomTabsService {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_extraCommand;
    static final int TRANSACTION_mayLaunchUrl;
    static final int TRANSACTION_newSession;
    static final int TRANSACTION_postMessage;
    static final int TRANSACTION_requestPostMessageChannel;
    static final int TRANSACTION_updateVisuals;
    static final int TRANSACTION_validateRelationship;
    static final int TRANSACTION_warmup;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.support.customtabs.ICustomTabsService"
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.customtabs.ICustomTabsService$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsService {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "android.support.customtabs.ICustomTabsService"
        // type-ref: android.support.customtabs.ICustomTabsService
        // type-ref: android.support.customtabs.ICustomTabsService
        // type-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: android.support.customtabs.ICustomTabsService$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=9, insnsUnits=354, instructions=164, tries=0
        // const-string: "android.support.customtabs.ICustomTabsService"
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsService$Stub.validateRelationship(android.support.customtabs.ICustomTabsCallback, int, android.net.Uri, android.os.Bundle):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsService$Stub.postMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsService$Stub.requestPostMessageChannel(android.support.customtabs.ICustomTabsCallback, android.net.Uri):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsService$Stub.updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.customtabs.ICustomTabsService$Stub.extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.support.customtabs.ICustomTabsService$Stub.mayLaunchUrl(android.support.customtabs.ICustomTabsCallback, android.net.Uri, android.os.Bundle, java.util.List):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsService$Stub.newSession(android.support.customtabs.ICustomTabsCallback):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.support.customtabs.ICustomTabsService$Stub.warmup(long):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
