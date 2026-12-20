package com.unity3d.services.monetization.core.placementcontent;
// SourceFile: PlacementContentResultFactory.java from classes2.dex
public class PlacementContentResultFactory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.String, java.util.Map):com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "type"
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // type-ref: com.unity3d.services.monetization.placementcontent.core.NoFillPlacementContent
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent
        // type-ref: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContentResultFactory$1->$SwitchMap$com$unity3d$services$monetization$core$placementcontent$PlacementContentResultFactory$PlacementContentResultType:int[]
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContentResultFactory$PlacementContentResultType.parse(java.lang.String):com.unity3d.services.monetization.core.placementcontent.PlacementContentResultFactory$PlacementContentResultType
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContentResultFactory$PlacementContentResultType.ordinal():int
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.<init>(java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.core.NoFillPlacementContent.<init>(java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent.<init>(java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.ads.ShowAdPlacementContent.<init>(java.lang.String, java.util.Map):void
    }
}
