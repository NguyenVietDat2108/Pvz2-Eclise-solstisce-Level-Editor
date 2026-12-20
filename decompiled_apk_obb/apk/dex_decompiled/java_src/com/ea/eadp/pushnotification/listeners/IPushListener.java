package com.ea.eadp.pushnotification.listeners;
// SourceFile: IPushListener.java from classes.dex
public  abstract interface IPushListener {
    public abstract onConnectionError(int, java.lang.String):void {
    }
    public abstract onGetInAppSuccess(int, java.lang.String):void {
    }
    public abstract onRegistrationSuccess(int, java.lang.String):void {
    }
    public abstract onTrackingSuccess(int, java.lang.String):void {
    }
}
