package androidx.work.multiprocess;
// SourceFile: IWorkManagerImplCallback.java from classes.dex
public abstract class IWorkManagerImplCallback$Stub extends android.os.Binder implements androidx.work.multiprocess.IWorkManagerImplCallback {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_onFailure;
    static final int TRANSACTION_onSuccess;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImplCallback"
        // invoke: android.os.Binder.<init>():void
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):androidx.work.multiprocess.IWorkManagerImplCallback {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImplCallback"
        // type-ref: androidx.work.multiprocess.IWorkManagerImplCallback
        // type-ref: androidx.work.multiprocess.IWorkManagerImplCallback
        // type-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public static getDefaultImpl():androidx.work.multiprocess.IWorkManagerImplCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IWorkManagerImplCallback
    }
    public static setDefaultImpl(androidx.work.multiprocess.IWorkManagerImplCallback):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "setDefaultImpl() called twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IWorkManagerImplCallback
        // field-ref: androidx.work.multiprocess.IWorkManagerImplCallback$Stub$Proxy->sDefaultImpl:androidx.work.multiprocess.IWorkManagerImplCallback
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=44, instructions=22, tries=0
        // const-string: "androidx.work.multiprocess.IWorkManagerImplCallback"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.onFailure(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: androidx.work.multiprocess.IWorkManagerImplCallback$Stub.onSuccess(byte[]):void
    }
}
