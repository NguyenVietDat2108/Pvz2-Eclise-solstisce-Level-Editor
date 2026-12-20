package com.ea.nimble;
// SourceFile: SynergyNetworkConnectionHandle.java from classes.dex
public  abstract interface SynergyNetworkConnectionHandle {
    public abstract cancel():void {
    }
    public abstract getCompletionCallback():com.ea.nimble.SynergyNetworkConnectionCallback {
    }
    public abstract getHeaderCallback():com.ea.nimble.SynergyNetworkConnectionCallback {
    }
    public abstract getProgressCallback():com.ea.nimble.SynergyNetworkConnectionCallback {
    }
    public abstract getRequest():com.ea.nimble.ISynergyRequest {
    }
    public abstract getResponse():com.ea.nimble.ISynergyResponse {
    }
    public abstract setCompletionCallback(com.ea.nimble.SynergyNetworkConnectionCallback):void {
    }
    public abstract setHeaderCallback(com.ea.nimble.SynergyNetworkConnectionCallback):void {
    }
    public abstract setProgressCallback(com.ea.nimble.SynergyNetworkConnectionCallback):void {
    }
    public abstract waitOn():void {
    }
}
