package com.ea.nimble;
// SourceFile: IHttpRequest.java from classes.dex
public  abstract interface IHttpRequest {
    public abstract getData():byte[] {
    }
    public abstract getHeaders():java.util.Map {
    }
    public abstract getMethod():com.ea.nimble.IHttpRequest$Method {
    }
    public abstract getRunInBackground():boolean {
    }
    public abstract getTargetFilePath():java.lang.String {
    }
    public abstract getTimeout():double {
    }
    public abstract getUrl():java.net.URL {
    }
}
