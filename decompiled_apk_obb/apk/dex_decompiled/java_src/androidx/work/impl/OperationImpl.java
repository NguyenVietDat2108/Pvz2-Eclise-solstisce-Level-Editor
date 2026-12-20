package androidx.work.impl;
// SourceFile: OperationImpl.java from classes.dex
public class OperationImpl implements androidx.work.Operation {
    private final androidx.work.impl.utils.futures.SettableFuture mOperationFuture;
    private final androidx.lifecycle.MutableLiveData mOperationState;

    public <init>():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // type-ref: androidx.lifecycle.MutableLiveData
        // field-ref: androidx.work.impl.OperationImpl->mOperationState:androidx.lifecycle.MutableLiveData
        // field-ref: androidx.work.impl.OperationImpl->mOperationFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.Operation->IN_PROGRESS:androidx.work.Operation$State$IN_PROGRESS
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.lifecycle.MutableLiveData.<init>():void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
    }
    public getResult():com.google.common.util.concurrent.ListenableFuture {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.OperationImpl->mOperationFuture:androidx.work.impl.utils.futures.SettableFuture
    }
    public getState():androidx.lifecycle.LiveData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.OperationImpl->mOperationState:androidx.lifecycle.MutableLiveData
    }
    public setState(androidx.work.Operation$State):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // type-ref: androidx.work.Operation$State$SUCCESS
        // type-ref: androidx.work.Operation$State$SUCCESS
        // type-ref: androidx.work.Operation$State$FAILURE
        // type-ref: androidx.work.Operation$State$FAILURE
        // field-ref: androidx.work.impl.OperationImpl->mOperationState:androidx.lifecycle.MutableLiveData
        // field-ref: androidx.work.impl.OperationImpl->mOperationFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.OperationImpl->mOperationFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.lifecycle.MutableLiveData.postValue(java.lang.Object):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.Operation$State$FAILURE.getThrowable():java.lang.Throwable
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
}
