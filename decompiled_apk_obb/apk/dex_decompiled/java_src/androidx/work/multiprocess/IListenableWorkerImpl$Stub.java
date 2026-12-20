package androidx.work.multiprocess;
// SourceFile: IListenableWorkerImpl.java from classes.dex
public abstract class IListenableWorkerImpl$Stub extends android.os.Binder implements androidx.work.multiprocess.IListenableWorkerImpl {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_interrupt;
    static final int TRANSACTION_startWork;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.work.multiprocess.IListenableWorkerImpl"
        // invoke: android.os.Binder.<init>():void
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):androidx.work.multiprocess.IListenableWorkerImpl {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "androidx.work.multiprocess.IListenableWorkerImpl"
        // type-ref: androidx.work.multiprocess.IListenableWorkerImpl
        // type-ref: androidx.work.multiprocess.IListenableWorkerImpl
        // type-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public static getDefaultImpl():androidx.work.multiprocess.IListenableWorkerImpl {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IListenableWorkerImpl
    }
    public static setDefaultImpl(androidx.work.multiprocess.IListenableWorkerImpl):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "setDefaultImpl() called twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IListenableWorkerImpl
        // field-ref: androidx.work.multiprocess.IListenableWorkerImpl$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IListenableWorkerImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=60, instructions=30, tries=0
        // const-string: "androidx.work.multiprocess.IListenableWorkerImpl"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.interrupt(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: androidx.work.multiprocess.IListenableWorkerImpl$Stub.startWork(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void
    }
}
