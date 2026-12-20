package com.google.android.datatransport.runtime.backends;
// SourceFile: TransportBackend.java from classes.dex
public  abstract interface TransportBackend {
    public abstract decorate(com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.EventInternal {
    }
    public abstract send(com.google.android.datatransport.runtime.backends.BackendRequest):com.google.android.datatransport.runtime.backends.BackendResponse {
    }
}
