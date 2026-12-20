package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public  abstract interface OfferwallListener {
    public abstract onGetOfferwallCreditsFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onOfferwallAdCredited(int, int, boolean):boolean {
    }
    public abstract onOfferwallAvailable(boolean):void {
    }
    public abstract onOfferwallClosed():void {
    }
    public abstract onOfferwallOpened():void {
    }
    public abstract onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
}
