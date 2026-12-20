package com.unity3d.services.core.configuration;
// SourceFile: IModuleConfiguration.java from classes2.dex
public  abstract interface IModuleConfiguration {
    public abstract getWebAppApiClassList():java.lang.Class[] {
    }
    public abstract initCompleteState(com.unity3d.services.core.configuration.Configuration):boolean {
    }
    public abstract initErrorState(com.unity3d.services.core.configuration.Configuration, java.lang.String, java.lang.String):boolean {
    }
    public abstract initModuleState(com.unity3d.services.core.configuration.Configuration):boolean {
    }
    public abstract resetState(com.unity3d.services.core.configuration.Configuration):boolean {
    }
}
