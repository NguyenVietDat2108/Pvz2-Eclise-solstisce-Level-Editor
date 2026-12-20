package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: ClientHealthMetricsStore.java from classes.dex
public  abstract interface ClientHealthMetricsStore {
    public abstract loadClientMetrics():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
    }
    public abstract recordLogEventDropped(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, java.lang.String):void {
    }
    public abstract resetClientMetrics():void {
    }
}
