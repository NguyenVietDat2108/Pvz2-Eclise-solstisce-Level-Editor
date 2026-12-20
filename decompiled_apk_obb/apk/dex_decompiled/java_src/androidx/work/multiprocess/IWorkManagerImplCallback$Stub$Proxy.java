package androidx.work.multiprocess;
// SourceFile: IWorkManagerImplCallback.java from classes.dex
class IWorkManagerImplCallback$Stub$Proxy implements androidx.work.multiprocess.IWorkManagerImplCallback {
    public static androidx.work.multiprocess.IWorkManagerImplCallback sDefaultImpl;
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImplCallback"
    }
    public onFailure(java.lang.String):void {
        // registers=7, insnsUnits=49, instructions=25, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImplCallback"
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.onFailure(java.lang.String):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onSuccess(byte[]):void {
        // registers=6, insnsUnits=48, instructions=24, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImplCallback"
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.onSuccess(byte[]):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
