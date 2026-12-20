package com.unity3d.services.purchasing.core.configuration;
// SourceFile: PurchasingModuleConfiguration.java from classes2.dex
public class PurchasingModuleConfiguration implements com.unity3d.services.core.configuration.IModuleConfiguration {
    private static final java.lang.Class[] WEB_APP_API_CLASS_LIST;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing
        // field-ref: com.unity3d.services.purchasing.core.configuration.PurchasingModuleConfiguration->WEB_APP_API_CLASS_LIST:java.lang.Class[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getWebAppApiClassList():java.lang.Class[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.configuration.PurchasingModuleConfiguration->WEB_APP_API_CLASS_LIST:java.lang.Class[]
    }
    public initCompleteState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public initErrorState(com.unity3d.services.core.configuration.Configuration, java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public initModuleState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public resetState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
