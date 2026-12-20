package androidx.work.multiprocess;
// SourceFile: IWorkManagerImpl.java from classes.dex
class IWorkManagerImpl$Stub$Proxy implements androidx.work.multiprocess.IWorkManagerImpl {
    public static androidx.work.multiprocess.IWorkManagerImpl sDefaultImpl;
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
    }
    public cancelAllWork(androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=7, insnsUnits=57, instructions=30, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.cancelAllWork(androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public cancelAllWorkByTag(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=60, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.cancelAllWorkByTag(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public cancelUniqueWork(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=60, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.cancelUniqueWork(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public cancelWorkById(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=60, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.cancelWorkById(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public enqueueContinuation(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=60, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.enqueueContinuation(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public enqueueWorkRequests(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=7, insnsUnits=59, instructions=30, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.enqueueWorkRequests(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
    }
    public queryWorkInfo(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=60, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.queryWorkInfo(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public setProgress(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
        // registers=8, insnsUnits=61, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl
        // invoke: androidx.work.multiprocess.IWorkManagerImpl.setProgress(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
