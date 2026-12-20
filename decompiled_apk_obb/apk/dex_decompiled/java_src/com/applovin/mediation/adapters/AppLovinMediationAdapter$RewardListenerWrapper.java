package com.applovin.mediation.adapters;
// from classes.dex
abstract class AppLovinMediationAdapter$RewardListenerWrapper implements com.applovin.sdk.AppLovinAdRewardListener {
    protected boolean isFullyWatched;
    final com.applovin.mediation.adapters.AppLovinMediationAdapter this$0;

    private <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapters.AppLovinMediationAdapter$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter):void
    }
    public userDeclinedToViewAd(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "User declined to view rewarded ad"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
    }
    public userOverQuota(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "User is over quota: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
    }
    public userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "Reward rejected: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
    }
    public userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=8, insnsUnits=106, instructions=51, tries=1
        // const-string: "currency"
        // const-string: "amount"
        // const-string: "Failed to parse AppLovin reward amount: "
        // const-string: "Rewarded verified: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.create(int, java.lang.String):com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.createDefault():com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$800(com.applovin.mediation.adapters.AppLovinMediationAdapter):com.applovin.mediation.MaxReward
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
    }
    public validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "Reward validation request failed with code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
    }
}
