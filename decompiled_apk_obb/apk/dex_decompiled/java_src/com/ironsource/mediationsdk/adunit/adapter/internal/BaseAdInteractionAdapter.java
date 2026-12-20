package com.ironsource.mediationsdk.adunit.adapter.internal;
// from classes2.dex
public abstract class BaseAdInteractionAdapter extends com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter {
    public <init>(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.model.NetworkSettings):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter.<init>(com.ironsource.mediationsdk.IronSource$AD_UNIT, com.ironsource.mediationsdk.model.NetworkSettings):void
    }
    public abstract isAdAvailable(com.ironsource.mediationsdk.adunit.adapter.utility.AdData):boolean {
    }
    public abstract showAd(com.ironsource.mediationsdk.adunit.adapter.utility.AdData, com.ironsource.mediationsdk.adunit.adapter.internal.listener.AdapterAdInteractionListener):void {
    }
}
