package com.ea.nimble.mtx;
// SourceFile: NimbleMTXTransaction.java from classes.dex
public  abstract interface NimbleMTXTransaction {
    public abstract getAdditionalInfo():java.util.Map {
    }
    public abstract getError():java.lang.Exception {
    }
    public abstract getItemSellId():java.lang.String {
    }
    public abstract getItemSku():java.lang.String {
    }
    public abstract getPriceDecimal():float {
    }
    public abstract getReceipt():java.lang.String {
    }
    public abstract getTimeStamp():java.util.Date {
    }
    public abstract getTransactionId():java.lang.String {
    }
    public abstract getTransactionState():com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState {
    }
    public abstract getTransactionType():com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType {
    }
}
