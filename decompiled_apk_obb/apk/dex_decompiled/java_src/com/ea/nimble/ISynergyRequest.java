package com.ea.nimble;
// SourceFile: ISynergyRequest.java from classes.dex
public  abstract interface ISynergyRequest {
    public abstract getApi():java.lang.String {
    }
    public abstract getBaseUrl():java.lang.String {
    }
    public abstract getHttpRequest():com.ea.nimble.IHttpRequest {
    }
    public abstract getJsonData():com.ea.nimble.ISynergyRequest$IJsonData {
    }
    public abstract getUrlParameters():java.util.Map {
    }
}
