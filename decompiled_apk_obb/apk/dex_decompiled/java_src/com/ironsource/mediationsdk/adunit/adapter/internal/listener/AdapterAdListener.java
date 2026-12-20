package com.ironsource.mediationsdk.adunit.adapter.internal.listener;
// from classes2.dex
public  abstract interface AdapterAdListener {
    public abstract onAdClicked():void {
    }
    public abstract onAdLoadFailed(com.ironsource.mediationsdk.adunit.adapter.utility.AdapterErrorType, int, java.lang.String):void {
    }
    public abstract onAdLoadSuccess():void {
    }
}
