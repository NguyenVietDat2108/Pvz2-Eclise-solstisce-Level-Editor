package com.applovin.mediation.adapter;
// from classes.dex
public  abstract interface MaxAdapter {
    public abstract getAdapterVersion():java.lang.String {
    }
    public abstract getSdkVersion():java.lang.String {
    }
    public abstract initialize(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity, com.applovin.mediation.adapter.MaxAdapter$OnCompletionListener):void {
    }
    public abstract isBeta():boolean {
    }
    public abstract onDestroy():void {
    }
}
