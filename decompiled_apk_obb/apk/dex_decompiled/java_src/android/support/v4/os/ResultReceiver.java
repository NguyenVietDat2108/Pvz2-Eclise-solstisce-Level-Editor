package android.support.v4.os;
// SourceFile: ResultReceiver.java from classes.dex
public class ResultReceiver implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final android.os.Handler mHandler;
    final boolean mLocal;
    android.support.v4.os.IResultReceiver mReceiver;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.os.ResultReceiver$1
        // field-ref: android.support.v4.os.ResultReceiver->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.os.ResultReceiver$1.<init>():void
    }
    public <init>(android.os.Handler):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.support.v4.os.ResultReceiver->mLocal:boolean
        // field-ref: android.support.v4.os.ResultReceiver->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.support.v4.os.ResultReceiver->mLocal:boolean
        // field-ref: android.support.v4.os.ResultReceiver->mHandler:android.os.Handler
        // field-ref: android.support.v4.os.ResultReceiver->mReceiver:android.support.v4.os.IResultReceiver
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.v4.os.IResultReceiver$Stub.asInterface(android.os.IBinder):android.support.v4.os.IResultReceiver
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected onReceiveResult(int, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public send(int, android.os.Bundle):void {
        // registers=5, insnsUnits=29, instructions=14, tries=1
        // type-ref: android.support.v4.os.ResultReceiver$MyRunnable
        // field-ref: android.support.v4.os.ResultReceiver->mLocal:boolean
        // field-ref: android.support.v4.os.ResultReceiver->mHandler:android.os.Handler
        // field-ref: android.support.v4.os.ResultReceiver->mReceiver:android.support.v4.os.IResultReceiver
        // invoke: android.support.v4.os.ResultReceiver$MyRunnable.<init>(android.support.v4.os.ResultReceiver, int, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.os.ResultReceiver.onReceiveResult(int, android.os.Bundle):void
        // invoke: android.support.v4.os.IResultReceiver.send(int, android.os.Bundle):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=26, instructions=15, tries=1
        // type-ref: android.support.v4.os.ResultReceiver$MyResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver->mReceiver:android.support.v4.os.IResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver->mReceiver:android.support.v4.os.IResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver->mReceiver:android.support.v4.os.IResultReceiver
        // invoke: android.support.v4.os.ResultReceiver$MyResultReceiver.<init>(android.support.v4.os.ResultReceiver):void
        // invoke: android.support.v4.os.IResultReceiver.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
    }
}
