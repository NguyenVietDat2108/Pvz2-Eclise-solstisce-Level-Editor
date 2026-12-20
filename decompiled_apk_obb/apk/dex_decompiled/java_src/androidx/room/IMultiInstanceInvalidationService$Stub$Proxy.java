package androidx.room;
// SourceFile: IMultiInstanceInvalidationService.java from classes.dex
class IMultiInstanceInvalidationService$Stub$Proxy implements androidx.room.IMultiInstanceInvalidationService {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy->mRemote:android.os.IBinder
    }
    public broadcastInvalidation(int, java.lang.String[]):void {
        // registers=6, insnsUnits=32, instructions=16, tries=1
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
        // field-ref: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
    }
    public registerCallback(androidx.room.IMultiInstanceInvalidationCallback, java.lang.String):int {
        // registers=6, insnsUnits=56, instructions=27, tries=1
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
        // field-ref: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: androidx.room.IMultiInstanceInvalidationCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public unregisterCallback(androidx.room.IMultiInstanceInvalidationCallback, int):void {
        // registers=6, insnsUnits=52, instructions=25, tries=1
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
        // field-ref: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: androidx.room.IMultiInstanceInvalidationCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
