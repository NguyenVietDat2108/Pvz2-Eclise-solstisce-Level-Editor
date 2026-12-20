package com.unity3d.services.purchasing.core;
// SourceFile: IPurchasingAdapter.java from classes2.dex
public  abstract interface IPurchasingAdapter {
    public abstract onPurchase(java.lang.String, com.unity3d.services.purchasing.core.ITransactionListener, java.util.Map):void {
    }
    public abstract retrieveProducts(com.unity3d.services.purchasing.core.IRetrieveProductsListener):void {
    }
}
