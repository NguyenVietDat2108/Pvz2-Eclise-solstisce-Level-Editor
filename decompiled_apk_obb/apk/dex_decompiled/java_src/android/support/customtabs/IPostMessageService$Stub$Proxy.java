package android.support.customtabs;
// SourceFile: IPostMessageService.java from classes.dex
class IPostMessageService$Stub$Proxy implements android.support.customtabs.IPostMessageService {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.customtabs.IPostMessageService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.customtabs.IPostMessageService$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "android.support.customtabs.IPostMessageService"
    }
    public onMessageChannelReady(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):void {
        // registers=6, insnsUnits=62, instructions=30, tries=1
        // const-string: "android.support.customtabs.IPostMessageService"
        // field-ref: android.support.customtabs.IPostMessageService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onPostMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):void {
        // registers=7, insnsUnits=65, instructions=31, tries=1
        // const-string: "android.support.customtabs.IPostMessageService"
        // field-ref: android.support.customtabs.IPostMessageService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
