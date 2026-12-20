package com.unity3d.services.purchasing.core;
// SourceFile: Product.java from classes2.dex
public final class Product$Builder {
    private java.lang.String isoCurrencyCode;
    private java.lang.String localizedDescription;
    private double localizedPrice;
    private java.lang.String localizedPriceString;
    private java.lang.String localizedTitle;
    private java.lang.String productId;
    private java.lang.String productType;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.purchasing.core.Product$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.<init>():void
    }
    static access$000(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->productId:java.lang.String
    }
    static access$100(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedPriceString:java.lang.String
    }
    static access$200(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedTitle:java.lang.String
    }
    static access$300(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->isoCurrencyCode:java.lang.String
    }
    static access$400(com.unity3d.services.purchasing.core.Product$Builder):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedPrice:double
    }
    static access$500(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedDescription:java.lang.String
    }
    static access$600(com.unity3d.services.purchasing.core.Product$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->productType:java.lang.String
    }
    public build():com.unity3d.services.purchasing.core.Product {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.purchasing.core.Product
        // invoke: com.unity3d.services.purchasing.core.Product.<init>(com.unity3d.services.purchasing.core.Product$Builder, com.unity3d.services.purchasing.core.Product$1):void
    }
    public withIsoCurrencyCode(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->isoCurrencyCode:java.lang.String
    }
    public withLocalizedDescription(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedDescription:java.lang.String
    }
    public withLocalizedPrice(double):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedPrice:double
    }
    public withLocalizedPriceString(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedPriceString:java.lang.String
    }
    public withLocalizedTitle(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->localizedTitle:java.lang.String
    }
    public withProductId(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->productId:java.lang.String
    }
    public withProductType(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.Product$Builder->productType:java.lang.String
    }
}
