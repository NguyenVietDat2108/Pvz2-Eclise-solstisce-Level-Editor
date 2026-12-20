package com.unity3d.services.purchasing.core;
// SourceFile: ITransactionListener.java from classes2.dex
public  abstract interface ITransactionListener {
    public abstract onTransactionComplete(com.unity3d.services.purchasing.core.TransactionDetails):void {
    }
    public abstract onTransactionError(com.unity3d.services.purchasing.core.TransactionErrorDetails):void {
    }
}
