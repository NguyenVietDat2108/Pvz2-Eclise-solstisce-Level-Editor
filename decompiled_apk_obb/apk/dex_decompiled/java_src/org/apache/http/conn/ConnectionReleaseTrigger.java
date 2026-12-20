package org.apache.http.conn;
// SourceFile: ConnectionReleaseTrigger.java from classes.dex
public  abstract interface ConnectionReleaseTrigger {
    public abstract abortConnection():void {
    }
    public abstract releaseConnection():void {
    }
}
