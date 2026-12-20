package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: PromoAdPlacementContent.java from classes2.dex
public class PromoAdPlacementContent extends com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent {
    private final com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata promoMetadata;

    public <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent->promoMetadata:com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
        // invoke: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent.<init>(java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadataUtilities.createPromoMetadataFromParamsMap(java.util.Map):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
    }
    protected getDefaultEventCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "PROMO"
    }
    public getMetadata():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent->promoMetadata:com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
    }
}
