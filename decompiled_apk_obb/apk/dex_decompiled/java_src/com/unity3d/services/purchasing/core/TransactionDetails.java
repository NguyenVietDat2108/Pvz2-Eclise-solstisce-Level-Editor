package com.unity3d.services.purchasing.core;
// SourceFile: TransactionDetails.java from classes2.dex
public class TransactionDetails {
    private java.lang.String currency;
    private java.util.Map extras;
    private java.math.BigDecimal price;
    private java.lang.String productId;
    private java.lang.String receipt;
    private java.lang.String transactionId;

    private <init>(com.unity3d.services.purchasing.core.TransactionDetails$Builder):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->productId:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->transactionId:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->receipt:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->extras:java.util.Map
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->price:java.math.BigDecimal
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->currency:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.access$000(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.access$100(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.access$200(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.access$300(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.util.Map
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.access$400(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.math.BigDecimal
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.access$500(com.unity3d.services.purchasing.core.TransactionDetails$Builder):java.lang.String
    }
    <init>(com.unity3d.services.purchasing.core.TransactionDetails$Builder, com.unity3d.services.purchasing.core.TransactionDetails$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails.<init>(com.unity3d.services.purchasing.core.TransactionDetails$Builder):void
    }
    public static newBuilder():com.unity3d.services.purchasing.core.TransactionDetails$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.purchasing.core.TransactionDetails$Builder
        // invoke: com.unity3d.services.purchasing.core.TransactionDetails$Builder.<init>(com.unity3d.services.purchasing.core.TransactionDetails$1):void
    }
    public getCurrency():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->currency:java.lang.String
    }
    public getExtras():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->extras:java.util.Map
    }
    public getPrice():java.math.BigDecimal {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->price:java.math.BigDecimal
    }
    public getProductId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->productId:java.lang.String
    }
    public getReceipt():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->receipt:java.lang.String
    }
    public getTransactionId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.TransactionDetails->transactionId:java.lang.String
    }
}
