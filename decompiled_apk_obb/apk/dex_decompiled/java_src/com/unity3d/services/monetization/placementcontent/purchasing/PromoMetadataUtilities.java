package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: PromoMetadataUtilities.java from classes2.dex
public class PromoMetadataUtilities {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createItemFromMap(java.util.Map):com.unity3d.services.monetization.placementcontent.purchasing.Item {
        // registers=4, insnsUnits=64, instructions=31, tries=0
        // const-string: "itemId"
        // const-string: "quantity"
        // const-string: "type"
        // type-ref: java.lang.String
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item.newBuilder():com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.withItemId(java.lang.String):com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.withQuantity(long):com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.withType(java.lang.String):com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.build():com.unity3d.services.monetization.placementcontent.purchasing.Item
    }
    private static createProductFromMap(java.util.Map):com.unity3d.services.purchasing.core.Product {
        // registers=4, insnsUnits=139, instructions=66, tries=0
        // const-string: "productId"
        // const-string: "isoCurrencyCode"
        // const-string: "localizedPriceString"
        // const-string: "localizedDescription"
        // const-string: "localizedTitle"
        // const-string: "localizedPrice"
        // const-string: "productType"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Double
        // type-ref: java.lang.String
        // invoke: com.unity3d.services.purchasing.core.Product.newBuilder():com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withProductId(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withIsoCurrencyCode(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withLocalizedPriceString(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withLocalizedDescription(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withLocalizedTitle(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Double.<init>(java.lang.String):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withLocalizedPrice(double):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.withProductType(java.lang.String):com.unity3d.services.purchasing.core.Product$Builder
        // invoke: com.unity3d.services.purchasing.core.Product$Builder.build():com.unity3d.services.purchasing.core.Product
    }
    public static createPromoMetadataFromParamsMap(java.util.Map):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata {
        // registers=5, insnsUnits=142, instructions=68, tries=0
        // const-string: "impressionDate"
        // const-string: "offerDuration"
        // const-string: "costs"
        // const-string: "payouts"
        // const-string: "product"
        // const-string: "userInfo"
        // type-ref: java.lang.Long
        // type-ref: java.util.Date
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata.newBuilder():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.Date.<init>(long):void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.withImpressionDate(java.util.Date):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Long.valueOf(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.withOfferDuration(long):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadataUtilities.getItemListFromList(java.util.List):java.util.List
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.withCosts(java.util.List):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadataUtilities.getItemListFromList(java.util.List):java.util.List
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.withPayouts(java.util.List):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadataUtilities.createProductFromMap(java.util.Map):com.unity3d.services.purchasing.core.Product
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.withPremiumProduct(com.unity3d.services.purchasing.core.Product):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.withCustomInfo(java.util.Map):com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata$Builder.build():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
    }
    private static getItemListFromList(java.util.List):java.util.List {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadataUtilities.createItemFromMap(java.util.Map):com.unity3d.services.monetization.placementcontent.purchasing.Item
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
