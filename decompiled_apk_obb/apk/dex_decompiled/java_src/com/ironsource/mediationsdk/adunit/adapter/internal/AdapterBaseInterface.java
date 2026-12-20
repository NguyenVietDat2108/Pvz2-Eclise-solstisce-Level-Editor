package com.ironsource.mediationsdk.adunit.adapter.internal;
// from classes2.dex
public  abstract interface AdapterBaseInterface {
    public abstract getAdapterVersion():java.lang.String {
    }
    public abstract getNetworkSDKVersion():java.lang.String {
    }
    public abstract init(com.ironsource.mediationsdk.adunit.adapter.utility.AdData, android.content.Context, com.ironsource.mediationsdk.adunit.adapter.listener.NetworkInitializationListener):void {
    }
}
