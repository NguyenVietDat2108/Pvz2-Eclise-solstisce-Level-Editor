package com.ea.nimble.mtx;
// SourceFile: INimbleMTX.java from classes.dex
public  abstract interface INimbleMTX {
    public static final java.lang.String NIMBLE_NOTIFICATION_MTX_REFRESH_CATALOG_FINISHED;
    public static final java.lang.String NIMBLE_NOTIFICATION_MTX_RESTORE_PURCHASED_TRANSACTIONS_FINISHED;
    public static final java.lang.String NIMBLE_NOTIFICATION_MTX_TRANSACTIONS_RECOVERED;
    public static final java.lang.String NOTIFICATION_DICTIONARY_KEY_TRANSACTIONID;

    public abstract finalizeTransaction(java.lang.String, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback):com.ea.nimble.Error {
    }
    public abstract getAvailableCatalogItems():java.util.List {
    }
    public abstract getPendingTransactions():java.util.List {
    }
    public abstract getPurchasedTransactions():java.util.List {
    }
    public abstract getRecoveredTransactions():java.util.List {
    }
    public abstract itemGranted(java.lang.String, com.ea.nimble.mtx.NimbleCatalogItem$ItemType, com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback):com.ea.nimble.Error {
    }
    public abstract purchaseItem(java.lang.String, com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback, java.lang.String):com.ea.nimble.Error {
    }
    public abstract refreshAvailableCatalogItems():void {
    }
    public abstract restorePurchasedTransactions():void {
    }
    public abstract resumeTransaction(java.lang.String, com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback, com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback):com.ea.nimble.Error {
    }
    public abstract setPlatformParameters(java.util.Map):void {
    }
}
