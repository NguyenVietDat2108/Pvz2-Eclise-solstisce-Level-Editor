package androidx.work.multiprocess;
// SourceFile: IListenableWorkerImpl.java from classes.dex
class IListenableWorkerImpl$Stub$Proxy implements androidx.work.multiprocess.IListenableWorkerImpl {
    public static androidx.work.multiprocess.IListenableWorkerImpl sDefaultImpl;
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.work.multiprocess.IListenableWorkerImpl"
    }
    public interrupt(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=60, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IListenableWorkerImpl"
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IListenableWorkerImpl
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IListenableWorkerImpl
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl.interrupt(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public startWork(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=7, insnsUnits=59, instructions=30, tries=1
        // const-string: "androidx.work.multiprocess.IListenableWorkerImpl"
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IListenableWorkerImpl
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IListenableWorkerImpl
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl.startWork(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
