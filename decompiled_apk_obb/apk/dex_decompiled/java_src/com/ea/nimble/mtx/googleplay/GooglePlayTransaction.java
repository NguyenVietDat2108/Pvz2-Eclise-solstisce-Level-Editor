package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlayTransaction.java from classes.dex
public class GooglePlayTransaction implements com.ea.nimble.mtx.NimbleMTXTransaction, java.io.Externalizable {
    java.util.Map mAdditionalInfo;
    com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem mCatalogItem;
    java.lang.String mDeveloperPayload;
    java.lang.Exception mError;
    com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState mFailedState;
    com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback mFinalizeCallback;
    com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState mGooglePlayTransactionState;
    boolean mIsRecorded;
    com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback mItemGrantedCallback;
    java.lang.String mItemSku;
    java.lang.String mNonce;
    float mPriceDecimal;
    com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback mPurchaseCallback;
    java.lang.String mReceipt;
    java.util.Date mTimeStamp;
    java.lang.String mTransactionId;
    com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType mTransactionType;

    public <init>():void {
        // registers=4, insnsUnits=52, instructions=27, tries=0
        // const-string: ""
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTimeStamp:java.util.Date
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->UNDEFINED:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFinalizeCallback:com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->PURCHASE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mDeveloperPayload:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public getAdditionalInfo():java.util.Map {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDeveloperPayload():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mDeveloperPayload:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getError():java.lang.Exception {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getItemSellId():java.lang.String {
        // registers=5, insnsUnits=103, instructions=51, tries=0
        // const-string: "sellId"
        // const-string: "getItemSellId(): Unable to acquire sell id for transaction with SKU: "
        // const-string: ""
        // type-ref: com.ea.nimble.mtx.NimbleCatalogItem
        // type-ref: java.io.Serializable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.NimbleMTX.getComponent():com.ea.nimble.mtx.INimbleMTX
        // invoke: com.ea.nimble.mtx.INimbleMTX.getAvailableCatalogItems():java.util.List
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.NimbleCatalogItem.getSku():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.NimbleCatalogItem.getSellId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getItemSku():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getNonce():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getPriceDecimal():float {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPriceDecimal:float
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getReceipt():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTimeStamp():java.util.Date {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTimeStamp:java.util.Date
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTransactionId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTransactionState():com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState {
        // registers=3, insnsUnits=60, instructions=23, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$1->$SwitchMap$com$ea$nimble$mtx$googleplay$GooglePlayTransaction$GooglePlayTransactionState:int[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->UNDEFINED:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->UNDEFINED:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->COMPLETE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_PLATFORM_CONSUMPTION:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_VERIFICATION:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_PLATFORM_RESPONSE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_PREPURCHASE_INFO:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState.ordinal():int
    }
    public getTransactionType():com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->PURCHASE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public readExternal(java.io.ObjectInput):void {
        // registers=3, insnsUnits=102, instructions=51, tries=1
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // type-ref: java.util.Date
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: java.util.Map
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTimeStamp:java.util.Date
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mDeveloperPayload:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readFloat():float
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readBoolean():boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=70, instructions=31, tries=0
        // const-string: "GooglePlayTransaction: SKU("
        // const-string: ") State("
        // const-string: "null"
        // const-string: ") Receipt("
        // const-string: ") TimeStamp("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getReceipt():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTimeStamp():java.util.Date
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeExternal(java.io.ObjectOutput):void {
        // registers=3, insnsUnits=94, instructions=40, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionType:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTimeStamp:java.util.Date
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mReceipt:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mNonce:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mCatalogItem:com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mDeveloperPayload:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeFloat(float):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeBoolean(boolean):void
    }
}
