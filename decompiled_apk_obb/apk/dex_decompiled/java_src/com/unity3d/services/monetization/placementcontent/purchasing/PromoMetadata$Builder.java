package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: PromoMetadata.java from classes2.dex
public final class PromoMetadata$Builder {
    private java.util.List costs;
    private java.util.Map customInfo;
    private java.util.Date impressionDate;
    private long offerDuration;
    private java.util.List payouts;
    private com.unity3d.services.purchasing.core.Product premiumProduct;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.<init>():void
    }
    static access$000(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.Date {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->impressionDate:java.util.Date
    }
    static access$100(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->offerDuration:long
    }
    static access$200(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):com.unity3d.services.purchasing.core.Product {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->premiumProduct:com.unity3d.services.purchasing.core.Product
    }
    static access$300(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->costs:java.util.List
    }
    static access$400(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->payouts:java.util.List
    }
    static access$500(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->customInfo:java.util.Map
    }
    public build():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata.<init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder, com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$1):void
    }
    public withCosts(java.util.List):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->costs:java.util.List
    }
    public withCustomInfo(java.util.Map):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->customInfo:java.util.Map
    }
    public withImpressionDate(java.util.Date):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->impressionDate:java.util.Date
    }
    public withOfferDuration(long):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->offerDuration:long
    }
    public withPayouts(java.util.List):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->payouts:java.util.List
    }
    public withPremiumProduct(com.unity3d.services.purchasing.core.Product):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder->premiumProduct:com.unity3d.services.purchasing.core.Product
    }
}
