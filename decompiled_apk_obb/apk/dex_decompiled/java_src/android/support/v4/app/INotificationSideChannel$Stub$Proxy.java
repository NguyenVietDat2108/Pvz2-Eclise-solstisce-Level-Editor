package android.support.v4.app;
// SourceFile: INotificationSideChannel.java from classes.dex
class INotificationSideChannel$Stub$Proxy implements android.support.v4.app.INotificationSideChannel {
    public static android.support.v4.app.INotificationSideChannel sDefaultImpl;
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->mRemote:android.os.IBinder
    }
    public cancel(java.lang.String, int, java.lang.String):void {
        // registers=9, insnsUnits=55, instructions=27, tries=1
        // const-string: "android.support.v4.app.INotificationSideChannel"
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.getDefaultImpl():android.support.v4.app.INotificationSideChannel
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.getDefaultImpl():android.support.v4.app.INotificationSideChannel
        // invoke: android.support.v4.app.INotificationSideChannel.cancel(java.lang.String, int, java.lang.String):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public cancelAll(java.lang.String):void {
        // registers=7, insnsUnits=49, instructions=25, tries=1
        // const-string: "android.support.v4.app.INotificationSideChannel"
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.getDefaultImpl():android.support.v4.app.INotificationSideChannel
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.getDefaultImpl():android.support.v4.app.INotificationSideChannel
        // invoke: android.support.v4.app.INotificationSideChannel.cancelAll(java.lang.String):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "android.support.v4.app.INotificationSideChannel"
    }
    public notify(java.lang.String, int, java.lang.String, android.app.Notification):void {
        // registers=9, insnsUnits=67, instructions=32, tries=1
        // const-string: "android.support.v4.app.INotificationSideChannel"
        // field-ref: android.support.v4.app.INotificationSideChannel$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.app.Notification.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.getDefaultImpl():android.support.v4.app.INotificationSideChannel
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.getDefaultImpl():android.support.v4.app.INotificationSideChannel
        // invoke: android.support.v4.app.INotificationSideChannel.notify(java.lang.String, int, java.lang.String, android.app.Notification):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
