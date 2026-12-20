package com.ea.nimble;
// SourceFile: ISynergyIdManager.java from classes.dex
public  abstract interface ISynergyIdManager {
    public abstract getAnonymousSynergyId():java.lang.String {
    }
    public abstract getSynergyId():java.lang.String {
    }
    public abstract login(java.lang.String, java.lang.String):com.ea.nimble.SynergyIdManagerError {
    }
    public abstract logout(java.lang.String):com.ea.nimble.SynergyIdManagerError {
    }
}
