package com.ironsource.mediationsdk.adunit.adapter;
// from classes2.dex
public abstract class BaseAdapter implements com.ironsource.mediationsdk.adunit.adapter.AdapterDebugInterface, com.ironsource.mediationsdk.adunit.adapter.internal.AdapterBaseInterface, com.ironsource.mediationsdk.adunit.adapter.internal.AdapterConsentInterface, com.ironsource.mediationsdk.adunit.adapter.internal.AdapterMetaDataInterface, com.ironsource.mediationsdk.adunit.adapter.internal.AdapterSettingsInterface {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getLoadWhileShowSupportedState(com.ironsource.mediationsdk.model.NetworkSettings):com.ironsource.mediationsdk.LoadWhileShowSupportState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->NONE:com.ironsource.mediationsdk.LoadWhileShowSupportState
    }
    public setAdapterDebug(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setConsent(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setMetaData(java.lang.String, java.util.List):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
