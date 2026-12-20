package com.unity3d.services.purchasing.core;
// SourceFile: TransactionErrorDetails.java from classes2.dex
public class TransactionErrorDetails {
    private java.lang.String exceptionMessage;
    private java.util.Map extras;
    private com.unity3d.services.purchasing.core.Store store;
    private java.lang.String storeSpecificErrorCode;
    private com.unity3d.services.purchasing.core.TransactionError transactionError;

    private <init>(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->transactionError:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->exceptionMessage:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->store:com.unity3d.services.purchasing.core.Store
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->storeSpecificErrorCode:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->extras:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.access$000(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):com.unity3d.services.purchasing.core.TransactionError
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.access$100(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.access$200(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):com.unity3d.services.purchasing.core.Store
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.access$300(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.access$400(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):java.util.Map
    }
    <init>(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder, com.unity3d.services.purchasing.core.TransactionErrorDetails$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.<init>(com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder):void
    }
    public static newBuilder():com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails$Builder.<init>(com.unity3d.services.purchasing.core.TransactionErrorDetails$1):void
    }
    public getExceptionMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->exceptionMessage:java.lang.String
    }
    public getExtras():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->extras:java.util.Map
    }
    public getStore():com.unity3d.services.purchasing.core.Store {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->store:com.unity3d.services.purchasing.core.Store
    }
    public getStoreSpecificErrorCode():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->storeSpecificErrorCode:java.lang.String
    }
    public getTransactionError():com.unity3d.services.purchasing.core.TransactionError {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionErrorDetails->transactionError:com.unity3d.services.purchasing.core.TransactionError
    }
}
