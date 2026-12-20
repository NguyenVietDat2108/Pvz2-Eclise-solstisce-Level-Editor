package android.support.v4.app;
// SourceFile: INotificationSideChannel.java from classes.dex
public abstract class INotificationSideChannel$Stub extends android.os.Binder implements android.support.v4.app.INotificationSideChannel {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_cancel;
    static final int TRANSACTION_cancelAll;
    static final int TRANSACTION_notify;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.support.v4.app.INotificationSideChannel"
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):android.support.v4.app.INotificationSideChannel {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "android.support.v4.app.INotificationSideChannel"
        // type-ref: android.support.v4.app.INotificationSideChannel
        // type-ref: android.support.v4.app.INotificationSideChannel
        // type-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: android.support.v4.app.INotificationSideChannel$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public static getDefaultImpl():android.support.v4.app.INotificationSideChannel {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->sDefaultImpl:android.support.v4.app.INotificationSideChannel
    }
    public static setDefaultImpl(android.support.v4.app.INotificationSideChannel):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "setDefaultImpl() called twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->sDefaultImpl:android.support.v4.app.INotificationSideChannel
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->sDefaultImpl:android.support.v4.app.INotificationSideChannel
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=90, instructions=46, tries=0
        // const-string: "android.support.v4.app.INotificationSideChannel"
        // type-ref: android.app.Notification
        // field-ref: android.app.Notification->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.cancelAll(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.cancel(java.lang.String, int, java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.notify(java.lang.String, int, java.lang.String, android.app.Notification):void
    }
}
