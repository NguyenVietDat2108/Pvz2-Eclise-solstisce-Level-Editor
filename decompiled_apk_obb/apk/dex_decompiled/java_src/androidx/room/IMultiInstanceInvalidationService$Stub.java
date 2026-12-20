package androidx.room;
// SourceFile: IMultiInstanceInvalidationService.java from classes.dex
public abstract class IMultiInstanceInvalidationService$Stub extends android.os.Binder implements androidx.room.IMultiInstanceInvalidationService {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_broadcastInvalidation;
    static final int TRANSACTION_registerCallback;
    static final int TRANSACTION_unregisterCallback;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
        // invoke: android.os.Binder.<init>():void
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):androidx.room.IMultiInstanceInvalidationService {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
        // type-ref: androidx.room.IMultiInstanceInvalidationService
        // type-ref: androidx.room.IMultiInstanceInvalidationService
        // type-ref: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=88, instructions=43, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationService"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub.broadcastInvalidation(int, java.lang.String[]):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.room.IMultiInstanceInvalidationCallback$Stub.asInterface(android.os.IBinder):androidx.room.IMultiInstanceInvalidationCallback
        // invoke: android.os.Parcel.readInt():int
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub.unregisterCallback(androidx.room.IMultiInstanceInvalidationCallback, int):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: androidx.room.IMultiInstanceInvalidationCallback$Stub.asInterface(android.os.IBinder):androidx.room.IMultiInstanceInvalidationCallback
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub.registerCallback(androidx.room.IMultiInstanceInvalidationCallback, java.lang.String):int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
