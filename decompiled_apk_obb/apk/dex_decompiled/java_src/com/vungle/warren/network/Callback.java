package com.vungle.warren.network;
// SourceFile: Callback.java from classes2.dex
public  abstract interface Callback {
    public abstract onFailure(com.vungle.warren.network.Call, java.lang.Throwable):void {
    }
    public abstract onResponse(com.vungle.warren.network.Call, com.vungle.warren.network.Response):void {
    }
}
