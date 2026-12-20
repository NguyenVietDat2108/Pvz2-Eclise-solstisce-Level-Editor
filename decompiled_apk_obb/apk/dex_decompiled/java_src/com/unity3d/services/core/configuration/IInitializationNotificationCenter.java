package com.unity3d.services.core.configuration;
// SourceFile: IInitializationNotificationCenter.java from classes2.dex
public  abstract interface IInitializationNotificationCenter {
    public abstract addListener(com.unity3d.services.core.configuration.IInitializationListener):void {
    }
    public abstract removeListener(com.unity3d.services.core.configuration.IInitializationListener):void {
    }
    public abstract triggerOnSdkInitializationFailed(java.lang.String, int):void {
    }
    public abstract triggerOnSdkInitialized():void {
    }
}
