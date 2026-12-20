package androidx.work.impl;
// SourceFile: Processor.java from classes.dex
class Processor$FutureListener implements java.lang.Runnable {
    private androidx.work.impl.ExecutionListener mExecutionListener;
    private com.google.common.util.concurrent.ListenableFuture mFuture;
    private java.lang.String mWorkSpecId;

    <init>(androidx.work.impl.ExecutionListener, java.lang.String, com.google.common.util.concurrent.ListenableFuture):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.Processor$FutureListener->mExecutionListener:androidx.work.impl.ExecutionListener
        // field-ref: androidx.work.impl.Processor$FutureListener->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.Processor$FutureListener->mFuture:com.google.common.util.concurrent.ListenableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=22, instructions=12, tries=1
        // type-ref: java.lang.Boolean
        // field-ref: androidx.work.impl.Processor$FutureListener->mFuture:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.Processor$FutureListener->mExecutionListener:androidx.work.impl.ExecutionListener
        // field-ref: androidx.work.impl.Processor$FutureListener->mWorkSpecId:java.lang.String
        // invoke: com.google.common.util.concurrent.ListenableFuture.get():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.work.impl.ExecutionListener.onExecuted(java.lang.String, boolean):void
    }
}
