package com.google.android.datatransport;
// SourceFile: Transport.java from classes.dex
public  abstract interface Transport {
    public abstract schedule(com.google.android.datatransport.Event, com.google.android.datatransport.TransportScheduleCallback):void {
    }
    public abstract send(com.google.android.datatransport.Event):void {
    }
}
