package com.ea.nimble;
// SourceFile: ISynergyResponse.java from classes.dex
public  abstract interface ISynergyResponse {
    public abstract getError():java.lang.Exception {
    }
    public abstract getHttpResponse():com.ea.nimble.IHttpResponse {
    }
    public abstract getJsonData():java.util.Map {
    }
    public abstract isCompleted():boolean {
    }
}
