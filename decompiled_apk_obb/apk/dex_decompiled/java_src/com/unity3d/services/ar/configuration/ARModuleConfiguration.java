package com.unity3d.services.ar.configuration;
// SourceFile: ARModuleConfiguration.java from classes2.dex
public class ARModuleConfiguration implements com.unity3d.services.ads.configuration.IAdsModuleConfiguration {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getAdUnitViewHandlers():java.util.Map {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "arview"
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.ar.view.ARViewHandler
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getWebAppApiClassList():java.lang.Class[] {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.ar.api.AR
    }
    public initCompleteState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public initErrorState(com.unity3d.services.core.configuration.Configuration, java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public initModuleState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // invoke: com.unity3d.services.ar.ARCheck.isFrameworkPresent():boolean
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.ar.ARUtils.isSupported(android.content.Context):int
    }
    public resetState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
