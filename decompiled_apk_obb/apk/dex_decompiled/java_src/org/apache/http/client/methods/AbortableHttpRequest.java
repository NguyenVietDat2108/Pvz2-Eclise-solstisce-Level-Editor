package org.apache.http.client.methods;
// SourceFile: AbortableHttpRequest.java from classes.dex
public  abstract interface AbortableHttpRequest {
    public abstract abort():void {
    }
    public abstract setConnectionRequest(org.apache.http.conn.ClientConnectionRequest):void {
    }
    public abstract setReleaseTrigger(org.apache.http.conn.ConnectionReleaseTrigger):void {
    }
}
