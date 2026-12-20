package com.applovin.sdk;
// from classes.dex
public  abstract interface AppLovinVariableService {
    public abstract getBoolean(java.lang.String):boolean {
    }
    public abstract getBoolean(java.lang.String, boolean):boolean {
    }
    public abstract getString(java.lang.String):java.lang.String {
    }
    public abstract getString(java.lang.String, java.lang.String):java.lang.String {
    }
    public abstract loadVariables():void {
    }
    public abstract setOnVariablesUpdateListener(com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener):void {
    }
}
