package com.unity3d.services.monetization.placementcontent.core;
// SourceFile: RewardablePlacementContent.java from classes2.dex
public class RewardablePlacementContent extends com.unity3d.services.monetization.placementcontent.core.PlacementContent {
    private boolean isRewarded;
    private java.lang.String rewardId;

    public <init>(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "rewarded"
        // const-string: "rewardId"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.RewardablePlacementContent->isRewarded:boolean
        // field-ref: com.unity3d.services.monetization.placementcontent.core.RewardablePlacementContent->rewardId:java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.<init>(java.lang.String, java.util.Map):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getRewardId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.RewardablePlacementContent->rewardId:java.lang.String
    }
    public isRewarded():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.RewardablePlacementContent->isRewarded:boolean
    }
}
