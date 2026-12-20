package com.ea.nimble;
// SourceFile: ISynergyNetwork.java from classes.dex
public  abstract interface ISynergyNetwork {
    public abstract sendGetRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle {
    }
    public abstract sendPostRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.ISynergyRequest$IJsonData, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle {
    }
    public abstract sendPostRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.ISynergyRequest$IJsonData, com.ea.nimble.SynergyNetworkConnectionCallback, java.util.Map):com.ea.nimble.SynergyNetworkConnectionHandle {
    }
    public abstract sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void {
    }
}
