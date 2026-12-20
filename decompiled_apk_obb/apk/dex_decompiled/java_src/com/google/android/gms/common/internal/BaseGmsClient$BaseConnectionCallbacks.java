package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public  abstract interface BaseGmsClient$BaseConnectionCallbacks {
    public static final int CAUSE_DEAD_OBJECT_EXCEPTION;
    public static final int CAUSE_SERVICE_DISCONNECTED;

    public abstract onConnected(android.os.Bundle):void {
    }
    public abstract onConnectionSuspended(int):void {
    }
}
