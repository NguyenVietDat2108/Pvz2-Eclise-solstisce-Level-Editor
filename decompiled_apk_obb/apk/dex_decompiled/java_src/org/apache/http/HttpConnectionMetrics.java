package org.apache.http;
// SourceFile: HttpConnectionMetrics.java from classes.dex
public  abstract interface HttpConnectionMetrics {
    public abstract getMetric(java.lang.String):java.lang.Object {
    }
    public abstract getReceivedBytesCount():long {
    }
    public abstract getRequestCount():long {
    }
    public abstract getResponseCount():long {
    }
    public abstract getSentBytesCount():long {
    }
    public abstract reset():void {
    }
}
