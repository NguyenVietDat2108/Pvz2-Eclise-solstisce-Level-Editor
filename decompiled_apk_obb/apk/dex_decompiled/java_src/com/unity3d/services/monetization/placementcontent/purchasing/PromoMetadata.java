package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: PromoMetadata.java from classes2.dex
public class PromoMetadata {
    private java.util.List costs;
    private java.util.Map customInfo;
    private java.util.Date impressionDate;
    private long offerDuration;
    private java.util.List payouts;
    private com.unity3d.services.purchasing.core.Product premiumProduct;

    private <init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->impressionDate:java.util.Date
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->offerDuration:long
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->premiumProduct:com.unity3d.services.purchasing.core.Product
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->costs:java.util.List
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->payouts:java.util.List
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->customInfo:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.access$000(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.Date
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.access$100(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):long
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.access$200(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):com.unity3d.services.purchasing.core.Product
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.access$300(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.List
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.access$400(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.List
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.access$500(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):java.util.Map
    }
    <init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder, com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata.<init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder):void
    }
    public static newBuilder():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.<init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$1):void
    }
    public getCost():com.unity3d.services.monetization.placementcontent.purchasing.Item {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->costs:java.util.List
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->costs:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getCosts():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->costs:java.util.List
    }
    public getCustomInfo():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->customInfo:java.util.Map
    }
    public getImpressionDate():java.util.Date {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->impressionDate:java.util.Date
    }
    public getOfferDuration():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->offerDuration:long
    }
    public getPayout():com.unity3d.services.monetization.placementcontent.purchasing.Item {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->payouts:java.util.List
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->payouts:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getPayouts():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->payouts:java.util.List
    }
    public getPremiumProduct():com.unity3d.services.purchasing.core.Product {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata->premiumProduct:com.unity3d.services.purchasing.core.Product
    }
}
