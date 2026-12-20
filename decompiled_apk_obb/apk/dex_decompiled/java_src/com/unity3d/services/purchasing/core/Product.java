package com.unity3d.services.purchasing.core;
// SourceFile: Product.java from classes2.dex
public class Product {
    private java.lang.String isoCurrencyCode;
    private java.lang.String localizedDescription;
    private double localizedPrice;
    private java.lang.String localizedPriceString;
    private java.lang.String localizedTitle;
    private java.lang.String productId;
    private java.lang.String productType;

    private <init>(com.unity3d.services.purchasing.core.Product$Builder):void {
        // registers=4, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->productId:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedPriceString:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedTitle:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.Product->isoCurrencyCode:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedPrice:double
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedDescription:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.Product->productType:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$000(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$100(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$200(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$300(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$400(com.unity3d.services.purchasing.core.Product$Builder):double
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$500(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.access$600(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String
    }
    <init>(com.unity3d.services.purchasing.core.Product$Builder, com.unity3d.services.purchasing.core.Product$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.purchasing.core.Product.<init>(com.unity3d.services.purchasing.core.Product$Builder):void
    }
    public static newBuilder():com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.purchasing.core.Product$Builder
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.<init>(com.unity3d.services.purchasing.core.Product$1):void
    }
    public getIsoCurrencyCode():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->isoCurrencyCode:java.lang.String
    }
    public getLocalizedDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedDescription:java.lang.String
    }
    public getLocalizedPrice():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedPrice:double
    }
    public getLocalizedPriceString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedPriceString:java.lang.String
    }
    public getLocalizedTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->localizedTitle:java.lang.String
    }
    public getProductId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->productId:java.lang.String
    }
    public getProductType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product->productType:java.lang.String
    }
}
