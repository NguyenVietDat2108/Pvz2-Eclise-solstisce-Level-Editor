package com.ea.nimble;
// SourceFile: INetwork.java from classes.dex
public  abstract interface INetwork {
    public abstract forceRedetectNetworkStatus():void {
    }
    public abstract getStatus():com.ea.nimble.Network$Status {
    }
    public abstract isNetworkWifi():boolean {
    }
    public abstract sendDeleteRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
    }
    public abstract sendGetRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
    }
    public abstract sendPostRequest(java.net.URL, java.util.HashMap, byte[], com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
    }
    public abstract sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle {
    }
    public abstract sendRequest(com.ea.nimble.HttpRequest, com.ea.nimble.NetworkConnectionCallback, com.ea.nimble.IOperationalTelemetryDispatch):com.ea.nimble.NetworkConnectionHandle {
    }
}
