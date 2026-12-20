package com.ironsource.mediationsdk.adunit.adapter.internal;
// from classes2.dex
public abstract class BaseAdAdapter {
    private final com.ironsource.mediationsdk.IronSource$AD_UNIT mAdUnit;
    private final com.ironsource.mediationsdk.model.NetworkSettings mNetworkSettings;

    public <init>(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.model.NetworkSettings):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter->mAdUnit:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter->mNetworkSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: java.lang.Object.<init>():void
    }
    public getNetworkAdapter():com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter->mNetworkSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter->mAdUnit:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // invoke: com.ironsource.mediationsdk.d.a():com.ironsource.mediationsdk.d
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.IronSource$AD_UNIT):com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface
    }
    public abstract loadAd(com.ironsource.mediationsdk.adunit.adapter.utility.AdData, android.app.Activity, java.lang.Object):void {
    }
    public releaseMemory():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
