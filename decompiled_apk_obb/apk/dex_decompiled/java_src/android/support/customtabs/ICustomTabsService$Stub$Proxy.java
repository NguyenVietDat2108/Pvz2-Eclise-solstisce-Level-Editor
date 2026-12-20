package android.support.customtabs;
// SourceFile: ICustomTabsService.java from classes.dex
class ICustomTabsService$Stub$Proxy implements android.support.customtabs.ICustomTabsService {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
    }
    public extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle {
        // registers=6, insnsUnits=70, instructions=34, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // type-ref: android.os.Bundle
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "android.support.customtabs.ICustomTabsService"
    }
    public mayLaunchUrl(android.support.customtabs.ICustomTabsCallback, android.net.Uri, android.os.Bundle, java.util.List):boolean {
        // registers=8, insnsUnits=85, instructions=41, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.net.Uri.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public newSession(android.support.customtabs.ICustomTabsCallback):boolean {
        // registers=6, insnsUnits=56, instructions=28, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public postMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):int {
        // registers=7, insnsUnits=70, instructions=33, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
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
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public requestPostMessageChannel(android.support.customtabs.ICustomTabsCallback, android.net.Uri):boolean {
        // registers=7, insnsUnits=70, instructions=35, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.net.Uri.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean {
        // registers=7, insnsUnits=70, instructions=35, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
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
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public validateRelationship(android.support.customtabs.ICustomTabsCallback, int, android.net.Uri, android.os.Bundle):boolean {
        // registers=8, insnsUnits=86, instructions=41, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.net.Uri.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public warmup(long):boolean {
        // registers=6, insnsUnits=48, instructions=23, tries=1
        // const-string: "android.support.customtabs.ICustomTabsService"
        // field-ref: android.support.customtabs.ICustomTabsService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
