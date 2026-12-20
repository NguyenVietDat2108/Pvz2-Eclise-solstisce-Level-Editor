package com.ea.nimble;
// SourceFile: IHttpResponse.java from classes.dex
public  abstract interface IHttpResponse {
    public abstract getDataStream():java.io.InputStream {
    }
    public abstract getDownloadedContentLength():long {
    }
    public abstract getError():java.lang.Exception {
    }
    public abstract getExpectedContentLength():long {
    }
    public abstract getHeaders():java.util.Map {
    }
    public abstract getLastModified():java.util.Date {
    }
    public abstract getStatusCode():int {
    }
    public abstract getUrl():java.net.URL {
    }
    public abstract isCompleted():boolean {
    }
}
