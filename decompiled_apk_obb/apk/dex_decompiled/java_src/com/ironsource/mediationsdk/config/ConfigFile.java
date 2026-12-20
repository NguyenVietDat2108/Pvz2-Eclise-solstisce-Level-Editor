package com.ironsource.mediationsdk.config;
// from classes2.dex
public class ConfigFile {
    private static com.ironsource.mediationsdk.config.ConfigFile mInstance;
    private java.lang.String mPluginFrameworkVersion;
    private java.lang.String mPluginType;
    private java.lang.String mPluginVersion;
    private java.lang.String[] mSupportedPlugins;

    public <init>():void {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // const-string: "Unity"
        // const-string: "AdobeAir"
        // const-string: "Xamarin"
        // const-string: "Corona"
        // const-string: "AdMob"
        // const-string: "MoPub"
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mSupportedPlugins:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
    }
    public static getConfigFile():com.ironsource.mediationsdk.config.ConfigFile {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.config.ConfigFile
        // type-ref: com.ironsource.mediationsdk.config.ConfigFile
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mInstance:com.ironsource.mediationsdk.config.ConfigFile
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mInstance:com.ironsource.mediationsdk.config.ConfigFile
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mInstance:com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.<init>():void
    }
    public getPluginFrameworkVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mPluginFrameworkVersion:java.lang.String
    }
    public getPluginType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mPluginType:java.lang.String
    }
    public getPluginVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mPluginVersion:java.lang.String
    }
    public setPluginData(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mSupportedPlugins:java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mPluginType:java.lang.String
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mPluginVersion:java.lang.String
        // field-ref: com.ironsource.mediationsdk.config.ConfigFile->mPluginFrameworkVersion:java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
}
