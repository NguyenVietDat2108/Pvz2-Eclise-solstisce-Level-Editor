package com.unity3d.services.purchasing.core;
// SourceFile: TransactionDetailsUtilities.java from classes2.dex
public final class TransactionDetailsUtilities {
    public static final java.lang.String CURRENCY;
    public static final java.lang.String EXTRAS;
    public static final java.lang.String PRICE;
    public static final java.lang.String PRODUCT_ID;
    public static final java.lang.String RECEIPT;
    public static final java.lang.String TRANSACTION_ID;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getEventDataForTransactionDetails(com.unity3d.services.purchasing.core.TransactionDetails):java.util.Map {
        // registers=4, insnsUnits=60, instructions=27, tries=0
        // const-string: "transactionId"
        // const-string: "productId"
        // const-string: "price"
        // const-string: "currency"
        // const-string: "receipt"
        // const-string: "extras"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getTransactionId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getProductId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getPrice():java.math.BigDecimal
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getCurrency():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getReceipt():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getExtras():java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getJSONObjectForTransactionDetails(com.unity3d.services.purchasing.core.TransactionDetails):org.json.JSONObject {
        // registers=4, insnsUnits=81, instructions=39, tries=1
        // const-string: "transactionId"
        // const-string: "productId"
        // const-string: "price"
        // const-string: "currency"
        // const-string: "receipt"
        // const-string: "extras"
        // const-string: "Could not generate JSON for transaction details: %s"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getTransactionId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getProductId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getPrice():java.math.BigDecimal
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getCurrency():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getReceipt():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.getExtras():java.util.Map
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.mapToJsonObject(java.util.Map):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
    }
}
