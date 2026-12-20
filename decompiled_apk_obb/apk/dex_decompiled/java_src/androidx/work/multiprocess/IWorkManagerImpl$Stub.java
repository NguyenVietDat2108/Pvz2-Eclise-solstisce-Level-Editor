package androidx.work.multiprocess;
// SourceFile: IWorkManagerImpl.java from classes.dex
public abstract class IWorkManagerImpl$Stub extends android.os.Binder implements androidx.work.multiprocess.IWorkManagerImpl {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_cancelAllWork;
    static final int TRANSACTION_cancelAllWorkByTag;
    static final int TRANSACTION_cancelUniqueWork;
    static final int TRANSACTION_cancelWorkById;
    static final int TRANSACTION_enqueueContinuation;
    static final int TRANSACTION_enqueueWorkRequests;
    static final int TRANSACTION_queryWorkInfo;
    static final int TRANSACTION_setProgress;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // invoke: android.os.Binder.<init>():void
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImpl {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // type-ref: androidx.work.multiprocess.IWorkManagerImpl
        // type-ref: androidx.work.multiprocess.IWorkManagerImpl
        // type-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public static getDefaultImpl():androidx.work.multiprocess.IWorkManagerImpl {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IWorkManagerImpl
    }
    public static setDefaultImpl(androidx.work.multiprocess.IWorkManagerImpl):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "setDefaultImpl() called twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IWorkManagerImpl
        // field-ref: androidx.work.multiprocess.IWorkManagerImpl$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IWorkManagerImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=188, instructions=80, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImpl"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.setProgress(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.queryWorkInfo(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.cancelAllWork(androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.cancelUniqueWork(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.cancelAllWorkByTag(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.cancelWorkById(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.enqueueContinuation(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IWorkManagerImpl$Stub.enqueueWorkRequests(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
