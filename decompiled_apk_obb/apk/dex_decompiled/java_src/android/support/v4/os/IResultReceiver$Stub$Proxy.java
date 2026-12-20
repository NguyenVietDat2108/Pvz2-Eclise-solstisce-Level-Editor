package android.support.v4.os;
// SourceFile: IResultReceiver.java from classes.dex
class IResultReceiver$Stub$Proxy implements android.support.v4.os.IResultReceiver {
    public static android.support.v4.os.IResultReceiver sDefaultImpl;
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.os.IResultReceiver$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.os.IResultReceiver$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "android.support.v4.os.IResultReceiver"
    }
    public send(int, android.os.Bundle):void {
        // registers=7, insnsUnits=61, instructions=30, tries=1
        // const-string: "android.support.v4.os.IResultReceiver"
        // field-ref: android.support.v4.os.IResultReceiver$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.support.v4.os.IResultReceiver$Stub.getDefaultImpl():android.support.v4.os.IResultReceiver
        // invoke: android.support.v4.os.IResultReceiver$Stub.getDefaultImpl():android.support.v4.os.IResultReceiver
        // invoke: android.support.v4.os.IResultReceiver.send(int, android.os.Bundle):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
