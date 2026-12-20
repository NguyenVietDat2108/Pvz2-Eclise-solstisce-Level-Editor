package com.ea.nimble;
// SourceFile: NetworkConnectionHandle.java from classes.dex
public  abstract interface NetworkConnectionHandle {
    public abstract cancel():void {
    }
    public abstract getCompletionCallback():com.ea.nimble.NetworkConnectionCallback {
    }
    public abstract getHeaderCallback():com.ea.nimble.NetworkConnectionCallback {
    }
    public abstract getProgressCallback():com.ea.nimble.NetworkConnectionCallback {
    }
    public abstract getRequest():com.ea.nimble.IHttpRequest {
    }
    public abstract getResponse():com.ea.nimble.IHttpResponse {
    }
    public abstract setCompletionCallback(com.ea.nimble.NetworkConnectionCallback):void {
    }
    public abstract setHeaderCallback(com.ea.nimble.NetworkConnectionCallback):void {
    }
    public abstract setProgressCallback(com.ea.nimble.NetworkConnectionCallback):void {
    }
    public abstract waitOn():void {
    }
}
