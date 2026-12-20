package com.applovin.mediation.adapters;
// from classes.dex
public abstract class MediationAdapterBase implements com.applovin.mediation.adapter.MaxAdapter {
    private boolean alwaysRewardUser;
    private final com.applovin.impl.sdk.r mLogger;
    private final com.applovin.impl.sdk.k mSdk;
    private final java.lang.String mTag;
    private final com.applovin.sdk.AppLovinSdk mWrappingSdk;
    private com.applovin.mediation.MaxReward reward;

    public <init>(com.applovin.sdk.AppLovinSdk):void {
        // registers=2, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mWrappingSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    protected static mediationTag():java.lang.String {
        // registers=2, insnsUnits=20, instructions=9, tries=0
        // const-string: "AppLovinSdk_"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected checkActivities(android.content.Context, java.lang.Class[]):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected checkExistence(java.lang.Class[]):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // const-string: "Found: "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.log(java.lang.String):void
    }
    protected configureReward(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters):void {
        // registers=5, insnsUnits=66, instructions=31, tries=0
        // const-string: "always_reward_user"
        // const-string: "amount"
        // const-string: "currency"
        // const-string: ""
        // const-string: "Creating reward: "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->alwaysRewardUser:boolean
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->reward:com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getServerParameters():android.os.Bundle
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.isTesting():boolean
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getBoolean(java.lang.String, boolean, android.os.Bundle):boolean
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getInt(java.lang.String, int, android.os.Bundle):int
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getString(java.lang.String, java.lang.String, android.os.Bundle):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.log(java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.create(int, java.lang.String):com.applovin.mediation.MaxReward
    }
    protected d(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected e(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    protected e(java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    protected getReward():com.applovin.mediation.MaxReward {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->reward:com.applovin.mediation.MaxReward
        // invoke: com.applovin.impl.mediation.MaxRewardImpl.createDefault():com.applovin.mediation.MaxReward
    }
    getVersionString(java.lang.Class, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "Failed to retrieve version string."
        // invoke: com.applovin.impl.sdk.utils.Utils.getString(java.lang.Class, java.lang.String):java.lang.String
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.log(java.lang.String):void
    }
    protected getWrappingSdk():com.applovin.sdk.AppLovinSdk {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mWrappingSdk:com.applovin.sdk.AppLovinSdk
    }
    protected i(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    public isBeta():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected log(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    protected log(java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    protected shouldAlwaysRewardUser():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->alwaysRewardUser:boolean
    }
    protected userError(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.userError(java.lang.String, java.lang.Throwable):void
    }
    protected userError(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    protected w(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mLogger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.mediation.adapters.MediationAdapterBase->mTag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
}
