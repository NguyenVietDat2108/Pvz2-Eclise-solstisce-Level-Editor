package androidx.core.os;
// SourceFile: CancellationSignal.java from classes.dex
public final class CancellationSignal {
    private boolean mCancelInProgress;
    private java.lang.Object mCancellationSignalObj;
    private boolean mIsCanceled;
    private androidx.core.os.CancellationSignal$OnCancelListener mOnCancelListener;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private waitForCancelFinishedLocked():void {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // field-ref: androidx.core.os.CancellationSignal->mCancelInProgress:boolean
        // invoke: java.lang.Object.wait():void
    }
    public cancel():void {
        // registers=5, insnsUnits=65, instructions=43, tries=6
        // type-ref: android.os.CancellationSignal
        // field-ref: androidx.core.os.CancellationSignal->mIsCanceled:boolean
        // field-ref: androidx.core.os.CancellationSignal->mIsCanceled:boolean
        // field-ref: androidx.core.os.CancellationSignal->mCancelInProgress:boolean
        // field-ref: androidx.core.os.CancellationSignal->mOnCancelListener:androidx.core.os.CancellationSignal$OnCancelListener
        // field-ref: androidx.core.os.CancellationSignal->mCancellationSignalObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.CancellationSignal->mCancelInProgress:boolean
        // field-ref: androidx.core.os.CancellationSignal->mCancelInProgress:boolean
        // invoke: androidx.core.os.CancellationSignal$OnCancelListener.onCancel():void
        // invoke: android.os.CancellationSignal.cancel():void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.Object.notifyAll():void
    }
    public getCancellationSignalObject():java.lang.Object {
        // registers=3, insnsUnits=36, instructions=21, tries=1
        // type-ref: android.os.CancellationSignal
        // type-ref: android.os.CancellationSignal
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.CancellationSignal->mCancellationSignalObj:java.lang.Object
        // field-ref: androidx.core.os.CancellationSignal->mCancellationSignalObj:java.lang.Object
        // field-ref: androidx.core.os.CancellationSignal->mIsCanceled:boolean
        // field-ref: androidx.core.os.CancellationSignal->mCancellationSignalObj:java.lang.Object
        // invoke: android.os.CancellationSignal.<init>():void
        // invoke: android.os.CancellationSignal.cancel():void
    }
    public isCanceled():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.core.os.CancellationSignal->mIsCanceled:boolean
    }
    public setOnCancelListener(androidx.core.os.CancellationSignal$OnCancelListener):void {
        // registers=3, insnsUnits=29, instructions=19, tries=2
        // field-ref: androidx.core.os.CancellationSignal->mOnCancelListener:androidx.core.os.CancellationSignal$OnCancelListener
        // field-ref: androidx.core.os.CancellationSignal->mOnCancelListener:androidx.core.os.CancellationSignal$OnCancelListener
        // field-ref: androidx.core.os.CancellationSignal->mIsCanceled:boolean
        // invoke: androidx.core.os.CancellationSignal.waitForCancelFinishedLocked():void
        // invoke: androidx.core.os.CancellationSignal$OnCancelListener.onCancel():void
    }
    public throwIfCanceled():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: androidx.core.os.OperationCanceledException
        // invoke: androidx.core.os.CancellationSignal.isCanceled():boolean
        // invoke: androidx.core.os.OperationCanceledException.<init>():void
    }
}
