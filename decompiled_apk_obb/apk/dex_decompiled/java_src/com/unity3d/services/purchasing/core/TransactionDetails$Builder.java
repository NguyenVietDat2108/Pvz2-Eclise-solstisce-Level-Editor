package com.unity3d.services.purchasing.core;
// SourceFile: TransactionDetails.java from classes2.dex
public final class TransactionDetails$Builder {
    private java.lang.String currency;
    private java.util.Map extras;
    private java.math.BigDecimal price;
    private java.lang.String productId;
    private java.lang.String receipt;
    private java.lang.String transactionId;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->extras:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    <init>(com.unity3d.services.purchasing.core.TransactionDetails$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.<init>():void
    }
    static access$000(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->productId:java.lang.String
    }
    static access$100(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->transactionId:java.lang.String
    }
    static access$200(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->receipt:java.lang.String
    }
    static access$300(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->extras:java.util.Map
    }
    static access$400(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.math.BigDecimal {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->price:java.math.BigDecimal
    }
    static access$500(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->currency:java.lang.String
    }
    public build():com.unity3d.services.purchasing.core.TransactionDetails {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.purchasing.core.TransactionDetails
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.<init>(com.unity3d.services.purchasing.core.TransactionDetails$Builder, com.unity3d.services.purchasing.core.TransactionDetails$1):void
    }
    public putExtra(java.lang.String, java.lang.Object):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->extras:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public withCurrency(java.lang.String):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->currency:java.lang.String
    }
    public withPrice(double):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.math.BigDecimal
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->price:java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(double):void
    }
    public withPrice(java.math.BigDecimal):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->price:java.math.BigDecimal
    }
    public withProductId(java.lang.String):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->productId:java.lang.String
    }
    public withReceipt(java.lang.String):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->receipt:java.lang.String
    }
    public withTransactionId(java.lang.String):com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder->transactionId:java.lang.String
    }
}
