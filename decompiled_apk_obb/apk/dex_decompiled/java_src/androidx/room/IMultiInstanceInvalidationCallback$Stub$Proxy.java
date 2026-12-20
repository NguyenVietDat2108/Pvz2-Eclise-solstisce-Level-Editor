package androidx.room;
// SourceFile: IMultiInstanceInvalidationCallback.java from classes.dex
class IMultiInstanceInvalidationCallback$Stub$Proxy implements androidx.room.IMultiInstanceInvalidationCallback {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.IMultiInstanceInvalidationCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.IMultiInstanceInvalidationCallback$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationCallback"
    }
    public onInvalidation(java.lang.String[]):void {
        // registers=5, insnsUnits=28, instructions=14, tries=1
        // const-string: "androidx.room.IMultiInstanceInvalidationCallback"
        // field-ref: androidx.room.IMultiInstanceInvalidationCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
