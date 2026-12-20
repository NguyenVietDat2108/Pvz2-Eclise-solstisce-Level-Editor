package com.unity3d.services.monetization.core.properties;
// SourceFile: ClientProperties.java from classes2.dex
public class ClientProperties {
    private static com.unity3d.services.monetization.IUnityMonetizationListener listener;
    private static boolean monetizationEnabled;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getListener():com.unity3d.services.monetization.IUnityMonetizationListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.core.properties.ClientProperties->listener:com.unity3d.services.monetization.IUnityMonetizationListener
    }
    public static isMonetizationEnabled():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.core.properties.ClientProperties->monetizationEnabled:boolean
    }
    public static setListener(com.unity3d.services.monetization.IUnityMonetizationListener):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.core.properties.ClientProperties->listener:com.unity3d.services.monetization.IUnityMonetizationListener
    }
    public static setMonetizationEnabled(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.core.properties.ClientProperties->monetizationEnabled:boolean
    }
}
