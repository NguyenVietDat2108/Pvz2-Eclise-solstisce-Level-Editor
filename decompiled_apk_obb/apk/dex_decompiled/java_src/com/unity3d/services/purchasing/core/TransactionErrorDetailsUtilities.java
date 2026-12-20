package com.unity3d.services.purchasing.core;
// SourceFile: TransactionErrorDetailsUtilities.java from classes2.dex
public final class TransactionErrorDetailsUtilities {
    public static final java.lang.String EXCEPTION_MESSAGE;
    public static final java.lang.String EXTRAS;
    public static final java.lang.String STORE;
    public static final java.lang.String STORE_SPECIFIC_ERROR_CODE;
    public static final java.lang.String TRANSACTION_ERROR;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getJSONObjectForTransactionErrorDetails(com.unity3d.services.purchasing.core.TransactionErrorDetails):org.json.JSONObject {
        // registers=4, insnsUnits=80, instructions=39, tries=1
        // const-string: "transactionError"
        // const-string: "exceptionMessage"
        // const-string: "store"
        // const-string: "storeSpecificErrorCode"
        // const-string: "extras"
        // const-string: "Could not generate JSON for Transaction Error Details: %s"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.getTransactionError():com.unity3d.services.purchasing.core.TransactionError
        // invoke: com.unity3d.services.purchasing.core.TransactionError.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.getExceptionMessage():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.getStore():com.unity3d.services.purchasing.core.Store
        // invoke: com.unity3d.services.purchasing.core.Store.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.getStoreSpecificErrorCode():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetails.getExtras():java.util.Map
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.mapToJsonObject(java.util.Map):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
    }
}
