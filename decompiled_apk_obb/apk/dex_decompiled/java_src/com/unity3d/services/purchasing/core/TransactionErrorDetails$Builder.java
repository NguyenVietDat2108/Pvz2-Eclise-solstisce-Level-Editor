package com.unity3d.services.purchasing.core;
// SourceFile: TransactionErrorDetails.java from classes2.dex
public final class TransactionErrorDetails$Builder {
    private java.lang.String exceptionMessage;
    private java.util.Map extras;
    private com.unity3d.services.purchasing.core.Store store;
    private java.lang.String storeSpecificErrorCode;
    private com.unity3d.services.purchasing.core.TransactionError transactionError;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->extras:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    <init>(com.unity3d.services.purchasing.core.TransactionErrorDetails$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.<init>():void
    }
    static access$000(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):com.unity3d.services.purchasing.core.TransactionError {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->transactionError:com.unity3d.services.purchasing.core.TransactionError
    }
    static access$100(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->exceptionMessage:java.lang.String
    }
    static access$200(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):com.unity3d.services.purchasing.core.Store {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->store:com.unity3d.services.purchasing.core.Store
    }
    static access$300(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->storeSpecificErrorCode:java.lang.String
    }
    static access$400(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->extras:java.util.Map
    }
    public build():com.unity3d.services.purchasing.core.TransactionErrorDetails {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.<init>(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder, com.unity3d.services.purchasing.core.TransactionErrorDetails$1):void
    }
    public putExtra(java.lang.String, java.lang.Object):com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->extras:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putExtras(java.util.Map):com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->extras:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public withExceptionMessage(java.lang.String):com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->exceptionMessage:java.lang.String
    }
    public withStore(com.unity3d.services.purchasing.core.Store):com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->store:com.unity3d.services.purchasing.core.Store
    }
    public withStoreSpecificErrorCode(java.lang.String):com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->storeSpecificErrorCode:java.lang.String
    }
    public withTransactionError(com.unity3d.services.purchasing.core.TransactionError):com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder->transactionError:com.unity3d.services.purchasing.core.TransactionError
    }
}
