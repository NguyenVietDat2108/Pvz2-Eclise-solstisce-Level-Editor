package androidx.room;
// SourceFile: IMultiInstanceInvalidationCallback.java from classes.dex
public abstract class IMultiInstanceInvalidationCallback$Stub extends android.os.Binder implements androidx.room.IMultiInstanceInvalidationCallback {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_onInvalidation;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationCallback"
        // invoke: android.os.Binder.<init>():void
        // invoke: androidx.room.IMultiInstanceInvalidationCallback$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):androidx.room.IMultiInstanceInvalidationCallback {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationCallback"
        // type-ref: androidx.room.IMultiInstanceInvalidationCallback
        // type-ref: androidx.room.IMultiInstanceInvalidationCallback
        // type-ref: androidx.room.IMultiInstanceInvalidationCallback$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: androidx.room.IMultiInstanceInvalidationCallback$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=30, instructions=15, tries=0
        // const-string: "androidx.room.IMultiInstanceInvalidationCallback"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: androidx.room.IMultiInstanceInvalidationCallback$Stub.onInvalidation(java.lang.String[]):void
    }
}
