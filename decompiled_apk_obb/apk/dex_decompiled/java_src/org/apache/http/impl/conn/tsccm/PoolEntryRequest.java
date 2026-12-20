package org.apache.http.impl.conn.tsccm;
// SourceFile: PoolEntryRequest.java from classes.dex
public  abstract interface PoolEntryRequest {
    public abstract abortRequest():void {
    }
    public abstract getPoolEntry(long, java.util.concurrent.TimeUnit):org.apache.http.impl.conn.tsccm.BasicPoolEntry {
    }
}
